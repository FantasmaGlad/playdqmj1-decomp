#pragma pseudocode raw

undefined4 FUN_0204d434(ushort param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  iVar2 = FUN_0204b108();
  puVar3 = (undefined2 *)FUN_0204b7f4();
  iVar4 = FUN_0204d354(*puVar3);
  if (iVar4 != 0) {
    puVar3 = (undefined2 *)FUN_0204b7f4();
    iVar4 = FUN_0204d364(*puVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_0204b7f4(iVar4);
    if ((*(ushort *)(iVar4 + 2) & 1) == 0) {
      cVar1 = 0x01;
      if (DAT_0216e3d8 != 0x01) {
        cVar1 = *(char *)(iVar2 + 5);
      }
      if (DAT_0216e3d8 != 0x01 && cVar1 != 0x01) {
        FUN_0205216c(param_2);
        DAT_02077a0c = 1;
        DAT_0216e4f6 = -1;
      }
    }
  }
  iVar4 = FUN_0204b7f4();
  if (((param_1 & *(ushort *)(iVar4 + 4)) == 0) ||
     (*(short *)(iVar2 + 0xe) == DAT_0216e4f6)) {
    return 0;
  }
  DAT_02077a0c = 0;
  DAT_0216e4f6 = 0xffff;
  return 1;
}
