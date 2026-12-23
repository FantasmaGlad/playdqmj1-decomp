#pragma pseudocode raw

void FUN_021868a4(void)

{
  FUN_02035ab8(DAT_0221e406,0);
  if (DAT_0221e406 < 10) {
    FUN_021867e8(0x14,1,0xde,0xb);
  }
  else if (DAT_0221e406 < 100) {
    FUN_021867e8(0x13,1,0xde,0xc);
  }
  else if (DAT_0221e406 < 1000) {
    FUN_021867e8(0x11,1,0xde,0xe);
  }
  else if (DAT_0221e406 < 10000) {
    FUN_021867e8(0x10,1,0xde,0xf);
  }
  else {
    FUN_021867e8(0xe,1,0xde,0x11);
  }
  FUN_02035d68(0xde);
  FUN_02042f48();
  FUN_020437e0(1,0,0x21,0x11,1,2);
  FUN_02009550(&DAT_0209bdd0,0x6000000,0x800);
  return;
}
