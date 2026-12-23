#pragma pseudocode raw

undefined4
FUN_0206013c(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  switch(param_1) {
  case 0:
    iVar7 = FUN_0204cef4();
    if (iVar7 != 0) {
      DAT_02180e03 = 1;
      FUN_0204bb50(&DAT_020782c8,0,0);
      FUN_02054dc0(0x39);
      if (DAT_0208d4f8 == 0) {
        FUN_02052b94(0x12,0xa8,0);
      }
      else {
        FUN_02052b94(0x12,0xa8,0x67);
      }
      FUN_02050e84(5);
      iVar7 = FUN_02064148();
      if (0 < iVar7) {
        FUN_02051e78();
        iVar7 = FUN_02064148();
        FUN_02064158(iVar7 + -1);
      }
      return 1;
    }
    break;
  case 1:
    iVar7 = FUN_0204cef4();
    if (iVar7 != 0) {
      if (DAT_0208d4f8 == 0) {
        FUN_0204bb50(&DAT_020782e0,DAT_02099f30,0);
        FUN_02052b94(0x12,0xa8,0x1a);
        DAT_02180e03 = 6;
      }
      else {
        FUN_02064300();
        FUN_0206405c();
        DAT_02180a9c = 0;
        DAT_02180df6 = FUN_0218ed6c();
        FUN_02062ecc();
        FUN_0204bb50(&DAT_020782ec,(int)DAT_02180df8 + 2U & 0xff,0);
        FUN_02052b94(0x12,0xa8,0x1c);
        DAT_02180e03 = 8;
      }
      FUN_02054dc0(0x39);
      FUN_02050e84(5);
      return 1;
    }
    break;
  case 2:
    iVar7 = FUN_0204cef4();
    if (iVar7 != 0) {
      if (DAT_0208d4f8 == 0) {
        FUN_0204bb50(&DAT_020782e0,DAT_02099f30,0);
        FUN_02052b94(0x12,0xa8,0x1a);
        DAT_02180e03 = 10;
      }
      else {
        FUN_0206435c();
        DAT_02180df6 = FUN_0218ed6c();
        DAT_02180a9c = 0;
        FUN_0204bb50(&DAT_020782f8,0,
                     (int)(short)(&DAT_0208f8e4)
                                 [(uint)(byte)(&DAT_02099f32)[DAT_02180df6] *
                                  0x65]);
        FUN_02052b94(0x12,0xa8,0x2e);
        DAT_02180e03 = 0xb;
      }
      FUN_02054dc0(0x39);
      FUN_02050e84(5);
      return 1;
    }
    break;
  case 3:
    FUN_0204b178();
    DAT_02180de0 = FUN_020416bc(3,100,4);
    DAT_02180dfc = &DAT_0208ea14;
    DAT_0208eab3 = 0;
    FUN_0203da88();
    DAT_02180df0 = 0;
    DAT_02180dec = 0;
    DAT_02180e03 = 0x11;
    DAT_02180dd8 = 0;
    DAT_02180de8 = 0;
    FUN_02050e84(5);
    break;
  case 4:
    FUN_0204b178();
    DAT_02180de0 = FUN_020416bc(3,100,4);
    puVar12 = &DAT_0208e880;
    if ((short)DAT_0208e88c == 0) {
      FUN_0203d100(&DAT_0208ea14,0x3a);
      DAT_0208eabe = 0;
      DAT_0208ea24 = 2;
      DAT_0208eaa4 = 0;
    }
    else {
      puVar11 = &DAT_0208ea14;
      iVar7 = 0x19;
      do {
        uVar2 = *puVar12;
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        uVar5 = puVar12[3];
        puVar12 = puVar12 + 4;
        *puVar11 = uVar2;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar5;
        puVar11 = puVar11 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *puVar11 = *puVar12;
    }
    DAT_02180dfc = &DAT_0208ea14;
    FUN_02062e34();
    iVar7 = 0;
    puVar8 = &DAT_02099e04;
    do {
      iVar6 = iVar7 + 1;
      *(undefined1 *)((int)DAT_02180dfc + iVar7 + 0xf8) = *puVar8;
      iVar7 = iVar6;
      puVar8 = puVar8 + 1;
    } while (iVar6 < 0xb);
    DAT_02180df0 = 1;
    DAT_02180dec = 0;
    DAT_02180e03 = 0x11;
    DAT_02180dd8 = 0;
    DAT_02180de8 = 0;
    FUN_02050e84(5);
    break;
  case 5:
    FUN_0204b178();
    sVar1 = FUN_0203ad74(0x20);
    DAT_02180de0 = FUN_020416bc(3,100,4);
    FUN_0203d100(&DAT_0208ea14,sVar1 + 0x32);
    DAT_02180dfc = &DAT_0208ea14;
    FUN_02062e34();
    iVar7 = DAT_02211874;
    uVar9 = 0;
    do {
      uVar10 = uVar9 + 1 & 0xff;
      *(undefined1 *)((int)DAT_02180dfc + uVar9 + 0xf8) =
           *(undefined1 *)(iVar7 + uVar9);
      uVar9 = uVar10;
    } while (uVar10 < 0xb);
    DAT_02180df0 = 0;
    DAT_02180dec = 1;
    DAT_02180e03 = 0x11;
    DAT_02180dd8 = 0;
    DAT_02180de8 = 0;
    FUN_02050e84(5);
    break;
  case 6:
    FUN_0204b178();
    DAT_02180de0 = FUN_020416bc(3,100,4);
    FUN_0203d124(&DAT_0208ea14,(undefined2)DAT_0208ea20);
    DAT_0208eabe = 0;
    DAT_0208ea24 = 2;
    DAT_02180de8 = 1;
    DAT_02180e03 = 0x11;
    DAT_02180dfc = &DAT_0208ea14;
    DAT_0208eaa4 = 0;
    DAT_02180df0 = 0;
    DAT_02180dec = 0;
    DAT_02180dd8 = 0;
    DAT_02180de4 = 0;
    FUN_02050e84(5);
    return 1;
  case 7:
    DAT_02180de0 = FUN_020416bc(3,100,4,param_4,param_4);
    DAT_02180dfc = (undefined4 *)func_0x0218ac60();
    DAT_02180df0 = 0;
    DAT_02180dec = 0;
    DAT_02180dd8 = 0;
    DAT_02180de8 = 1;
    DAT_02180de4 = 1;
    DAT_02180e03 = 0x11;
    FUN_02050e84(5);
    return 1;
  }
  return 0;
}
