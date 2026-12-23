#pragma pseudocode raw

undefined4
FUN_02044344(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x28);
  if (uVar3 == 0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x3a);
  iVar2 = FUN_020273e8(uVar1,uVar3,param_3,param_4,param_4);
  FUN_020273e8(uVar1,uVar3);
  if (extraout_r1 == 0) {
    iVar2 = iVar2 + -1;
  }
  else if ((0 < iVar2) && (extraout_r1 == 1)) {
    iVar2 = iVar2 + -1;
  }
  uVar3 = (iVar2 + 1) * uVar3;
  *(char *)(param_1 + 0x3a) = (char)uVar3;
  *(short *)(param_1 + 0x3e) = (short)((uVar3 & 0xff) << 3);
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return 1;
}
