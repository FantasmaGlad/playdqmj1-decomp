#pragma pseudocode raw

void FUN_021e17a0(void)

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
  local_28[0] = DAT_0221a85c;
  local_28[1] = DAT_0221a860;
  local_28[2] = DAT_0221a864;
  local_28[3] = DAT_0221a868;
  local_28[4] = DAT_0221a86c;
  local_28[5] = DAT_0221a870;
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
