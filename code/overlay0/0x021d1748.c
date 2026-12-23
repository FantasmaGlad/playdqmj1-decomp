#pragma pseudocode raw

undefined4 FUN_021d1748(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  switch(DAT_0220f740) {
  case 0:
    DAT_0220f740 = 1;
    break;
  case 1:
    DAT_0220f73d = DAT_0220f734;
    DAT_0220f734 = FUN_0204d5bc();
    if (-1 < DAT_0220f734) {
      FUN_02054dc0(0x39);
      DAT_0220f740 = 9;
    }
    break;
  case 2:
    puVar7 = &DAT_0208f850;
    puVar6 = (undefined4 *)(&DAT_0220f744 + DAT_0220f734 * 0x194);
    iVar1 = 0x19;
    do {
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      puVar6 = puVar6 + 4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *puVar7 = *puVar6;
    DAT_0220f740 = 1;
    break;
  case 3:
    FUN_02047e18(0);
    FUN_02048320();
    DAT_0220f740 = 0xb;
    break;
  case 4:
    iVar1 = FUN_02057bf0();
    if (iVar1 == 1) {
      DAT_0220f740 = 4;
    }
    break;
  case 5:
    break;
  case 6:
    FUN_02050680();
    DAT_0220f740 = 7;
    break;
  case 7:
    iVar1 = FUN_02050b34();
    if (iVar1 == 3) {
      FUN_02050720(0xf,8);
      uVar2 = FUN_0204b118(2);
      FUN_02052700(0x14,uVar2,1,1,8,0,0x1e,1,2);
      DAT_0220f740 = 8;
      uVar2 = FUN_020508c8();
      FUN_020096bc(uVar2,0xff,0x11);
      FUN_02050794();
    }
    break;
  case 8:
    iVar1 = FUN_0205091c();
    if (iVar1 == 1) {
      FUN_020508d4(&DAT_0208f850);
      FUN_02053f2c(0x12);
      FUN_0204bb50(&DAT_021e11b4,0,0);
      FUN_021d19fc(DAT_0220f734);
      DAT_0220f740 = 3;
    }
    else {
      iVar1 = FUN_02050b34();
      if (iVar1 == 5) {
        FUN_02052b94(0x14,8,0);
        FUN_02052e50(0x14,0x88,0x40,1,0);
        FUN_02052e50(0x14,0x85,0x80,0xf,0);
        FUN_02054edc();
        FUN_020508d4();
        FUN_02057bc4();
      }
    }
    break;
  case 9:
    FUN_0204e804();
    FUN_02052b24(0x13,0x8c,2,0);
    DAT_0220f740 = 10;
    break;
  case 10:
    iVar1 = FUN_0204e9d8();
    if (iVar1 == 1) {
      FUN_0204e954();
      DAT_0220f740 = 6;
      FUN_02054dc0(0x39);
    }
  }
  return 0;
}
