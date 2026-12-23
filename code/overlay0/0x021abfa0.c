#pragma pseudocode raw

void FUN_021abfa0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 auStack_7a8 [480];
  undefined4 uStack_28;
  
  puVar7 = auStack_7a8;
  uStack_28 = in_r3;
  uVar1 = FUN_021b9810(0,auStack_7a8);
  uVar1 = FUN_021cb540(uVar1,auStack_7a8);
  iVar2 = FUN_021a8374(uVar1,auStack_7a8);
  FUN_021abe40(auStack_7a8,iVar2);
  iVar4 = 0;
  if (iVar2 < 1) {
    return;
  }
  while( true ) {
    iVar3 = puVar7[1];
    uVar1 = *puVar7;
    uVar6 = puVar7[2];
    iVar5 = puVar7[3];
    if (iVar3 == 0) {
      FUN_021ba0e8(uVar1,1);
      FUN_021ba104(uVar1,iVar5 < (int)(uint)(uVar6 < 0x5e8800));
    }
    else if (iVar3 == 1) {
      FUN_021cb620(uVar1,1);
      FUN_021cb63c(uVar1,iVar5 < (int)(uint)(uVar6 < 0x5e8800));
    }
    else if (iVar3 == 2) {
      FUN_021aaafc(uVar1,1);
      FUN_021aab18(uVar1,iVar5 < (int)(uint)(uVar6 < 0x5e8800));
    }
    if (iVar4 == DAT_021de4cc + -1) break;
    puVar7 = puVar7 + 5;
    iVar4 = iVar4 + 1;
    if (iVar2 <= iVar4) {
      return;
    }
  }
  return;
}
