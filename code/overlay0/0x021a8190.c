#pragma pseudocode raw

void FUN_021a8190(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_02047dd8(param_2);
  switch((*(ushort *)(iVar1 + 4) & 0xfff) >> 8) {
  case 0:
    uVar2 = 0x171;
    uVar3 = 0x155;
    break;
  case 1:
    uVar2 = 0x267;
    uVar3 = 0x177;
    break;
  case 2:
    uVar2 = 0x334;
    uVar3 = 0x19a;
    break;
  case 3:
    uVar2 = 0x4ce;
    uVar3 = 0x19a;
    break;
  case 4:
    uVar2 = 0x668;
    uVar3 = 0x19a;
    break;
  default:
    uVar2 = 0x19a;
    uVar3 = 0x155;
  }
  FUN_020375dc(param_1 + 0x200,uVar2,uVar3,uVar2);
  return;
}
