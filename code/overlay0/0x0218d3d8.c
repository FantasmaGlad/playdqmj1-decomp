#pragma pseudocode raw

void FUN_0218d3d8(char *param_1)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    if (*param_1 == -1) break;
    puVar2 = (undefined2 *)FUN_0218d1d8(*param_1);
    (&DAT_0208f8f0)[uVar4] = (char)*puVar2;
    iVar3 = FUN_0218d1d8(*param_1);
    (&DAT_0208f8f3)[uVar4] = *(undefined1 *)(iVar3 + 2);
    uVar1 = FUN_0204a3c8((&DAT_0208f8f0)[uVar4]);
    (&DAT_0208f8f6)[uVar4] = uVar1;
    FUN_0204a594(&DAT_0208f850,uVar4 & 0xff);
    FUN_0204a46c(&DAT_0208f850);
    uVar4 = (int)((uVar4 + 1) * 0x1000000) >> 0x18;
    param_1 = param_1 + 1;
  } while ((int)uVar4 < 3);
  DAT_0208f943 = 0;
  FUN_0203da88();
  FUN_0203d85c(&DAT_0208f850);
  DAT_0208f8d0 = DAT_0208f8d2;
  DAT_0208f8d4 = DAT_0208f8d6;
  return;
}
