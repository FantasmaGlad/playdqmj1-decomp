#pragma pseudocode raw

void FUN_0204b178(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  uint uVar3;
  undefined *puVar4;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  
  uStack_18 = in_r3;
  FUN_02003440(4);
  FUN_020034e8(0x100);
  FUN_02003558(0);
  FUN_020035d8(0);
  FUN_0203ee84(3);
  FUN_0203ee84(4);
  FUN_020419a4(6);
  FUN_020419bc(2);
  DAT_0216e4c6 = 0;
  if (DAT_0208d4f8 == 0) {
    FUN_020483e4(1);
  }
  FUN_02048be4();
  FUN_0204a7d0();
  FUN_0204a728(1);
  FUN_0204a748();
  FUN_0204e7bc();
  _DAT_04001008 = _DAT_04001008 & 0x40 | 0xc00b;
  _DAT_0400100a = _DAT_0400100a & 0x40 | 0x4612;
  _DAT_0400100c = _DAT_0400100c & 0xfffc | 1;
  _DAT_0400100e = _DAT_0400100e & 0x40 | 0x818;
  DAT_0216e3c4 = FUN_020416bc(3,0x1000,4);
  DAT_0216e3c8 = FUN_020416bc(3,0x800,4);
  DAT_0216e3cc = FUN_020416bc(3,0x800,4);
  FUN_020095b0(0,DAT_0216e3c4,0x1000);
  FUN_020095b0(0,DAT_0216e3c8,0x800);
  FUN_020095b0(0,DAT_0216e3cc,0x800);
  FUN_0204b528();
  FUN_0203dcf0(0xffffffff);
  uVar1 = FUN_0203dd80();
  FUN_0201d200(auStack_38,&s_02077a10,uVar1);
  DAT_0216eddc = FUN_0203ab78(auStack_38,3);
  uVar1 = FUN_0204b6e8(1);
  uVar2 = FUN_0204b704(1);
  FUN_02041b34(uVar1,0,uVar2);
  FUN_02051e98();
  FUN_020534f8(2);
  FUN_020534d8(0);
  FUN_0204b128();
  FUN_0204bac4();
  FUN_02009538(0,&DAT_0216e4c8,0xc);
  FUN_0204ecc8();
  DAT_0216e3d8 = 0;
  DAT_0216e502 = 0;
  FUN_0204b6d4();
  uVar1 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_0216edc4,uVar1);
  uVar3 = 0;
  puVar4 = &DAT_0216ed94;
  DAT_0216ed20 = 0;
  do {
    uVar1 = FUN_0204b6e8(5);
    FUN_0204a874(puVar4,uVar1);
    FUN_0204a8c0(puVar4,0);
    FUN_0204a918(puVar4,uVar3 & 0xff);
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 0x18;
  } while ((int)uVar3 < 2);
  uVar1 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_0216ed64,uVar1);
  FUN_0204a8c0(&DAT_0216ed64,1);
  FUN_02050c5c();
  uVar1 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_0216ed4c,uVar1);
  FUN_0204a8c0(&DAT_0216ed4c,0);
  uVar1 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_0216ed34,uVar1);
  FUN_0204a8c0(&DAT_0216ed34,2);
  FUN_0204a918(&DAT_0216ed34,9);
  uVar1 = FUN_0204b6e8(5);
  FUN_0204a874(&DAT_0216b79c,uVar1);
  FUN_0204a8c0(&DAT_0216b79c,2);
  FUN_0204a8e8(&DAT_0216b79c,2);
  FUN_0204a918(&DAT_0216b79c,2);
  FUN_02050e84(0);
  FUN_02050f84(0xffffffff);
  DAT_0216e3d0 = 0;
  DAT_0216ed08 = 0;
  DAT_0216ed1c = 0;
  return;
}
