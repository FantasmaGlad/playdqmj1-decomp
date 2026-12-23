#pragma pseudocode raw

undefined1 FUN_02212724(int param_1)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_1 * 0x308;
  DAT_0221ed8c = &DAT_0221ed90 + param_1;
  switch((&DAT_0221ed90)[param_1]) {
  case 0:
    break;
  case 1:
    iVar1 = FUN_0221766c((&DAT_0221ed92)[param_1]);
    DAT_0221ed8c[4] = *(char *)(iVar1 + 3) + 0x03;
    DAT_0221ed8c[5] = *(char *)(iVar1 + 4) + -2;
    FUN_022124f8(0x2c);
    *DAT_0221ed8c = 0xe;
    break;
  case 2:
    *DAT_0221ed8c = 3;
    iVar1 = FUN_0221766c((&DAT_0221ed92)[param_1]);
    iVar2 = FUN_0221766c(DAT_0221ed8c[3]);
    DAT_0221ed8c[4] = *(char *)(iVar1 + 3) + 0x02;
    DAT_0221ed8c[5] = *(char *)(iVar1 + 4) + -2 + (DAT_0221ed8c[2] & 3);
    DAT_0221ed8c[6] = *(char *)(iVar2 + 3) + -3;
    DAT_0221ed8c[7] = *(char *)(iVar2 + 4) + -2 + (DAT_0221ed8c[2] & 3);
    break;
  case 3:
    (&DAT_0221ed94)[param_1] = (&DAT_0221ed94)[param_1] + 0x01;
    FUN_022124f8(0x25);
    if ((int)(char)DAT_0221ed8c[4] ==
        *(int *)(&DAT_0221af0c + (char)DAT_0221ed8c[2] * 4)) {
      if (DAT_0221ed8c[5] == DAT_0221ed8c[7]) {
        *DAT_0221ed8c = 6;
      }
      else if ((char)DAT_0221ed8c[7] < (char)DAT_0221ed8c[5]) {
        *DAT_0221ed8c = 4;
        FUN_022124f8(0x2a);
      }
      else {
        *DAT_0221ed8c = 5;
        FUN_022124f8(0x28);
      }
    }
    break;
  case 4:
    (&DAT_0221ed95)[param_1] = (&DAT_0221ed95)[param_1] + -1;
    FUN_022124f8(0x26);
    if ((DAT_0221ed8c[5] == DAT_0221ed8c[7]) &&
       (FUN_022124f8(0x27), DAT_0221ed8c[5] == DAT_0221ed8c[7])) {
      *DAT_0221ed8c = 6;
    }
    break;
  case 5:
    (&DAT_0221ed95)[param_1] = (&DAT_0221ed95)[param_1] + 0x01;
    FUN_022124f8(0x26);
    if ((DAT_0221ed8c[5] == DAT_0221ed8c[7]) &&
       (FUN_022124f8(0x29), DAT_0221ed8c[5] == DAT_0221ed8c[7])) {
      *DAT_0221ed8c = 6;
    }
    break;
  case 6:
    (&DAT_0221ed94)[param_1] = (&DAT_0221ed94)[param_1] + 0x01;
    if ((&DAT_0221ed94)[param_1] == 0x17) {
      FUN_022124f8(0x2b);
      *DAT_0221ed8c = 0xe;
    }
    else {
      FUN_022124f8(0x25);
    }
    break;
  case 7:
    *DAT_0221ed8c = 8;
    iVar1 = FUN_0221766c((&DAT_0221ed92)[param_1]);
    iVar2 = FUN_0221766c(DAT_0221ed8c[3]);
    DAT_0221ed8c[4] = *(undefined1 *)(iVar1 + 3);
    DAT_0221ed8c[5] = *(char *)(iVar1 + 4) + -2 + (DAT_0221ed8c[2] & 3);
    DAT_0221ed8c[6] = *(undefined1 *)(iVar2 + 3);
    DAT_0221ed8c[7] = *(char *)(iVar2 + 4) + -2 + (DAT_0221ed8c[2] & 3);
    break;
  case 8:
    (&DAT_0221ed94)[param_1] = (&DAT_0221ed94)[param_1] + -1;
    FUN_022124f8(0x25);
    if ((int)(char)DAT_0221ed8c[4] == (char)DAT_0221ed8c[2] + 6) {
      if (DAT_0221ed8c[5] == DAT_0221ed8c[7]) {
        *DAT_0221ed8c = 0xb;
      }
      else if ((char)DAT_0221ed8c[7] < (char)DAT_0221ed8c[5]) {
        *DAT_0221ed8c = 9;
        FUN_022124f8(0x29);
      }
      else {
        *DAT_0221ed8c = 10;
        FUN_022124f8(0x27);
      }
    }
    break;
  case 9:
    (&DAT_0221ed95)[param_1] = (&DAT_0221ed95)[param_1] + -1;
    FUN_022124f8(0x26);
    if ((DAT_0221ed8c[5] == DAT_0221ed8c[7]) &&
       (FUN_022124f8(0x27), DAT_0221ed8c[5] == DAT_0221ed8c[7])) {
      *DAT_0221ed8c = 0xb;
    }
    break;
  case 10:
    (&DAT_0221ed95)[param_1] = (&DAT_0221ed95)[param_1] + 0x01;
    FUN_022124f8(0x26);
    if ((DAT_0221ed8c[5] == DAT_0221ed8c[7]) &&
       (FUN_022124f8(0x29), DAT_0221ed8c[5] == DAT_0221ed8c[7])) {
      *DAT_0221ed8c = 0xb;
    }
    break;
  case 0xb:
    (&DAT_0221ed94)[param_1] = (&DAT_0221ed94)[param_1] + 0x01;
    if ((&DAT_0221ed94)[param_1] == (&DAT_0221ed96)[param_1]) {
      FUN_022124f8(0x2b);
      *DAT_0221ed8c = 0xe;
    }
    else {
      FUN_022124f8(0x25);
    }
  }
  return *DAT_0221ed8c;
}
