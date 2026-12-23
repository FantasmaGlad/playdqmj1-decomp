#pragma pseudocode raw

void FUN_02036304(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 & 4) == (uint)DAT_0221e402) {
    if ((param_1 & 3) == 3) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else if ((param_1 & 3) == 3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  iVar1 = param_1 * 0x1f8;
  FUN_02067820(uVar2,iVar1 + 0x221d438,*(undefined2 *)(iVar1 + 0x221d458),iVar1,
               param_4);
  return;
}
