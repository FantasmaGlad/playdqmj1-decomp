#pragma pseudocode raw

void FUN_020518e4(int param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iStack_30;
  
  iVar3 = FUN_0204b108();
  cVar1 = DAT_0216e348;
  if (DAT_0216e348 == 0x00) {
    cVar1 = *(char *)(iVar3 + 4);
  }
  if (DAT_0216e348 != 0x00 || cVar1 != 0x01) {
    return;
  }
  iVar4 = FUN_02048660();
  if (iVar4 == 0) {
    return;
  }
  if (DAT_0216e3d8 == 0x01) {
    param_3 = 0xd0;
  }
  if (DAT_0216e3d8 != 0x01) {
    param_3 = 0x50;
  }
  uVar6 = (short)*(char *)(iVar3 + 7) * 0x60000 >> 0x10;
  FUN_0204a8c0(&DAT_0216edc4,2);
  iStack_30 = 0;
  sVar2 = 0x20;
  do {
    if ((int)uVar6 < param_1) {
      uVar6 = (int)((uVar6 + 1) * 0x10000) >> 0x10;
      if (*(byte *)(iVar3 + 5) == uVar6) {
        return;
      }
    }
    else {
      FUN_0204b868(uVar6 - param_1 & 0xff);
      iVar4 = FUN_02063fb8();
      if (iVar4 == 0) {
        iVar4 = 0;
        if (DAT_02099f30 != 0) {
          puVar7 = &DAT_02099e04;
          do {
            uVar5 = FUN_0204b868(uVar6 - param_1 & 0xff);
            if ((byte)puVar7[0x12e] == uVar5) {
              FUN_0204a984(&DAT_0216edc4,0x53,(int)param_3,(int)sVar2);
            }
            iVar4 = iVar4 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar4 < (int)(uint)DAT_02099f30);
        }
      }
      else {
        FUN_0204a984(&DAT_0216edc4,0x54,(int)param_3,(int)sVar2);
      }
      uVar6 = (int)((uVar6 + 1) * 0x10000) >> 0x10;
      if (uVar6 == *(byte *)(iVar3 + 5)) {
        return;
      }
    }
    iStack_30 = iStack_30 + 1;
    sVar2 = sVar2 + 0x18;
    if (5 < iStack_30) {
      return;
    }
  } while( true );
}
