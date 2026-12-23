#pragma pseudocode raw

void FUN_021d5d98(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0203ad14();
  FUN_0203ad4c();
  FUN_02003420(0x1ff);
  FUN_02002830(1,0,0);
  FUN_02002898(0);
  FUN_02003890();
  FUN_02003964();
  FUN_020414a8(3,0x2d000);
  FUN_0203ee84(3);
  FUN_0203ee84(4);
  FUN_0203ee84(0);
  FUN_0203ee84(1);
  FUN_020029f4(1);
  FUN_02003440(4);
  _DAT_04000008 = _DAT_04000008 & 0x43 | 8;
  _DAT_04001008 = _DAT_04001008 & 0x43 | 8;
  _DAT_0400000e = _DAT_0400000e & 0x43 | 0x100c;
  _DAT_04000050 = 0;
  _DAT_04001050 = 0;
  FUN_0203ef58();
  _DAT_04000008 = _DAT_04000008 & 0xfffc;
  _DAT_04001008 = _DAT_04001008 & 0xfffc;
  FUN_020389e8(0x3f);
  FUN_02038cc0(3);
  FUN_02038a48(0,3,0xf);
  FUN_02038a00(0x3f);
  FUN_02038cd8(3);
  FUN_02038a9c(0,3,0xf);
  uVar1 = FUN_0203ab78(&s_021e11c4,3);
  uVar2 = FUN_02050938(uVar1,0);
  uVar3 = FUN_02050964(uVar1,0);
  FUN_02004db4(uVar2,0,uVar3);
  uVar2 = FUN_02050938(uVar1,2);
  uVar3 = FUN_02050964(uVar1,2);
  FUN_02004ab4(uVar2,0,uVar3);
  uVar2 = FUN_02050938(uVar1,1);
  uVar3 = FUN_02050964(uVar1,1);
  FUN_02041ae0(uVar2,0,uVar3);
  uVar2 = FUN_02050938(uVar1,0);
  uVar3 = FUN_02050964(uVar1,0);
  FUN_02004e14(uVar2,0,uVar3);
  uVar2 = FUN_02050938(uVar1,3);
  uVar3 = FUN_02050964(uVar1,3);
  FUN_02004b14(uVar2,0,uVar3);
  uVar2 = FUN_02050938(uVar1,1);
  uVar3 = FUN_02050964(uVar1,1);
  FUN_02041b34(uVar2,0,uVar3);
  FUN_0203ace8(uVar1,3);
  _DAT_04000000 = _DAT_04000000 & 0xffffe0ff | 0x100;
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x100;
  FUN_020027e8();
  _DAT_04001000 = _DAT_04001000 | 0x10000;
  DAT_02210c38 = 0x78;
  DAT_02210c34 = 0;
  return;
}
