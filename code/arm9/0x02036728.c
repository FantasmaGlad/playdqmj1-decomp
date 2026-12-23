#pragma pseudocode raw

undefined4 FUN_02036728(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  if (param_1 < 0xfe) {
    uVar4 = FUN_0203677c();
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
    if (iVar1 != 0) {
      uVar2 = (uint)*(byte *)(iVar1 + 0x39);
    }
    if ((iVar1 != 0 && uVar2 != 0) && (iVar1 = FUN_020390c0(), iVar1 != 0)) {
      FUN_020376c8(param_1,&DAT_02089690,10);
      uVar3 = 1;
    }
  }
  return uVar3;
}
