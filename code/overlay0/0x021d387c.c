#pragma pseudocode raw

uint FUN_021d387c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar3 + 0xac);
    if (cVar1 == 0x00) {
      return uVar4;
    }
    if (cVar1 == 0x20) {
      iVar2 = FUN_021d73fc(0x20,param_1);
      if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x84)) {
        uVar4 = uVar4 | 1;
      }
    }
    else if (cVar1 == 0x21) {
      iVar2 = FUN_021d73fc(0x21,param_1);
      if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x84)) {
        uVar4 = uVar4 | 2;
      }
    }
    else if (cVar1 == 0x22) {
      iVar2 = FUN_021d73fc(0x22,param_1);
      if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x84)) {
        uVar4 = uVar4 | 4;
      }
    }
    else if (cVar1 == 0x23) {
      iVar2 = FUN_021d73fc(0x23,param_1);
      if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x84)) {
        uVar4 = uVar4 | 8;
      }
    }
    else if ((cVar1 == 0x24) &&
            (iVar2 = FUN_021d73fc(0x24,param_1),
            iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x84))) {
      uVar4 = uVar4 | 0x10;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1e);
  return uVar4;
}
