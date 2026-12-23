#pragma pseudocode raw

uint FUN_021aaa8c(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_r6;
  
  if (((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41) ||
      DAT_0221e400 == 0x02) {
    unaff_r6 = 0;
  }
  if (((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && DAT_0221e400 != 0x41) &&
      DAT_0221e400 != 0x02) {
    if ((DAT_0221e409 & 4) == 0) {
      unaff_r6 = 0;
    }
    else {
      unaff_r6 = 1;
    }
  }
  bVar1 = FUN_02035830();
  pbVar3 = &DAT_02219698 + param_2 * 4 + unaff_r6 * 0x10;
  iVar2 = 0;
  do {
    if ((bVar1 & 7) < *pbVar3) {
      return param_3;
    }
    iVar2 = iVar2 + 1;
    param_3 = param_3 + 1 & 0xff;
    pbVar3 = pbVar3 + 1;
  } while (iVar2 < 4);
  return param_3;
}
