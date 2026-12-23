#pragma pseudocode raw

undefined4 FUN_021a8470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar2 = 0;
  uVar4 = FUN_021a7f7c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  bVar3 = 0x64000 < (uint)uVar4;
  if ((int)-(iVar1 + (uint)bVar3) < 0 ==
      (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar3))) {
    FUN_021a7de4(param_1,7);
    *(undefined1 *)(param_1 + 0x182) = 0;
    *(undefined1 *)(param_1 + 0x183) = 0;
  }
  else {
    FUN_021a7de4(param_1,1);
    iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
    if (*(char *)(iVar1 + 6) == 0x03 || *(char *)(iVar1 + 6) == 0x06) {
      FUN_02037600(param_1,0);
      *(undefined1 *)(param_1 + 0x183) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
