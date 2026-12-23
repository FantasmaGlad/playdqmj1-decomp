#pragma pseudocode raw

void FUN_021c3620(void)

{
  int iVar1;
  undefined1 auStack_48 [36];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  iVar1 = FUN_0203654c(DAT_0221bb6c);
  if (iVar1 == 0) {
    DAT_0221bb44 = *(int *)(DAT_0221bb6c + 8);
    DAT_0221bb48 = *(int *)(DAT_0221bb6c + 0xc);
    DAT_0221bb4c = *(int *)(DAT_0221bb6c + 0x10);
    DAT_0221bb50 = *(int *)(DAT_0221bb6c + 0x14);
    DAT_0221bb54 = *(int *)(DAT_0221bb6c + 0x18);
    DAT_0221bb58 = *(int *)(DAT_0221bb6c + 0x1c);
  }
  local_18 = DAT_0221bb44 + DAT_0221bb5c;
  local_14 = DAT_0221bb48 + DAT_0221bb60;
  local_10 = DAT_0221bb4c + DAT_0221bb64;
  local_24 = DAT_0221bb50 + DAT_0221bb5c;
  local_20 = DAT_0221bb54 + DAT_0221bb60;
  local_1c = DAT_0221bb58 + DAT_0221bb64;
  if (DAT_0221bb68 != 0) {
    FUN_02000c9c(auStack_48);
    FUN_0203e9b0(auStack_48,DAT_0221bb68);
    FUN_02000ff0(&local_18,auStack_48,&local_18);
    FUN_02000ff0(&local_24,auStack_48,&local_24);
  }
  FUN_0203f4e0(0,local_18,local_14,local_10);
  FUN_0203f500(0,local_24,local_20,local_1c);
  return;
}
