#pragma pseudocode raw

void FUN_021867e8(int param_1,int param_2,ushort param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = DAT_0221d3d6;
  iVar4 = param_1 + param_2 * 0x20;
  uVar3 = 0;
  uVar2 = param_3;
  if (param_4 != 0) {
    do {
      uVar3 = uVar3 + 1;
      *(ushort *)(&DAT_0209bdd0 + iVar4 * 2) =
           uVar2 & 0xfff | (ushort)bVar1 << 0xc;
      iVar4 = iVar4 + 1;
      uVar2 = uVar2 + 2;
    } while (uVar3 < param_4);
  }
  bVar1 = DAT_0221d3d6;
  param_3 = param_3 + 1;
  param_1 = param_1 + (param_2 + 1) * 0x20;
  uVar3 = 0;
  if (param_4 == 0) {
    return;
  }
  do {
    uVar2 = param_3 & 0xfff;
    param_3 = param_3 + 2;
    uVar3 = uVar3 + 1;
    *(ushort *)(&DAT_0209bdd0 + param_1 * 2) = uVar2 | (ushort)bVar1 << 0xc;
    param_1 = param_1 + 1;
  } while (uVar3 < param_4);
  return;
}
