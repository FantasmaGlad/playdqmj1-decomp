#pragma pseudocode raw

undefined4 FUN_021d1cb0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = FUN_0218ed6c();
  if (iVar2 == 4) {
    FUN_020096bc(&DAT_022102b8,0,8);
    uVar4 = 0;
    iVar5 = 0;
    do {
      if (((uint)DAT_0209a03f & 1 << (uVar4 & 0xff) & 0xffU) != 0) {
        uVar1 = FUN_021bce44(uVar4);
        (&DAT_022102b8)[iVar5] = uVar1;
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 4);
    DAT_022102b0 = &DAT_022102b8;
    DAT_022102ad = 4;
    uVar3 = 0;
  }
  else {
    iVar5 = FUN_0203b95c();
    DAT_022102b0 = (undefined1 *)(iVar5 + 0xac);
    DAT_022102ad = 0x1e;
    uVar3 = 10;
  }
  DAT_022102ac = (char)iVar2;
  DAT_021e11c0 = (char)iVar2;
  return uVar3;
}
