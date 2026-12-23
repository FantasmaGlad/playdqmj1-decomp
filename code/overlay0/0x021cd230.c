#pragma pseudocode raw

int FUN_021cd230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  
  iVar7 = 5;
  iVar1 = FUN_020394c4();
  uVar6 = (uint)*(byte *)(iVar1 + 5);
  if (uVar6 == 0xff) {
    uVar6 = 999;
  }
  iVar1 = FUN_020394c4(param_1);
  uVar2 = (uint)*(byte *)(iVar1 + 6);
  if (uVar2 == 0xff) {
    uVar2 = 999;
  }
  if (uVar2 - uVar6 == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_0203e650();
    FUN_020275f4(uVar3,uVar2 - uVar6);
    iVar1 = extraout_r1;
  }
  iVar4 = FUN_0203b95c(param_2);
  if (iVar4 != 0) {
    switch(param_3) {
    case 0xc:
      puVar8 = (ushort *)(iVar4 + 0xaa);
      uVar2 = 999;
      break;
    case 0xd:
      puVar8 = (ushort *)(iVar4 + 0x74);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x1c);
      break;
    case 0xe:
      puVar8 = (ushort *)(iVar4 + 0x76);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x1e);
      break;
    case 0xf:
      puVar8 = (ushort *)(iVar4 + 0x78);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x20);
      break;
    case 0x10:
      puVar8 = (ushort *)(iVar4 + 0x7a);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x22);
      break;
    case 0x11:
      puVar8 = (ushort *)(iVar4 + 0x7c);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x24);
      break;
    case 0x12:
      puVar8 = (ushort *)(iVar4 + 0x7e);
      iVar7 = FUN_02047dd8(*(undefined2 *)(iVar4 + 0xc));
      uVar2 = (uint)*(ushort *)(iVar7 + 0x26);
      break;
    default:
      uVar2 = 999;
      puVar8 = (ushort *)0x0;
    }
    uVar5 = (uint)*puVar8;
    uVar6 = uVar5 + uVar6 + iVar1;
    if ((int)uVar2 <= (int)uVar6) {
      uVar6 = uVar2;
    }
    *puVar8 = (ushort)uVar6;
    DAT_0220f260 = *puVar8 - uVar5;
    if (uVar5 < *puVar8) {
      iVar7 = 0;
    }
    else {
      iVar7 = 5;
    }
    FUN_0203da88(iVar4);
  }
  if (iVar7 == 0) {
    uVar3 = 0x39;
  }
  else {
    uVar3 = 0x3a;
  }
  FUN_02054dc0(uVar3);
  return iVar7;
}
