  FILE FREEFORM = A1E235DE-E825-4591-9623-C43175811826 {
    SECTION UI = "SecParti.cfg"
    SECTION RAW = Binaries/giulia/RawFiles/SecParti.cfg
  }

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  FILE FREEFORM = AADFE0CF-06FA-4528-B78C-2D265BF85A91 {
    SECTION UI = "Panel_AA577_P_3_A0020_dsc_cmd.xml"
    SECTION RAW = Binaries/giulia/RawFiles/Panel_AA577_P_3_A0020_dsc_cmd.xml
  }
!endif

  FILE FREEFORM = 21E9BDD9-6C3F-4F10-84A5-BBEC322741F1 {
    SECTION UI = "uefipil.cfg"
    SECTION RAW = Binaries/giulia/RawFiles/uefipil.cfg
  }

  FILE FREEFORM = 45FE4B7C-150C-45DA-A021-4BEB2048EC6F {
    SECTION UI = "QcomChargerCfg.cfg"
    SECTION RAW = Binaries/giulia/RawFiles/QcomChargerCfg.cfg
  }
