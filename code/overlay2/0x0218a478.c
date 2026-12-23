#pragma pseudocode raw

void FUN_0218a478(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = param_4;
  if (param_1 == 0xff) {
    FUN_020095b0(0,&DAT_021fc068,0x18008);
  }
  else if (param_1 != 0xfe) {
    FUN_0201d200(auStack_18,&s_021f41b8);
    FUN_02041cc8(auStack_18,&DAT_021fc068,0x18008);
  }
  FUN_0218a4dc();
  return;
}
