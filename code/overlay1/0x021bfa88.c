#pragma pseudocode raw

undefined4 FUN_021bfa88(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  switch(DAT_0221e580) {
  case 0:
    iVar3 = FUN_02035e10();
    if (iVar3 != 0) {
      if (DAT_0221e400 == 0x40) {
        FUN_0203589c(DAT_0221e402 + 3,0);
        FUN_020363c4(0);
        FUN_02035d04(1,1,0xf,2);
      }
      DAT_0221e580 = 1;
    }
    break;
  case 1:
    if (DAT_0221bb70 == 0) {
      iVar3 = 0;
      do {
        if (((int)(uint)DAT_0221e402 <= iVar3) && (iVar3 < 3)) {
          FUN_021c72e8(iVar3,0);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      FUN_021c39b8(1,DAT_0221e402);
      DAT_0221e580 = 2;
    }
    break;
  case 2:
    if ((((((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
           DAT_0221e400 == 0x21) || DAT_0221e400 == 0x02) ||
         DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) || DAT_0221e400 == -0x80)
    {
      FUN_0203589c(DAT_0221e403 + 3,0x20);
      FUN_020363c4(0x20);
      FUN_02035d04(1,1,0xf,2);
    }
    else {
      FUN_02067598(DAT_0221e3f8);
      FUN_02043d40(0,1,DAT_0221e3f8,0);
      uVar1 = FUN_021c0024();
      FUN_02035d04(1,1,uVar1,2);
    }
    DAT_0221e580 = 3;
    DAT_0221e43b = 0x00;
    break;
  case 3:
    FUN_021bfda8();
    DAT_0221e580 = 4;
    break;
  case 4:
    if (DAT_0221bb70 == 0) {
      puVar5 = &DAT_0221d438;
      iVar3 = 0;
      do {
        if (((int)(uint)DAT_0221e402 <= iVar3) && (iVar3 < 3)) {
          if (*(short *)(puVar5 + 0x96) != 0) {
            FUN_021c72e8(iVar3,1);
          }
          FUN_021c72e8(DAT_0221e402 + 3,1);
        }
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 0x1f8;
      } while (iVar3 < 8);
      puVar5 = &DAT_0221d438;
      iVar3 = 0;
      do {
        puVar5[0x19f] = 0xff;
        iVar3 = iVar3 + 1;
        puVar5[0x1a0] = 0xff;
        puVar5 = puVar5 + 0x1f8;
      } while (iVar3 < 8);
      if (DAT_0221e43b == 0x00) {
        DAT_0221e584 = 2;
        DAT_0221e580 = 0;
        DAT_0221e406 = 1;
      }
      else if (DAT_0221e43b == 0x01) {
        DAT_0221e584 = 2;
        DAT_0221e580 = 0;
        DAT_0221e406 = 0;
      }
      else if (DAT_0221e43b == 0x02) {
        uVar4 = (uint)DAT_0221e402;
        uVar2 = uVar4 + DAT_0221e404;
        DAT_0221e584 = 3;
        if (uVar4 < uVar2) {
          puVar5 = &DAT_0221d438 + uVar4 * 0x1f8;
          do {
            puVar5[0x19f] = 0xff;
            uVar4 = uVar4 + 1;
            puVar5[0x1a0] = 0xff;
            puVar5 = puVar5 + 0x1f8;
          } while ((int)uVar4 < (int)uVar2);
        }
        DAT_0221e580 = 0;
        DAT_0221e406 = 0;
      }
    }
    FUN_021e1454();
  }
  return 2;
}
