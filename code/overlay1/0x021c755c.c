#pragma pseudocode raw

void FUN_021c755c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)*(short *)(param_1 + 0x10e);
  iVar1 = 0;
  if (iVar2 == 0) {
    iVar1 = 0x148;
  }
  else if (iVar2 - 1U < 0x25) {
    iVar1 = 0x148;
  }
  else if (iVar2 - 0x25U < 0x161) {
    iVar1 = FUN_02047dd8();
    switch((*(ushort *)(iVar1 + 4) & 0xfff) >> 8) {
    case 0:
      iVar1 = 0x19a;
      break;
    case 1:
      iVar1 = 0x267;
      break;
    case 2:
      iVar1 = 0x334;
      break;
    case 3:
      iVar1 = 0x4ce;
      break;
    case 4:
      iVar1 = 0x668;
      break;
    default:
      iVar1 = 0x19a;
    }
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_020375dc(param_1 + 400,iVar1,0x155,iVar1);
  return;
}
