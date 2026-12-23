#pragma pseudocode raw

void FUN_0205216c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x120;
  do {
    FUN_020096bc(DAT_0216e3c8 + iVar2,0,0x20);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x40;
  } while (iVar1 < 0x14);
  FUN_02007c80(DAT_0216e3c8,0x800);
  FUN_02004c94(DAT_0216e3c8,0,0x800);
  FUN_02050f84(0xffffffff);
  return;
}
