#pragma pseudocode raw

void FUN_0219ea34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined1 auStack_2c [32];
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  FUN_0203ad4c();
  FUN_02002898(0);
  FUN_020414a8(3,0x2d000);
  FUN_0203ee84(3);
  FUN_0203ee84(4);
  FUN_02003440(4);
  FUN_020034e8(0x100);
  FUN_02003558(0);
  FUN_020035d8(0);
  _DAT_04001008 = _DAT_04001008 & 0x40 | 0xb;
  _DAT_0400100a = _DAT_0400100a & 0x40 | 0x20a;
  _DAT_0400100c = _DAT_0400100c & 0x40 | 0x411;
  _DAT_0400100e = _DAT_0400100e & 0xfffc;
  _DAT_04001050 = 0;
  FUN_0203ef58();
  FUN_02048be4();
  FUN_0204a7d0();
  FUN_0204a728(1);
  FUN_0204a748();
  FUN_0203dcf0(0xffffffff);
  uVar1 = FUN_0203dd80();
  FUN_0201d200(auStack_2c,&s_021de158,uVar1);
  DAT_021ef974 = FUN_0203ab78(auStack_2c,3);
  uVar1 = FUN_0219e9fc(0);
  uVar2 = FUN_0219ea18(0);
  FUN_02004e14(uVar1,0,uVar2);
  uVar1 = FUN_0219e9fc(1);
  uVar2 = FUN_0219ea18(1);
  FUN_02041b34(uVar1,0,uVar2);
  DAT_021ef968 = FUN_0219e9fc(2);
  DAT_021ef96c = FUN_0219e9fc(3);
  DAT_021ef970 = FUN_020416bc(3,0x800,4);
  FUN_020095b0(0,DAT_021ef970,0x800);
  iVar3 = FUN_02003d7c();
  FUN_02052308(iVar3 + 0x20,1);
  FUN_02052700(0,DAT_021ef970,1,0,8,0,0x1e,1,2);
  FUN_0219eeb8(DAT_021ef964);
  FUN_02007c80(DAT_021ef968,0x800);
  FUN_02004b14(DAT_021ef968,0,0x800);
  FUN_02007c80(DAT_021ef96c,0x800);
  FUN_02004bd4(DAT_021ef96c,0,0x800);
  FUN_02007c80(DAT_021ef970,0x800);
  FUN_02004c94(DAT_021ef970,0,0x800);
  uVar1 = FUN_0219e9fc(4);
  uVar2 = FUN_0219ea18(4);
  FUN_02004a5c(uVar1,0,uVar2);
  uVar1 = FUN_0219e9fc(5);
  uVar2 = FUN_0219ea18(5);
  FUN_02041bdc(uVar1,0,uVar2);
  uVar1 = FUN_0219e9fc(6);
  FUN_0204a874(&DAT_021ef8a4,uVar1);
  FUN_0204a8c0(&DAT_021ef8a4,3);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1700;
  FUN_020483e4(4);
  FUN_0204a918(&DAT_021ef8a4,DAT_021ef964);
  return;
}
