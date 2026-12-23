#pragma pseudocode raw

void FUN_022139c4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint uVar3;
  undefined1 local_4c [32];
  undefined1 local_2c [32];
  
  if (param_1 < 0) {
    param_1 = (int)(char)DAT_02220bee;
  }
  if (0x13 < param_1) {
    if (param_1 == 0x17) {
      FUN_0205404c(0,0x8a,0x61,0,0);
      return;
    }
    return;
  }
  if (0x12 < param_1) {
    FUN_0205404c(0,0x8a,99,0,0);
    return;
  }
  switch(param_1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    FUN_0205404c(0,0x8a,0x47,0,0);
    cVar1 = FUN_022138c8(0x8a,0x47,2);
    FUN_0205404c(0,0x8a,0x5d,cVar1,0);
    FUN_020540c0(0,DAT_02220d18,cVar1 + 0x02,0);
    return;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    FUN_0205404c(0,0x8a,0x48,0,0);
    cVar1 = FUN_022138c8(0x8a,0x48,2);
    FUN_0205404c(0,0x8a,0x5d,cVar1,0);
    uVar2 = FUN_022183d4(DAT_0221e402 + DAT_02220bf5);
    FUN_020540c0(0,uVar2,cVar1 + 0x02,0);
    return;
  case 7:
    break;
  case 8:
    uVar2 = FUN_020537ec(4,(&DAT_02220900)[DAT_02220bf3 * 4]);
    FUN_020540c0(0,uVar2,0,0);
    cVar1 = FUN_020471b8(uVar2,2);
    FUN_0205404c(0,0x8a,0x5d,cVar1 + 0x01,0);
    uVar3 = extraout_r1;
    if (DAT_02220bee._3_1_ != 0x00) {
      uVar3 = (uint)DAT_0221e403;
    }
    if (DAT_02220bee._3_1_ == 0x00) {
      uVar3 = (uint)DAT_0221e402;
    }
    uVar2 = FUN_022183d4(((int)DAT_02220bf2 & 3U) + uVar3 & 0xff);
    FUN_02046ff0(local_4c,uVar2);
    local_4c[0] = FUN_02047280(local_4c[0]);
    FUN_020540c0(0,local_4c,cVar1 + 0x03,0);
    break;
  case 9:
    break;
  case 10:
    FUN_0205404c(0,0x8a,0x49,0,0);
    cVar1 = FUN_022138c8(0x8a,0x49,2);
    FUN_0205404c(0,0x8a,0x5d,cVar1,0);
    uVar2 = FUN_022183d4(DAT_02220bf2);
    FUN_02046ff0(local_2c,uVar2);
    local_2c[0] = FUN_02047280(local_2c[0]);
    FUN_020540c0(0,local_2c,cVar1 + 0x02,0);
    return;
  case 0xb:
    goto LAB_02213b2c;
  case 0xc:
LAB_02213b2c:
    FUN_0205404c(0,0x8a,0x4a,0,0);
    cVar1 = FUN_022138c8(0x8a,0x4a,2);
    FUN_0205404c(0,0x8a,0x5d,cVar1,0);
    uVar2 = FUN_020537ec(8,(&DAT_02220900)[DAT_022208fa * 4] & 0xff);
    FUN_02046ff0(local_2c,uVar2);
    local_2c[0] = FUN_02047280(local_2c[0]);
    FUN_020540c0(0,local_2c,cVar1 + 0x02,0);
    return;
  }
  return;
}
