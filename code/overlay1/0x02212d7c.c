#pragma pseudocode raw

void FUN_02212d7c(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined1 auStack_44 [32];
  
  FUN_020483e4(0);
  FUN_020534f8(1);
  FUN_02047e18(0x7f);
  FUN_02002830(1,0,1);
  FUN_02002898(0);
  FUN_02003440(4);
  FUN_020034e8(0x100);
  _DAT_04001008 = _DAT_04001008 & 0x43 | 8;
  _DAT_0400100a = _DAT_0400100a & 0x43 | 0x210;
  _DAT_0400100c = _DAT_0400100c & 0x43 | 0x4418;
  _DAT_0400100e = _DAT_0400100e & 0x43 | 0x4604;
  FUN_0203ef58();
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
  uVar2 = FUN_02003cb8();
  FUN_020095b0(0,uVar2,0x8000);
  uVar2 = FUN_02003d0c();
  FUN_020095b0(0,uVar2,0x8000);
  uVar2 = FUN_02003d7c();
  FUN_020095b0(0,uVar2,0x8000);
  uVar2 = FUN_02003e14();
  FUN_020095b0(0,uVar2,0x4000);
  FUN_0203ee84(4);
  FUN_0203ebfc(4,0x1f,1);
  FUN_0203eaf0(4,0x1f,1);
  FUN_0203ec70(4,0x24,0,0xf8,0x20);
  _DAT_04001008 = _DAT_04001008 & 0xfffc | 0x43;
  _DAT_0400100a = _DAT_0400100a & 0xfffc | 0x42;
  _DAT_0400100c = _DAT_0400100c & 0xfffc | 0x41;
  _DAT_0400100e = _DAT_0400100e & 0xfffc | 0x40;
  uVar2 = FUN_0203dd80(0xffffffff);
  FUN_0201d200(auStack_44,&s_0221b9a8,uVar2);
  DAT_02220d38 = FUN_0203ab78(auStack_44,2);
  uVar2 = FUN_02212d60(3);
  FUN_02004e14(uVar2,0,0x8000);
  uVar2 = FUN_02212d60(0);
  FUN_02004ed4(uVar2,0,0x8000);
  uVar2 = FUN_02212d60(5);
  FUN_02004f94(uVar2,0,0x8000);
  uVar2 = FUN_02212d60(1);
  FUN_02041b34(uVar2,0,0x200);
  DAT_02220d1c = FUN_02212d60(2);
  DAT_02220d20 = FUN_020416bc(2,0x800,4);
  FUN_020095b0(0,DAT_02220d20,0x800);
  DAT_02220d24 = FUN_020416bc(2,0x1000,4);
  FUN_020095b0(0,DAT_02220d24,0x1000);
  DAT_02220d28 = FUN_020416bc(2,0x1000,4);
  FUN_020095b0(0,DAT_02220d28,0x1000);
  uVar2 = DAT_02220d20;
  uVar3 = FUN_02212d60(4);
  FUN_02009550(uVar3,uVar2,0x800);
  FUN_0204a728(1);
  FUN_0204a748();
  uVar2 = FUN_02212d60(10);
  FUN_02004a5c(uVar2,0,0x2000);
  uVar2 = FUN_02212d60(0xb);
  FUN_02041bdc(uVar2,0,0x200);
  uVar2 = FUN_02212d60(0xc);
  FUN_0204a874(&DAT_02220d00,uVar2);
  FUN_0204a8e8(&DAT_02220d00,0);
  FUN_0204a918(&DAT_02220d00,0);
  uVar2 = FUN_02212d60(0xc);
  FUN_0204a874(&DAT_02220ce8,uVar2);
  FUN_0204a8c0(&DAT_02220ce8,1);
  FUN_0204a8e8(&DAT_02220ce8,0);
  FUN_0204a918(&DAT_02220ce8,0xf);
  puVar6 = &DAT_02220ca0;
  iVar5 = 0;
  do {
    uVar2 = FUN_02212d60(0xc);
    FUN_0204a874(puVar6,uVar2);
    FUN_0204a8c0(puVar6,1);
    FUN_0204a8e8(puVar6,1);
    FUN_0204a918(puVar6,iVar5 + 1U & 0xff);
    puVar6 = puVar6 + 0x18;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  uVar2 = FUN_02212d60(0xc);
  FUN_0204a874(&DAT_02220cd0,uVar2);
  FUN_0204a8c0(&DAT_02220cd0,2);
  FUN_0204a8e8(&DAT_02220cd0,2);
  FUN_0204a918(&DAT_02220cd0,0x12);
  uVar2 = FUN_02212d60(0xc);
  FUN_0204a874(&DAT_02220c88,uVar2);
  FUN_0204a8c0(&DAT_02220c88,0);
  FUN_0204a8e8(&DAT_02220c88,2);
  FUN_0204a918(&DAT_02220c88,0x13);
  puVar6 = &DAT_02220bf8;
  iVar5 = 0;
  do {
    uVar2 = FUN_02212d60(0xc);
    FUN_0204a874(puVar6,uVar2);
    FUN_0204a8c0(puVar6,2);
    FUN_0204a8e8(puVar6,2);
    FUN_0204a918(puVar6,iVar5 + 8U & 0xff);
    puVar6 = puVar6 + 0x18;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  FUN_02048be4();
  FUN_020419a4(6);
  FUN_020419bc(3);
  FUN_022176a8();
  iVar5 = 0;
  puVar7 = &DAT_02220a14;
  do {
    (&DAT_02220a00)[iVar5] = 0xffff;
    DAT_02220a10 = puVar7;
    FUN_020095b0(0,puVar7,0x38);
    *DAT_02220a10 = 0;
    cVar1 = (char)iVar5;
    if (iVar5 < 4) {
      DAT_02220a10[3] = 0xb;
      *(undefined4 *)(DAT_02220a10 + 8) = 0x5800;
      DAT_02220a10[6] = cVar1 + 0x0e;
    }
    else {
      DAT_02220a10[3] = 0x18;
      DAT_02220a10[6] = 0x11;
      *(undefined4 *)(DAT_02220a10 + 8) = 0xc000;
    }
    if (iVar5 < 3) {
      DAT_02220a10[5] = cVar1;
    }
    else {
      DAT_02220a10[5] = cVar1 + -1;
    }
    uVar2 = FUN_02212d60(0xc);
    FUN_0204a874(DAT_02220a10 + 0x20,uVar2);
    FUN_0204a8e8(DAT_02220a10 + 0x20,0);
    FUN_0204a8c0(DAT_02220a10 + 0x20,0);
    FUN_0204a918(DAT_02220a10 + 0x20,0x10);
    iVar5 = iVar5 + 1;
    puVar7 = puVar7 + 0x38;
    *(undefined4 *)(DAT_02220a10 + 0x10) = 0;
  } while (iVar5 < 8);
  FUN_02215ce0();
  FUN_02211a30();
  DAT_02220bee._0_1_ = 0;
  if (((((DAT_0221e400 != 0x10 && DAT_0221e400 != 0x11) &&
        DAT_0221e400 != 0x20) && DAT_0221e400 != 0x21) && DAT_0221e400 != -0x80)
      && DAT_0221e400 != 0x41) {
    DAT_02220be4 = 1;
  }
  if (((((DAT_0221e400 == 0x10 || DAT_0221e400 == 0x11) ||
        DAT_0221e400 == 0x20) || DAT_0221e400 == 0x21) || DAT_0221e400 == -0x80)
      || DAT_0221e400 == 0x41) {
    DAT_02220be4 = 0;
  }
  puVar4 = &DAT_022208e8;
  bVar8 = DAT_0221e400 == 0x02;
  bVar9 = DAT_0221e400 == 0x10;
  bVar10 = DAT_0221e400 == 0x11;
  bVar11 = DAT_0221e400 == 0x21;
  bVar12 = DAT_0221e400 == -0x80;
  DAT_022208e8 = 0;
  bVar13 = DAT_0221e400 != 0x41;
  if (((((!bVar8 && !bVar9) && !bVar10) && !bVar11) && !bVar12) && bVar13) {
    puVar4 = &DAT_02220bdc;
  }
  DAT_02220be0 = DAT_02220be4;
  DAT_022208ec = 0;
  if (((((!bVar8 && !bVar9) && !bVar10) && !bVar11) && !bVar12) && bVar13) {
    *puVar4 = 0;
  }
  if (((((bVar8 || bVar9) || bVar10) || bVar11) || bVar12) || !bVar13) {
    DAT_02220bdc = 1;
  }
  DAT_02220bd8 = 0;
  DAT_02220bd4 = 0;
  DAT_02220bed = 0xff;
  DAT_02220bf4 = 0;
  FUN_020534f8(1);
  FUN_02215b60(0xffffffff);
  DAT_02220be8 = 0;
  FUN_022124d4();
  FUN_022176cc();
  return;
}
