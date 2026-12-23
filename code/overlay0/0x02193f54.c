#pragma pseudocode raw

undefined4 FUN_02193f54(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x9e) & 7) >> 2 != 0) {
    return 1;
  }
  iVar1 = FUN_020394c4(param_2);
  switch(*(undefined1 *)(iVar1 + 8)) {
  case 0:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 1) != 0) {
      return 1;
    }
    break;
  case 1:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 3) >> 1 != 0) {
      return 1;
    }
    break;
  case 2:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 7) >> 2 != 0) {
      return 1;
    }
    break;
  case 3:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 0xf) >> 3 != 0) {
      return 1;
    }
    break;
  case 4:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 0x1f) >> 4 != 0) {
      return 1;
    }
    break;
  case 5:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 0x3f) >> 5 != 0) {
      return 1;
    }
    break;
  case 6:
    iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    if ((*(byte *)(iVar1 + 0xc) & 0x7f) >> 6 != 0) {
      return 1;
    }
  }
  return 0;
}
