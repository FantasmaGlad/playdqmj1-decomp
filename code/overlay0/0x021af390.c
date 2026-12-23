#pragma pseudocode raw

undefined4 FUN_021af390(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == 0x88) {
    DAT_021fd080 = FUN_02047e44();
  }
  iVar1 = FUN_021c0d04(&DAT_021fd088,param_1);
  if (iVar1 != 0) {
    switch(param_1) {
    case 0x80:
      FUN_021af304();
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_021b9140();
      DAT_021fd4dc = FUN_02026ccc();
      FUN_020548f8();
      DAT_021fd4e0 = FUN_02026d14();
      FUN_021b9110(3);
      FUN_021b9128(0);
      uVar3 = 1;
      break;
    case 0x81:
      FUN_020545bc();
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_020545e4();
      DAT_021fd4dc = FUN_02026ccc();
      FUN_021b9110(0x11);
      FUN_021b9128(0);
      uVar3 = 1;
      break;
    case 0x82:
      break;
    case 0x83:
      FUN_021ba0d8();
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_021b9140();
      DAT_021fd4dc = FUN_02026ccc();
      FUN_021b9110(0x33);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x84:
      if (DAT_021fd082 != 0) {
        DAT_021fd4d8 = FUN_02026d14();
        FUN_021b9110(0x33);
        FUN_021b9128(1);
        uVar3 = 1;
      }
      break;
    case 0x85:
      iVar1 = FUN_021bd7c0();
      if (-1 < iVar1) {
        iVar2 = FUN_021bd7d0(iVar1,0);
        DAT_021fd4d8 = FUN_02026ccc(iVar1);
        DAT_021fd4dc = FUN_02026ccc((int)*(short *)(iVar2 + 0x104));
        DAT_021fd4e0 = FUN_02026d14(*(undefined1 *)(iVar2 + 0x102));
        DAT_021fd4e4 = FUN_02026d14(*(undefined1 *)(iVar2 + 0x103));
        FUN_021b9110(8);
        FUN_021b9128(1);
        uVar3 = 1;
      }
      break;
    case 0x86:
      FUN_021cb88c();
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_021b9140();
      DAT_021fd4dc = FUN_02026ccc();
      FUN_021b9110(0x33);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x87:
      if (((-1 < DAT_021e0b34) &&
          (iVar1 = DAT_021e0b34 * 0x34, (&DAT_021ff244)[iVar1] != 0x00)) &&
         ((&DAT_021ff245)[iVar1] == 0x01)) {
        DAT_021fd4d8 = FUN_02026ccc((int)(char)(&DAT_021ff247)[iVar1]);
        iVar2 = FUN_021ac72c((int)(char)(&DAT_021ff247)[iVar1]);
        DAT_021fd4dc = FUN_02026d14(*(undefined1 *)(iVar2 + 2));
        DAT_021fd4e0 = FUN_02026ccc((int)(char)(&DAT_021ff246)[iVar1]);
        FUN_021b9110(8);
        FUN_021b9128(1);
        uVar3 = 1;
      }
      break;
    case 0x88:
      FUN_021acc8c(DAT_021fd080);
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_02054650();
      DAT_021fd4dc = FUN_02026d14();
      DAT_021fd4e0 = FUN_02026d14(DAT_021fff59);
      DAT_021fd4e4 = FUN_02026d14(DAT_021fff58);
      FUN_021b9110(0x25);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x89:
      FUN_021acc8c(DAT_021fd080);
      DAT_021fd4d8 = FUN_02026ccc();
      FUN_02054650();
      DAT_021fd4dc = FUN_02026d14();
      FUN_021b9110(8);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x8a:
      DAT_021fd4d8 = FUN_02026d14(DAT_0209a068);
      DAT_021fd4dc = FUN_02026d14(DAT_0209a06c);
      FUN_021b9110(8);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x8b:
      FUN_021b9110(6);
      FUN_021b9128(1);
      uVar3 = 1;
      break;
    case 0x8c:
      if (((-1 < DAT_021e0b34) &&
          (iVar1 = DAT_021e0b34 * 0x34, (&DAT_021ff244)[iVar1] != 0x00)) &&
         ((&DAT_021ff245)[iVar1] == 0x00)) {
        DAT_021fd4d8 = FUN_02026ccc((int)(char)(&DAT_021ff247)[iVar1]);
        DAT_021fd4dc = FUN_02026ccc((int)(char)(&DAT_021ff246)[iVar1]);
        DAT_021fd4e0 = FUN_02026d14(*(undefined1 *)
                                     ((int)&DAT_021ff250 + iVar1 + 3));
        FUN_021b9110(10);
        FUN_021b9128(1);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
