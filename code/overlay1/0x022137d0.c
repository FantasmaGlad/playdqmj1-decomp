#pragma pseudocode raw

void FUN_022137d0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  if (DAT_0221e404 == 0) {
    return;
  }
  puVar2 = &DAT_02220a14;
  do {
    DAT_02220a10 = puVar2;
    FUN_022176f8((int)(((uint)DAT_0221e402 + iVar1) * 0x1000000) >> 0x18 & 0xff)
    ;
    FUN_020523f4(0);
    FUN_02053508(DAT_02220d20,*(undefined2 *)(DAT_02220d18 + 0x96),
                 (byte)DAT_02220a10[3] + 2,(byte)DAT_02220a10[4] + 1,3);
    FUN_02053508(DAT_02220d20,*(undefined2 *)(DAT_02220d18 + 0x9a),
                 (byte)DAT_02220a10[3] + 2,(byte)DAT_02220a10[4] + 2,3);
    puVar2 = puVar2 + 0x38;
    iVar1 = (iVar1 + 1) * 0x1000000 >> 0x18;
  } while (iVar1 < (int)(uint)DAT_0221e404);
  return;
}
