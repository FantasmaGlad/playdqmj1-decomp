#pragma pseudocode raw

undefined4 FUN_021b72b8(void)

{
  int iVar1;
  undefined1 local_18;
  char local_17 [3];
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  if (DAT_0220178c == 0x00) {
    FUN_021bb450(1,0,1);
    FUN_021bcc80();
    FUN_021abc1c();
    FUN_0204835c();
    DAT_0220178d = 0;
    DAT_0220178c = 0x0a;
  }
  if ((DAT_0220178c == 0x0a) &&
     (DAT_0220178d = DAT_0220178d + 1, 10 < DAT_0220178d)) {
    DAT_0220178c = 0x14;
  }
  if ((DAT_0220178c == 0x14) && (iVar1 = FUN_021acdfc(), iVar1 != 0)) {
    DAT_0220178c = 0x64;
  }
  if (DAT_0220178c == 0x64) {
    FUN_02047e18(0);
    DAT_0208d4f8 = 0;
    DAT_0208d4f4 = 0;
    FUN_0203e5f8(4);
    FUN_0218ed7c(0xffffffff);
    FUN_020546f8(local_17,&local_18,auStack_10,&local_14);
    FUN_02054460(2);
    FUN_020545a4((int)local_17[0]);
    FUN_020545f4(0);
    FUN_020545cc(0xffffffff);
    FUN_02054544(auStack_10);
    FUN_02054508(local_14,0);
    FUN_02054660(local_18);
    FUN_021b90d0(0x13);
    DAT_02201ae6 = 1;
    DAT_0220178c = 0x00;
  }
  FUN_021ab878(0);
  FUN_021bbf20(0);
  FUN_02038550();
  FUN_021b9048();
  return 0;
}
