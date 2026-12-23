#pragma pseudocode raw

undefined4 FUN_02217964(void)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar2 = FUN_02215c60();
  if (iVar2 == 1 || iVar2 == 3) {
    psVar3 = (short *)FUN_02215c74();
    iVar4 = *psVar3 + -0x20;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 < 0x40) {
      iVar4 = FUN_02215c74();
      cVar1 = (char)((int)(*(ushort *)(iVar4 + 2) - 0x28) >> 4);
      if ((-1 < cVar1) && (cVar1 < 0x06)) {
        if (cVar1 == DAT_02220bf6) {
          if (iVar2 == 1) {
            *(undefined2 *)(DAT_02220d34 + 2) = 1;
          }
        }
        else {
          DAT_02220bf6 = cVar1;
          FUN_02042550(0x3c);
        }
      }
    }
  }
  iVar2 = FUN_02215c50();
  if ((*(ushort *)(iVar2 + 6) & 0x40) != 0) {
    DAT_02220bf6 = DAT_02220bf6 + -1;
    if (DAT_02220bf6 < 0x00) {
      DAT_02220bf6 = 0x05;
    }
    FUN_022138f8(0xffffffff);
    FUN_02042550(0x3c);
  }
  iVar2 = FUN_02215c50();
  if ((*(ushort *)(iVar2 + 6) & 0x80) != 0) {
    DAT_02220bf6 = DAT_02220bf6 + 0x01;
    if (0x05 < DAT_02220bf6) {
      DAT_02220bf6 = 0x00;
    }
    FUN_022138f8(0xffffffff);
    FUN_02042550(0x3c);
  }
  FUN_0204abf0(&DAT_02220c88,0,(DAT_02220bf6 * 0x10 + 0x28) * 0x10000 >> 0x10);
  iVar2 = FUN_02215c50();
  if ((*(ushort *)(iVar2 + 2) & 0x201) == 0) {
    return 0;
  }
  if ((&DAT_02220d3c)[DAT_02220bf6] == 0) {
    FUN_02042550(0x3a);
    return 0;
  }
  return 1;
}
