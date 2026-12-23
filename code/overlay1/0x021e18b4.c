#pragma pseudocode raw

void FUN_021e18b4(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_r3;
  uint local_28 [6];
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  uVar2 = FUN_02035830();
  uVar2 = uVar2 & 0xff;
  local_28[0] = DAT_0221a8a4;
  local_28[1] = DAT_0221a8a8;
  local_28[2] = DAT_0221a8ac;
  local_28[3] = DAT_0221a8b0;
  local_28[4] = DAT_0221a8b4;
  local_28[5] = DAT_0221a8b8;
  uVar3 = 0;
  do {
    puVar1 = local_28 + uVar3;
    if (uVar2 < *puVar1) {
      return;
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 - *puVar1;
  } while (uVar3 < 6);
  return;
}
