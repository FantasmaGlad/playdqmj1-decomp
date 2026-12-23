#pragma pseudocode raw

undefined4 FUN_021ad08c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  uVar5 = 2;
  switch((undefined2)DAT_0221e550) {
  case 0:
    if (DAT_0221e400 == -0x80) {
      FUN_0205d024(0x203,&DAT_0221ba70,2,&DAT_0221ba6c,&DAT_0221ba6e);
    }
    DAT_0221e550._0_2_ = 1;
    break;
  case 1:
    if ((DAT_0221e400 != -0x80) || (iVar1 = FUN_0205d0d8(), iVar1 == 1)) {
      if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41
          ) || DAT_0221e400 == 0x02) {
        FUN_02035e28(0);
        FUN_0204217c(0x20);
      }
      else if (DAT_0221e43c == 0x10) {
        FUN_02035e28(0);
        FUN_0204217c(0x20);
      }
      else {
        FUN_02035e28(2);
        FUN_0204217c(0x40);
      }
      DAT_0221e550._0_2_ = 2;
    }
    break;
  case 2:
    iVar1 = FUN_02035ec4();
    if (iVar1 != 0) {
      DAT_0216f7e8 = DAT_0221e43c;
      if (DAT_0221e400 == -0x80) {
        DAT_0221e412 = 3;
        DAT_0221e550._0_2_ = 3;
        FUN_0205d2fc();
      }
      else {
        puVar2 = &DAT_0221e550;
        iVar1 = 0;
        DAT_0221e550._0_2_ = 0;
        if (DAT_0221e400 == 0x40) {
          puVar2 = &DAT_0216f7f8;
        }
        DAT_0221e584 = 0;
        DAT_0221e576 = 0;
        if (DAT_0221e400 == 0x40) {
          uVar5 = *puVar2;
        }
        else {
          puVar4 = &DAT_02099e04;
          if (DAT_02099f30 != 0) {
            puVar3 = &DAT_0221ba98;
            do {
              iVar1 = iVar1 + 1;
              puVar4[0x12e] = *puVar3;
              puVar4 = puVar4 + 1;
              puVar3 = puVar3 + 1;
            } while (iVar1 < (int)(uint)DAT_02099f30);
          }
          if (DAT_0221e43c == 0x10) {
            uVar5 = DAT_0216f7f8;
          }
          else {
            uVar5 = DAT_0216f7f4;
          }
        }
      }
    }
    break;
  case 3:
    DAT_0221e584 = 0;
    DAT_0221e576 = 0;
    DAT_0221e550._0_2_ = 0;
    uVar5 = DAT_0216f7f8;
  }
  return uVar5;
}
