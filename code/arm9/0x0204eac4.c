#pragma pseudocode raw

void FUN_0204eac4(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  switch(DAT_0216e4f4) {
  case 0:
    return;
  case 1:
    if (DAT_0216e3bc == 0x00) {
      DAT_0216e4f3 = DAT_0216e4f3 + 0x04;
      if (DAT_0216e4f3 == 0x10) {
        DAT_0216e4f4 = 2;
      }
    }
    else {
      DAT_0216e4f3 = DAT_0216e4f3 + 0x08;
      if (DAT_0216e4f3 == 0x28) {
        DAT_0216e4f4 = 2;
      }
    }
    break;
  case 2:
    break;
  case 3:
    if (DAT_0216e3bc == 0x00) {
      sVar2 = 0x20;
    }
    else {
      sVar2 = 0x50;
    }
    DAT_0216e4f4 = 2;
    DAT_0216e4ee = DAT_0216e4ee + sVar2;
    break;
  case 4:
    DAT_0216e4f3 = DAT_0216e4f3 + -4;
    if (DAT_0216e4f3 == 0x00) {
      DAT_0216e4f4 = 5;
    }
    break;
  case 5:
    DAT_0216e4f4 = 0;
    return;
  }
  iVar1 = DAT_0216e4f0 + 8;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (0xc0 < iVar1) {
    iVar1 = 0xc0;
  }
  FUN_0203ec70(3,0,(iVar1 + 0x10) - (int)DAT_0216e4f3,0xff,
               iVar1 + 0x10 + (int)DAT_0216e4f3);
  FUN_0204a8e8(&DAT_0216edc4,2);
  FUN_0204a8c0(&DAT_0216edc4,1);
  if (DAT_0216e3bc == 0x00) {
    iVar1 = (int)DAT_0216e4f3 >> 2;
    iVar3 = 0;
  }
  else {
    iVar1 = (int)DAT_0216e4f3 >> 3;
    iVar3 = 0x18;
  }
  if (DAT_0216e3bc == 0x00) {
    iVar4 = 0x1d;
  }
  else {
    iVar4 = 0x4f;
  }
  if (3 < iVar1) {
    iVar1 = 3;
  }
  FUN_0203f1a4(0,iVar3 + ((int)DAT_0216e4ee - (int)DAT_0216e4f0) + -8);
  if (param_1 == 0) {
    FUN_0204a984(&DAT_0216edc4,iVar4 + iVar1 & 0xff,0x80,
                 (DAT_0216e4f0 - iVar3) * 0x10000 >> 0x10);
    return;
  }
  return;
}
