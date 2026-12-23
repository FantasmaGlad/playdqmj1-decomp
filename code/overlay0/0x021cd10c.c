#pragma pseudocode raw

int FUN_021cd10c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 5;
  iVar1 = FUN_0203b95c(param_2);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x80) == 0)) {
    *(short *)(iVar1 + 0x80) =
         (short)(((uint)*(ushort *)(iVar1 + 0x82) * 0x32) / 100) + 1;
    iVar2 = 0;
    *(undefined1 *)(iVar1 + 0x71) = 0;
  }
  if (iVar2 == 0) {
    FUN_020425cc(0x28);
  }
  else {
    FUN_02054dc0(0x3a);
  }
  return iVar2;
}
