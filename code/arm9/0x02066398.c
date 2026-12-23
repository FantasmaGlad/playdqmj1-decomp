#pragma pseudocode raw

void FUN_02066398(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 auStack_10c [256];
  undefined4 uStack_c;
  
  uStack_c = param_4;
  iVar2 = FUN_02065084(*(undefined4 *)(param_1 + 0x20),0x59);
  pbVar3 = (byte *)(iVar2 + 2);
  do {
    while( true ) {
      while( true ) {
        for (; bVar1 = *pbVar3, bVar1 != 0xd0; pbVar3 = pbVar3 + 1) {
          if (bVar1 == 0xf0) {
            FUN_02046ff0(auStack_10c,param_1 + 0x6a + (uint)pbVar3[1]);
            goto LAB_020664d0;
          }
          if (bVar1 == 0xf5) {
            FUN_02046ff0(auStack_10c,&DAT_02099e04);
            goto LAB_020664d0;
          }
        }
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
        if (0x40 < bVar1) break;
        if (0x3f < bVar1) {
          FUN_02065544(auStack_10c,0);
          goto LAB_020664d0;
        }
        if (bVar1 == 0x20) {
          FUN_0206746c(0,DAT_02078322,0,0,0xff);
          FUN_02046ff0(auStack_10c,&DAT_0218216c);
          goto LAB_020664d0;
        }
      }
      if (bVar1 < 0x51) break;
      if (bVar1 == 100) {
        FUN_02046ff0(auStack_10c,&DAT_0218213c);
LAB_020664d0:
        FUN_02066324(auStack_10c);
        return;
      }
    }
  } while (bVar1 != 0x50);
  if ((DAT_02181f92 & 0x8000) == 0) {
    FUN_020678b4(0,DAT_02181f92 & 0x7fff,0,0);
  }
  else {
    FUN_020678b4(0,DAT_02181f92 & 0x7fff,0,1);
  }
  FUN_02046ff0(auStack_10c,&DAT_021820dc);
  goto LAB_020664d0;
}
