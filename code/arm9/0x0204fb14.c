#pragma pseudocode raw

void FUN_0204fb14(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  FUN_020095b0(0,DAT_0216e3c4,0x1000);
  FUN_020095b0(0,DAT_0216e3c8,0x800);
  FUN_020095b0(0,DAT_0216e3cc,0x800);
  FUN_0203f090();
  FUN_0203ee84(3);
  FUN_0203ee84(4);
  _DAT_0400100e = _DAT_0400100e & 0x43 | 0x818;
  FUN_0204f4c8();
  uVar1 = FUN_0204f5b8(7);
  FUN_02004ed4(uVar1,0,0x6800);
  uVar1 = FUN_0204f5b8(7);
  FUN_02004f94(uVar1,0,0x6800);
  uVar1 = FUN_0204f5b8(6);
  FUN_02004a5c(uVar1,0,0x4000);
  uVar1 = FUN_0204f5b8(5);
  FUN_02041bdc(uVar1,0,0x200);
  iVar2 = FUN_02003d7c();
  FUN_02052308(iVar2 + 0x3da0,0x1ed);
  uVar1 = FUN_0204b118(2);
  FUN_02052700(0x14,uVar1,1,1,8,0,0x1e,1,2);
  uVar1 = FUN_0204b118(3);
  FUN_02052700(0x13,uVar1,1,10,8,0,0x1e,5,2);
  uVar1 = FUN_0203ab78(&s_02077a5c,3);
  uVar3 = FUN_02050938(uVar1,0);
  FUN_02004e14(uVar3,0,0x4000);
  uVar3 = FUN_02050938(uVar1,1);
  FUN_02041b34(uVar3,0x1e0,0x20);
  uVar3 = FUN_02050938(uVar1,2);
  FUN_02004b14(uVar3,0,0x600);
  FUN_0203ace8(uVar1,3);
  uVar1 = FUN_0204f5b8(4);
  FUN_02041b34(uVar1,0,0x1e0);
  uVar1 = DAT_0216e3c4;
  uVar3 = FUN_0204f5b8(0);
  FUN_02009550(uVar3,uVar1,0x600);
  DAT_02077a08 = 0;
  FUN_0204f534();
  FUN_02003e5c(&DAT_04001050,2,1,0x18,7);
  iVar2 = 0;
  puVar4 = &DAT_0216e3dc;
  do {
    puVar4[0x1a] = 0;
    uVar1 = FUN_0204f5b8(8);
    FUN_0204a874(puVar4,uVar1);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 0x1c;
  } while (iVar2 < 8);
  DAT_0216e4c7 = 0;
  uVar1 = FUN_0204f5b8(8);
  FUN_0204a874(&DAT_0216ed7c,uVar1);
  FUN_0204a8c0(&DAT_0216ed7c,1);
  FUN_0204a8e8(&DAT_0216ed7c,1);
  FUN_0204a918(&DAT_0216ed7c,9);
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
  _DAT_04001008 = _DAT_04001008 | 0x40;
  _DAT_0400100a = _DAT_0400100a | 0x40;
  _DAT_0400100c = _DAT_0400100c | 0x40;
  return;
}
