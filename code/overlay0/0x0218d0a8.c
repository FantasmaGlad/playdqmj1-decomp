#pragma pseudocode raw

void FUN_0218d0a8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar6 = 0;
  DAT_021e2f38 = param_3;
  DAT_021e2f3c = param_2;
  do {
    iVar3 = iVar6 + 1;
    (&DAT_021e2cea)[iVar6 * 2] = 0;
    iVar6 = iVar3;
  } while (iVar3 < 0x20);
  DAT_021e2d6a = 0;
  iVar6 = 0;
  puVar2 = &DAT_021e2f50;
  do {
    iVar4 = iVar4 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar4 < 8);
  DAT_021e2ce9 = 0;
  do {
    cVar1 = *(char *)(param_2 + iVar6 + 0xa0);
    if (cVar1 != 0x00) {
      FUN_0218d1e8(cVar1,*(undefined1 *)(param_2 + iVar6 + 0xa3));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = 0;
  do {
    cVar1 = *(char *)(param_3 + iVar6 + 0xa0);
    if (cVar1 != 0x00) {
      FUN_0218d1e8(cVar1,*(undefined1 *)(param_3 + iVar6 + 0xa3));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  iVar6 = FUN_02047dd8(param_1);
  FUN_0218d1e8(*(undefined1 *)(iVar6 + 0x40),0);
  FUN_0218d480();
  FUN_0218d320();
  iVar6 = 0;
  uVar5 = (uint)DAT_021e2d6a;
  if (uVar5 == 0) {
    return;
  }
  do {
    iVar4 = iVar6 * 4;
    iVar6 = iVar6 + 1;
    (&DAT_021e2cec)[iVar4] =
         (char)((int)(uint)(byte)(&DAT_021e2cec)[iVar4] >> 1);
  } while (iVar6 < (int)uVar5);
  return;
}
