#pragma pseudocode raw

void FUN_021e1514(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == DAT_0221e403 + 3) {
    FUN_021e1a4c();
    return;
  }
  iVar3 = param_1 * 0x1f8;
  if (DAT_0221e406 != (&DAT_0221d5de)[param_1 * 0xfc]) {
    (&DAT_0221d5de)[param_1 * 0xfc] = DAT_0221e406;
    (&DAT_0221d5e0)[param_1 * 0xfc] = (&DAT_0221d5e0)[param_1 * 0xfc] + 1;
  }
  FUN_021e1700(param_1);
  if (((DAT_0221e406 == 0) || (param_2 != 0)) &&
     (uVar1 = FUN_020489b4((&DAT_0221d5d7)[iVar3]), (uVar1 & 0x1f) >> 4 != 0)) {
    (&DAT_0221d5d7)[iVar3] = 0;
  }
  if (0x2b2 < *(ushort *)(&DAT_0221d4dc + iVar3)) {
    iVar2 = FUN_02035edc((&DAT_0221d5d7)[iVar3],param_1);
    DAT_0221e40a = (&DAT_0221d5d7)[iVar3];
    DAT_0221e408 = (char)param_1;
    FUN_021bd638();
    bVar4 = DAT_0221e40b != 0x00;
    if (!bVar4) {
      if (iVar2 < 0) {
        bVar4 = *(short *)(&DAT_0221d4d2 + iVar3) == 0;
      }
      else if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + iVar3) < iVar2) {
        bVar4 = true;
      }
    }
    if (bVar4) {
      FUN_021e1700(param_1);
    }
  }
  if (0x46 < *(ushort *)(&DAT_0221d4dc + iVar3)) {
    iVar2 = FUN_02035edc((&DAT_0221d5d7)[iVar3],param_1);
    DAT_0221e40a = (&DAT_0221d5d7)[iVar3];
    DAT_0221e408 = (char)param_1;
    FUN_021bd638();
    if (DAT_0221e40b == 0x00) {
      if (iVar2 < 0) {
        if (*(short *)(&DAT_0221d4d2 + iVar3) == 0) {
          (&DAT_0221d5d7)[iVar3] = 0;
        }
      }
      else if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + iVar3) < iVar2) {
        (&DAT_0221d5d7)[iVar3] = 0;
      }
    }
    else {
      (&DAT_0221d5d7)[iVar3] = 0;
    }
  }
  if (1 < DAT_0221e406) {
    return;
  }
  iVar2 = FUN_0204874c((&DAT_0221d5d7)[iVar3]);
  if (iVar2 == 3) {
    (&DAT_0221d5d7)[iVar3] = 0;
  }
  return;
}
