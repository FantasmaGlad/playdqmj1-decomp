#pragma pseudocode raw

void FUN_02041fb8(void)

{
  uint uVar1;
  
  FUN_020319e4();
  DAT_0209d944 = FUN_02031678(&DAT_0209d9e0,0xc8000);
  FUN_02032708(&DAT_0209d948,&s_020777fc,DAT_0209d944,0);
  FUN_02033688(DAT_0209d944);
  FUN_02033a1c(10,DAT_0209d944);
  for (uVar1 = 0; uVar1 < 0x30; uVar1 = uVar1 + 1) {
    FUN_02032e50((&DAT_0206df30)[uVar1],DAT_0209d944);
  }
  FUN_02033ce0(&DAT_0209d930);
  FUN_02031db8(&DAT_0209d940);
  FUN_02031db8(&DAT_0209d93c);
  FUN_02031db8(&DAT_0209d938);
  FUN_02031db8(&DAT_0209d934);
  DAT_0209d92c = FUN_02031824(DAT_0209d944);
  DAT_0209d920 = 0x7f;
  DAT_0209d928 = 0xffffffff;
  DAT_0209d924 = 0xffffffff;
  DAT_0209d91c = 0xffffffff;
  DAT_0209d918 = 0xffffffff;
  DAT_0209d910 = 1;
  return;
}
