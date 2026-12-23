#pragma pseudocode raw

void FUN_0204b528(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined1 auStack_2c [32];
  undefined4 uStack_c;
  
  _DAT_0400100c = _DAT_0400100c & 0x43 | 0x418;
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff | 0x1f00;
  uStack_c = in_r3;
  FUN_0203ebfc(3,0x17,1);
  FUN_0203eaf0(3,0x1f,1);
  FUN_0203eaf0(4,0x13,1);
  FUN_0203dcf0(0xffffffff);
  uVar1 = FUN_0203dd80();
  FUN_0201d200(auStack_2c,&s_02077a24,uVar1);
  uVar1 = FUN_0203ab78(auStack_2c,3);
  uVar2 = FUN_02050938(uVar1,1);
  FUN_02004ed4(uVar2,0,0x8000);
  uVar2 = FUN_02050938(uVar1,0);
  FUN_02004f94(uVar2,0,0x8000);
  FUN_0203ace8(uVar1,3);
  uVar1 = FUN_0203ab78(&s_02077a38,3);
  uVar2 = FUN_02050938(uVar1,0);
  FUN_02004e14(uVar2,0,0x4000);
  uVar2 = FUN_02050938(uVar1,1);
  FUN_02041b34(uVar2,0x1e0,0x20);
  uVar2 = FUN_02050938(uVar1,2);
  FUN_02004b14(uVar2,0,0x800);
  FUN_0203ace8(uVar1,3);
  FUN_02003e5c(&DAT_04001050,2,1,0x1a,5);
  _DAT_04001008 = _DAT_04001008 & 0xffbf;
  _DAT_0400100a = _DAT_0400100a & 0xffbf;
  _DAT_0400100c = _DAT_0400100c & 0xffbf;
  return;
}
