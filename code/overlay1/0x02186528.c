#pragma pseudocode raw

undefined4 FUN_02186528(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0x1f - DAT_0221d22c;
  switch(DAT_0221e56e) {
  case 0:
    DAT_0221e41c = 4;
    FUN_0203589c(0,0);
    FUN_02036304(0);
    DAT_0221e56e = 1;
    break;
  case 1:
    FUN_02035d04(1,3,1,2);
    FUN_021c39b8(0xc,DAT_0221e402);
    FUN_02042550(0x85);
    DAT_0221e56e = 2;
    break;
  case 2:
    iVar1 = FUN_021c4718(0x96);
    if (iVar1 != 0) {
      DAT_0221e56e = 3;
    }
    break;
  case 3:
    iVar1 = FUN_021863a4();
    if (iVar1 == 0) {
      if ((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] == 0x02) {
        FUN_021c7680(&DAT_0221bcf4 + (DAT_0221e408 & 4 | 3) * 0x26c,0,0);
        FUN_021ca010();
        FUN_021c9c28();
        (&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] = 4;
      }
      uVar4 = (uint)DAT_0221e405;
      iVar1 = 0;
      if (uVar4 != 0) {
        puVar2 = &DAT_0221d438 + (uint)DAT_0221e403 * 0x1f8;
        do {
          if (puVar2[0x82] == 0x00) break;
          iVar1 = iVar1 + 1;
          puVar2 = puVar2 + 0x1f8;
        } while (iVar1 < (int)uVar4);
      }
      if (uVar4 == 1) {
        FUN_020361e4(0,(uint)DAT_0221e403 + iVar1);
      }
      else {
        FUN_020361e4(1,(uint)DAT_0221e403 + iVar1);
      }
      FUN_02035d04(1,3,2,2);
      FUN_021c39b8(0x12,DAT_0221e403);
      DAT_0221e56e = 5;
    }
    else {
      DAT_0221e56e = 4;
    }
    break;
  case 4:
    FUN_021ab054();
    uVar4 = (uint)DAT_0221e402;
    if (uVar4 < uVar4 + DAT_0221e404) {
      do {
        FUN_021af1dc(uVar4 & 0xffff);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
    }
    FUN_021af238();
    DAT_0221e43c = 0x21;
    DAT_0221e584 = 6;
    DAT_0221e576 = 8;
    DAT_0221e550._0_2_ = 0;
    break;
  case 5:
    if (DAT_0221d22c == 0) {
      if (DAT_0221bc9c == 0) {
        DAT_0221e584 = 3;
        DAT_0221e57e = 0;
        DAT_0221e574 = 0;
      }
    }
    else {
      DAT_0221d22c = DAT_0221d22c + -1;
    }
  }
  FUN_021dff8c((uVar3 | uVar3 * 0x20 | uVar3 * 0x400) & 0xffff);
  return 2;
}
