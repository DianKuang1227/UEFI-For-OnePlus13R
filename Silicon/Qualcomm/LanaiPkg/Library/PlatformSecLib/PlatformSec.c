/**
  Copyright (c) 2011-2012, ARM Limited. All rights reserved.
  SPDX-License-Identifier: BSD-2-Clause-Patent
**/

#include <Library/PlatformSecLib.h>
#include <Library/ArmSmmuDetachLib.h>

STATIC
ARM_CORE_INFO
mArmPlatformMpCoreInfoTable[] = {
  // Mpidr, MailboxSet, MailboxGet, MailboxClear, MailboxClearValue

  // Cluster 0: 2x A520 (Efficiency)
  { 0x000, 0, 0, 0, 0xFFFFFFFF },  // CPU0
  { 0x100, 0, 0, 0, 0xFFFFFFFF },  // CPU1

  // Cluster 1: 3x A720 (Performance)
  { 0x200, 0, 0, 0, 0xFFFFFFFF },  // CPU2
  { 0x300, 0, 0, 0, 0xFFFFFFFF },  // CPU3
  { 0x400, 0, 0, 0, 0xFFFFFFFF },  // CPU4

  // Cluster 2: 2x A720 (Performance, lower freq)
  { 0x500, 0, 0, 0, 0xFFFFFFFF },  // CPU5
  { 0x600, 0, 0, 0, 0xFFFFFFFF },  // CPU6

  // Cluster 3: 1x X4 (Prime)
  { 0x700, 0, 0, 0, 0xFFFFFFFF }   // CPU7
};

VOID
GetPlatformCoreTable (
  OUT ARM_CORE_INFO **ArmCoreTable,
  OUT UINTN          *CoreCount)
{
  // Pass Data
  *ArmCoreTable = mArmPlatformMpCoreInfoTable;
  *CoreCount    = ARRAY_SIZE (mArmPlatformMpCoreInfoTable);
}

VOID
PlatformInitialize ()
{
  // Set MDP SIDs
  CONST UINT16 MdpStreams[] = { 0x1C00, 0x1C01, 0x1C03, 0x1C04, 0x2801, 0x2C01 };

  // Detach IOMMU Domains
  ArmSmmuDetach (MdpStreams, ARRAY_SIZE (MdpStreams));
}
