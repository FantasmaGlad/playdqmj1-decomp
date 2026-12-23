#pragma pseudocode raw

undefined4 FUN_021d4470(void)

{
  int iVar1;
  
  iVar1 = FUN_0204cef4();
  if (iVar1 != 0) {
    FUN_02050e84(5);
    switch((&DAT_02210728)[DAT_02210600]) {
    case 0:
      DAT_0221039c = 3;
      break;
    case 1:
      DAT_0221039c = 8;
      break;
    case 2:
      DAT_0221039c = 0xd;
      break;
    case 3:
      DAT_0221039c = 0x14;
      break;
    case 4:
      DAT_0221039c = 0x18;
    }
  }
  return 0;
}
