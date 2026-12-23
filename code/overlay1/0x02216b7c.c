#pragma pseudocode raw

void FUN_02216b7c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  DAT_022208f6 = 0;
  iVar4 = 0;
  do {
    (&DAT_02220900)[iVar4 * 4] = 0xffff;
    iVar2 = (iVar4 + 1) * 0x1000000 >> 0x18;
    (&DAT_02220902)[iVar4 * 4] = 0xffff;
    iVar4 = iVar2;
  } while (iVar2 < 0x20);
  if (DAT_02220bf6 != 0x01) {
    if (DAT_02220bf6 == 0x02) {
      FUN_02216994(0x100);
      FUN_02216994(0x101);
      FUN_02216994(0x102);
      FUN_02216994(0x103);
      FUN_02216994(0x104);
      return;
    }
    if (DAT_02220bf6 != 0x04) {
      return;
    }
    puVar3 = &DAT_02099e04;
    iVar4 = 0;
    do {
      bVar1 = puVar3[0x14];
      if ((bVar1 != 0) &&
         (iVar2 = FUN_020394c4(bVar1), (*(byte *)(iVar2 + 9) & 3) >> 1 == 1)) {
        FUN_02216994(bVar1 | 0x200);
      }
      iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
      puVar3 = puVar3 + 1;
    } while (iVar4 < 0x10);
    return;
  }
  FUN_02216994(0);
  if (DAT_0221e43a == 0x00) {
    FUN_02216994(0xda);
  }
  if ((DAT_0221e43a == 0x00) && ((*(byte *)(param_1 + 0xbf) & 7) >> 2 != 0)) {
    FUN_02216994(0xdc);
  }
  iVar4 = 0;
  do {
    bVar1 = *(byte *)(param_1 + iVar4 + 0x10a);
    if (bVar1 == 0) goto LAB_02216d2c;
    if ((((DAT_0221e400 == 0x40 || DAT_0221e400 == 0x41) || DAT_0221e400 == 0x02
         ) || DAT_0221e400 == -0x80) && (DAT_0208dee5 == 0x01)) {
      if (bVar1 < 0xa4) {
        if ((0xa2 < bVar1) ||
           (((bVar1 < 0x2a && (0x26 < bVar1)) &&
            ((bVar1 == 0x27 || bVar1 == 0x28) || bVar1 == 0x29))))
        goto LAB_02216d2c;
        goto LAB_02216d28;
      }
      if (bVar1 < 0xb7) {
        if (bVar1 != 0xb6) goto LAB_02216d28;
      }
      else if (bVar1 != 0xf4) goto LAB_02216d28;
    }
    else {
LAB_02216d28:
      FUN_02216994();
    }
LAB_02216d2c:
    iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
    if (0x1d < iVar4) {
      return;
    }
  } while( true );
}
