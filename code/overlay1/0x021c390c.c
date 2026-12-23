#pragma pseudocode raw

void FUN_021c390c(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  
  iVar1 = 0;
  DAT_0221bb70 = 0;
  puVar2 = &DAT_0221bb78;
  DAT_0221bb74 = 0;
  uStack_18 = in_r3;
  do {
    FUN_0201d200(auStack_38,&s_0221b51c,iVar1 + 1);
    FUN_021c3760(auStack_38,puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x24;
  } while (iVar1 < 8);
  DAT_0221bc98 = 0xffffffff;
  DAT_0221bc9c = 0;
  DAT_0221bca0 = 0;
  DAT_0221bca4 = 0;
  DAT_0221bca8 = 0;
  DAT_0221bcac = 0;
  DAT_0221bcb0 = 0;
  DAT_0221bcb4 = 0;
  DAT_0221bcb8 = 0;
  DAT_0221bcbc = 0;
  DAT_0221bcc0 = 0;
  DAT_0221bcc4 = 0;
  DAT_0221bcd0 = 0;
  return;
}
