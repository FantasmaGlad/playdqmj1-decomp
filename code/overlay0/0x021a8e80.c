#pragma pseudocode raw

undefined4 FUN_021a8e80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x236) < 0x708) {
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  }
  else {
    iVar1 = FUN_021abd38(param_1 + 0x70);
    if ((iVar1 == 0) &&
       (uVar4 = FUN_021a7f7c(param_1), iVar1 = (int)((ulonglong)uVar4 >> 0x20),
       bVar3 = 0x64000 < (uint)uVar4,
       (int)-(iVar1 + (uint)bVar3) < 0 !=
       (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar3)))) {
      FUN_021a7de4(param_1,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}
