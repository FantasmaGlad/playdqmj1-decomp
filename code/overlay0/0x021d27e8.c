#pragma pseudocode raw

void FUN_021d27e8(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_021d6174();
  uVar3 = FUN_0203b95c((int)DAT_022102ac);
  FUN_021d73fc(uVar2,uVar3);
  FUN_02050f84((int)((DAT_02099f30 + 8) * 0x1000000) >> 0x18);
  FUN_020528d4(0x19,1);
  FUN_02052b94(0x19,0x92,uVar2 & 0xffff);
  uVar1 = FUN_02053fb8(0x19,0,9);
  FUN_021d6620(0x19,uVar3,uVar1);
  FUN_020528d4(0x19,2);
  switch(uVar2) {
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    return;
  case 0x26:
    return;
  case 0x27:
    break;
  case 0x28:
    break;
  default:
    return;
  }
  FUN_021d2654();
  return;
}
