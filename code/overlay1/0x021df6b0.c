#pragma pseudocode raw

undefined4 FUN_021df6b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  
  FUN_02041998();
  iVar1 = DAT_0221e588;
  iVar3 = 0xc0 - DAT_0221e588;
  FUN_02009538(0xc0,&DAT_0209add0,0x800);
  DAT_0221e418 = DAT_0221e418 + 1;
  DAT_0216f7e0 = DAT_0216f7e0 + 1;
  FUN_0203ec70(1,0,iVar1,0xff,iVar3,in_r3);
  if ((DAT_0221e584 != 0) &&
     (iVar1 = FUN_02046fb8(), (*(byte *)(iVar1 + 0x2f) & 1) == 0)) {
    FUN_02047368();
  }
  FUN_02213d94();
  uVar2 = FUN_021df8a4();
  if (DAT_0221e584 != 0) {
    FUN_021dfa74();
  }
  FUN_022119d4(0xe4,2);
  FUN_0204a728(0);
  FUN_0204ae64();
  FUN_0204a728(1);
  FUN_0204ae64();
  FUN_02009550(&DAT_0209add0,0x6001000,0x800);
  if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && DAT_0221e400 != 0x41) {
    FUN_0203aa34();
  }
  return uVar2;
}
