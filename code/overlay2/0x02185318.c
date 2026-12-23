#pragma pseudocode raw

void FUN_02185318(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_02042fb8(0,0x12,0x1e,2,2,param_4);
  FUN_021850fc(0x180);
  FUN_02042f48();
  FUN_020435f0(0xf);
  FUN_020466e0(1,0x6001000,&DAT_0209add0,10);
  if (param_1 == 0) {
    uVar2 = 0x5f;
  }
  else {
    uVar2 = 0x60;
  }
  uVar1 = FUN_021850fc(0x3e0);
  uVar2 = FUN_020537ec(0xae,uVar2);
  FUN_020469ac(uVar1,0x3e0,uVar2,9);
  return;
}
