#pragma pseudocode raw

uint FUN_021a0f18(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_100 [59];
  
  local_100[0x3a] = in_r3;
  iVar5 = 0;
  iVar6 = 0;
  do {
    local_100[iVar6 * 2] = 0;
    iVar3 = iVar6 + 1;
    local_100[iVar6 * 2 + 1] = 0;
    iVar6 = iVar3;
  } while (iVar3 < 0x1d);
  puVar2 = &DAT_021de170;
  iVar6 = 0;
  uVar4 = 0;
  do {
    if ((puVar2[1] != 0x00) && ((&DAT_0209a084)[uVar4] == 0)) {
      local_100[iVar5 * 2] = (uint)(byte)puVar2[0xc];
      local_100[iVar5 * 2 + 1] = uVar4 & 0xffff;
      iVar3 = iVar5 * 2;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + local_100[iVar3];
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 0xe;
  } while ((int)uVar4 < 0x1d);
  iVar3 = 0;
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    uVar1 = FUN_0203e650();
    FUN_020275f4(uVar1,iVar6);
    iVar6 = extraout_r1;
  }
  iVar7 = 0;
  if (0 < iVar5) {
    do {
      iVar3 = iVar3 + local_100[iVar7 * 2];
      uVar4 = local_100[iVar7 * 2 + 1];
      if (iVar6 <= iVar3) {
        (&DAT_0209a084)[uVar4] = 1;
        return uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  return 0xffffffff;
}
