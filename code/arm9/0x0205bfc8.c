#pragma pseudocode raw

undefined4 FUN_0205bfc8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar6 = 0;
  iVar1 = FUN_020416bc(param_1,0xb4,4);
  if (iVar1 != 0) {
    iVar2 = FUN_0205b4b8(2,iVar1,0xb4);
    if ((iVar2 != 0) && (iVar2 = FUN_0205bf2c(iVar1), iVar2 != 0)) {
      FUN_0205be04(iVar1);
      puVar8 = &DAT_0217d750;
      puVar7 = (undefined4 *)(iVar1 + 0x2c);
      iVar2 = 4;
      do {
        uVar6 = *puVar7;
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar8 = uVar6;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
        puVar8 = puVar8 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar6 = 1;
      *puVar8 = *puVar7;
    }
    FUN_020417a0(param_1,iVar1);
  }
  return uVar6;
}
