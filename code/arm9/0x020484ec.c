#pragma pseudocode raw

undefined4 FUN_020484ec(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x9e) & 7) >> 2 != 0) {
    return 1;
  }
  pbVar1 = (byte *)FUN_020394c4(param_2);
  if (*pbVar1 < 2) {
    return 0;
  }
  iVar2 = FUN_020394c4(param_2);
  switch(*(undefined1 *)(iVar2 + 8)) {
  case 0:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 1) != 0) {
      return 1;
    }
    break;
  case 1:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 3) >> 1 != 0) {
      return 1;
    }
    break;
  case 2:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 7) >> 2 != 0) {
      return 1;
    }
    break;
  case 3:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 0xf) >> 3 != 0) {
      return 1;
    }
    break;
  case 4:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 0x1f) >> 4 != 0) {
      return 1;
    }
    break;
  case 5:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 0x3f) >> 5 != 0) {
      return 1;
    }
    break;
  case 6:
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar2 + 0xc) & 0x7f) >> 6 != 0) {
      return 1;
    }
  }
  return 0;
}
