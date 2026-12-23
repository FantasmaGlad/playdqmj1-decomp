#pragma pseudocode raw

void FUN_021c5804(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r7;
  bool bVar7;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  if (DAT_0221bc9c != 0) {
    DAT_0221bc9c = 0;
  }
  uVar4 = (uint)DAT_0221bca4;
  iVar3 = uVar4 * 0x26c;
  uVar1 = *(undefined4 *)(&DAT_0221beb4 + iVar3);
  iVar2 = *(int *)(&DAT_0221beb8 + iVar3);
  iVar3 = *(int *)(&DAT_0221bebc + iVar3);
  puVar6 = &local_24;
  bVar7 = uVar4 < 4;
  if (bVar7) {
    puVar6 = (undefined4 *)0x2000;
    unaff_r7 = -0xc800;
  }
  puVar5 = (undefined4 *)(uint)DAT_0221e402;
  if (!bVar7) {
    puVar6 = (undefined4 *)0x2000;
  }
  local_20 = iVar2 + (int)puVar6;
  if (!bVar7) {
    unaff_r7 = 0xc800;
  }
  bVar7 = (undefined4 *)(uVar4 & 4) == puVar5;
  if (bVar7) {
    puVar6 = (undefined4 *)(uint)DAT_0221e403;
  }
  local_1c = iVar3 + unaff_r7;
  if (bVar7) {
    uVar4 = (uint)DAT_0221e403 + (uint)DAT_0221e405;
  }
  else {
    uVar4 = (int)puVar5 + (uint)DAT_0221e404;
    puVar6 = puVar5;
  }
  local_24 = uVar1;
  for (; puVar6 < (undefined4 *)(uVar4 & 0xff);
      puVar6 = (undefined4 *)((int)puVar6 + 1U & 0xff)) {
    if ((&DAT_0221d4ba)[(int)puVar6 * 0x1f8] == 0x00) {
      FUN_021c72e8(puVar6,0);
    }
  }
  FUN_021c35b8(local_24,local_20,local_1c);
  FUN_021c35d0(uVar1,iVar2 + 0x2000,iVar3);
  FUN_021c3818();
  FUN_021c3834(0);
  FUN_021c3620();
  return;
}
