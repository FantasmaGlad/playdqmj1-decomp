#pragma pseudocode raw

void FUN_020516d0(void)

{
  undefined3 uVar1;
  uint uVar2;
  undefined4 in_r3;
  bool bVar3;
  undefined4 local_8 [2];
  
  uVar2 = (int)(uint)DAT_0216e349 >> 2 & 3;
  bVar3 = uVar2 == 0;
  if (bVar3) {
    uVar2 = 0x81;
  }
  uVar1 = CONCAT21((short)((uint)in_r3 >> 0x10),DAT_02075d01);
  if (bVar3) {
    local_8[0] = CONCAT31(uVar1,(char)uVar2);
  }
  else if (uVar2 == 1) {
    local_8[0] = CONCAT31(uVar1,0x82);
  }
  else if (uVar2 == 2) {
    local_8[0] = CONCAT31(uVar1,0xa3);
  }
  else {
    local_8[0] = CONCAT31(uVar1,0xa4);
  }
  FUN_02052ce8(0x13,local_8,0x3b);
  DAT_0216e349 = DAT_0216e349 + 1;
  return;
}
