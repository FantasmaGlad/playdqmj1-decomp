#pragma pseudocode raw

undefined4 FUN_021adfe8(void)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 in_r3;
  
  switch(DAT_0221e554) {
  case 0:
    DAT_0221e4f7 = 0;
    if (DAT_0221ba74 == 0) {
      DAT_0221e554 = 4;
    }
    else {
      DAT_0221e554 = 1;
    }
    break;
  case 1:
    DAT_0221e408 = (&DAT_0221ba79)[DAT_0221e4f7];
    if ((ushort)DAT_0221e408 == (ushort)(DAT_0221e403 + 3)) {
      DAT_0221e554 = 3;
    }
    else {
      bVar1 = false;
      FUN_02042550(0x92);
      FUN_0203589c(DAT_0221e408,0);
      FUN_02043d40(0,8,(&DAT_0221ba7d)[DAT_0221e4f7],0x10,in_r3);
      FUN_020361e4(0,DAT_0221e408);
      FUN_0203639c((&DAT_0221ba7d)[DAT_0221e4f7]);
      iVar2 = FUN_020394c4((&DAT_0221ba7d)[DAT_0221e4f7]);
      if ((*(byte *)(iVar2 + 9) & 3) >> 1 != 0) {
        puVar3 = &DAT_02099e04;
        iVar2 = 0;
        do {
          if (puVar3[0x14] == 0x00) {
            bVar1 = true;
            (&DAT_02099e18)[iVar2] = (&DAT_0221ba7d)[DAT_0221e4f7];
            break;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar2 < 0x10);
        if (bVar1) {
          if ((int)(uint)DAT_0221e4f7 < (int)(DAT_0221ba78 - 1)) {
            FUN_02035d04(1,4,0x38,2);
          }
          else {
            FUN_02035d04(1,4,0x3a,2);
          }
          DAT_0221e554 = 2;
          return 2;
        }
      }
      if ((byte)(&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] < 99) {
        (&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] =
             (&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] + 1;
      }
      if ((int)(uint)DAT_0221e4f7 < (int)(DAT_0221ba78 - 1)) {
        FUN_02035d04(1,4,0x39,2);
      }
      else {
        FUN_02035d04(1,4,0x3b,2);
      }
      DAT_0221e554 = 2;
    }
    break;
  case 2:
    DAT_0221e4f7 = DAT_0221e4f7 + 1;
    if (DAT_0221e4f7 < DAT_0221ba78) {
      DAT_0221e554 = 1;
    }
    else {
      DAT_0221e554 = 4;
    }
    break;
  case 3:
    if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) ||
        DAT_0221e400 == 0x21) {
      bVar1 = false;
      FUN_02042550(0x92);
      FUN_0203589c(DAT_0221e408,0);
      FUN_02043d40(0,8,(&DAT_0221ba7d)[DAT_0221e4f7],0x10);
      FUN_020361e4(0,DAT_0221e408);
      FUN_0203639c((&DAT_0221ba7d)[DAT_0221e4f7]);
      iVar2 = FUN_020394c4((&DAT_0221ba7d)[DAT_0221e4f7]);
      if ((*(byte *)(iVar2 + 9) & 3) >> 1 != 0) {
        puVar3 = &DAT_02099e04;
        iVar2 = 0;
        do {
          if (puVar3[0x14] == 0x00) {
            bVar1 = true;
            (&DAT_02099e18)[iVar2] = (&DAT_0221ba7d)[DAT_0221e4f7];
            break;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar2 < 0x10);
      }
      if (bVar1) {
        FUN_02035d04(1,4,0x3a,2);
      }
      else {
        if ((byte)(&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] < 99) {
          (&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] =
               (&DAT_02099e28)[(byte)(&DAT_0221ba7d)[DAT_0221e4f7]] + 1;
        }
        FUN_02035d04(1,4,0x3b,2);
      }
    }
    DAT_0221e554 = 4;
    break;
  case 4:
    DAT_0221e576 = 6;
    DAT_0221e554 = 0;
  }
  return 2;
}
