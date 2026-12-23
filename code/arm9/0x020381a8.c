#pragma pseudocode raw

undefined4
FUN_020381a8(uint param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((param_1 < 0x10) &&
     (iVar2 = param_1 * 0x114, (&DAT_02089a44)[iVar2] == 0x01)) {
    *(undefined4 *)(&DAT_02089ac4 + iVar2) = param_2;
    *(undefined4 *)(&DAT_02089ac8 + iVar2) = param_3;
    *(undefined4 *)(&DAT_02089acc + iVar2) = param_4;
    uVar1 = 1;
  }
  return uVar1;
}
