#pragma pseudocode raw

int FUN_0218bcf8(undefined4 param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  DAT_021e2f30 = 0;
  iVar3 = 0;
  do {
    iVar5 = (iVar3 + 1) * 0x1000000 >> 0x18;
    (&DAT_021e2f32)[iVar3] = 0xffff;
    iVar3 = iVar5;
  } while (iVar5 < 3);
  uVar6 = 0;
  do {
    iVar3 = FUN_0218bec8(param_1,param_2,uVar6 & 0xff);
    if (iVar3 != -1) {
      bVar2 = true;
      iVar5 = 0;
      do {
        psVar1 = &DAT_021e2f32 + iVar5;
        iVar5 = (iVar5 + 1) * 0x1000000 >> 0x18;
        if (iVar3 == *psVar1) {
          bVar2 = false;
        }
      } while (iVar5 < 3);
      if (bVar2) {
        uVar4 = (uint)DAT_021e2f30;
        DAT_021e2f30 = DAT_021e2f30 + 1;
        (&DAT_021e2f32)[uVar4] = (short)iVar3;
      }
    }
    uVar6 = (int)((uVar6 + 1) * 0x1000000) >> 0x18;
  } while ((int)uVar6 < 3);
  return (int)(short)(&DAT_021e2f32)[param_3];
}
