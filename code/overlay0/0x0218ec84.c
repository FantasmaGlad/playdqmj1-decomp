#pragma pseudocode raw

undefined4 FUN_0218ec84(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_1 < 100) {
    iVar1 = FUN_021ac72c();
    *param_3 = *(undefined1 *)(iVar1 + 1);
    puVar2 = (undefined1 *)FUN_021ac72c(param_1);
    switch(*puVar2) {
    case 0:
      *param_2 = 0x53;
      return 1;
    case 1:
      *param_2 = 0x44;
      return 1;
    case 2:
      *param_2 = 0x46;
      return 1;
    case 3:
      *param_2 = 0x4b;
      return 1;
    case 4:
      break;
    case 5:
      *param_2 = 0x48;
      return 1;
    case 6:
      *param_2 = 0x45;
      return 1;
    case 7:
      *param_2 = 0x49;
      return 1;
    case 8:
      *param_2 = 0x54;
      return 1;
    }
  }
  return 0;
}
