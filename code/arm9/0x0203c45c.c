#pragma pseudocode raw

void FUN_0203c45c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  
  uVar1 = FUN_0203e650();
  param_2 = param_2 * 0x58;
  iVar5 = uVar1 % 0x14 + 0x5a;
  *(short *)(param_1 + 0x82) =
       *(short *)(param_1 + 0x82) + *(short *)(DAT_0208bca0 + param_2 + 0x44);
  uVar4 = 999;
  uVar3 = (uint)*(ushort *)(param_1 + 0x82) * iVar5;
  uVar1 = uVar3 / 100;
  *(short *)(param_1 + 0x82) = (short)uVar1;
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar3 * 0x51eb851f,
                       0x51eb851f,uVar1,param_4);
  if (*(ushort *)(iVar2 + 0x1c) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x1c);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x82)) {
    *(ushort *)(param_1 + 0x82) = uVar4;
  }
  uVar4 = 999;
  *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(param_1 + 0x82);
  *(short *)(param_1 + 0x86) =
       *(short *)(param_1 + 0x86) + *(short *)(DAT_0208bca0 + param_2 + 0x46);
  uVar3 = (uint)*(ushort *)(param_1 + 0x86) * iVar5;
  uVar1 = uVar3 / 100;
  *(short *)(param_1 + 0x86) = (short)uVar1;
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar3 * 0x51eb851f,
                       0x51eb851f,uVar1,param_4);
  if (*(ushort *)(iVar2 + 0x1e) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x1e);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x86)) {
    *(ushort *)(param_1 + 0x86) = uVar4;
  }
  uVar4 = 999;
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_1 + 0x86);
  *(short *)(param_1 + 0x88) =
       *(short *)(param_1 + 0x88) + *(short *)(DAT_0208bca0 + param_2 + 0x48);
  uVar1 = (uint)*(ushort *)(param_1 + 0x88) * iVar5;
  *(short *)(param_1 + 0x88) = (short)(uVar1 / 100);
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar1 * 0x51eb851f);
  if (*(ushort *)(iVar2 + 0x20) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x20);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x88)) {
    *(ushort *)(param_1 + 0x88) = uVar4;
  }
  uVar4 = 999;
  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(param_1 + 0x88);
  *(short *)(param_1 + 0x8a) =
       *(short *)(param_1 + 0x8a) + *(short *)(DAT_0208bca0 + param_2 + 0x4a);
  uVar1 = (uint)*(ushort *)(param_1 + 0x8a) * iVar5;
  *(short *)(param_1 + 0x8a) = (short)(uVar1 / 100);
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar1 * 0x51eb851f);
  if (*(ushort *)(iVar2 + 0x22) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x22);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x8a)) {
    *(ushort *)(param_1 + 0x8a) = uVar4;
  }
  uVar4 = 999;
  *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x8a);
  *(short *)(param_1 + 0x8c) =
       *(short *)(param_1 + 0x8c) + *(short *)(DAT_0208bca0 + param_2 + 0x4c);
  uVar1 = (uint)*(ushort *)(param_1 + 0x8c) * iVar5;
  *(short *)(param_1 + 0x8c) = (short)(uVar1 / 100);
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar1 * 0x51eb851f);
  if (*(ushort *)(iVar2 + 0x24) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x24);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x8c)) {
    *(ushort *)(param_1 + 0x8c) = uVar4;
  }
  uVar4 = 999;
  *(undefined2 *)(param_1 + 0x7c) = *(undefined2 *)(param_1 + 0x8c);
  *(short *)(param_1 + 0x8e) =
       *(short *)(param_1 + 0x8e) + *(short *)(DAT_0208bca0 + param_2 + 0x4e);
  uVar1 = (uint)*(ushort *)(param_1 + 0x8e) * iVar5;
  *(short *)(param_1 + 0x8e) = (short)(uVar1 / 100);
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc),uVar1 * 0x51eb851f);
  if (*(ushort *)(iVar2 + 0x26) < 999) {
    iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
    uVar4 = *(ushort *)(iVar2 + 0x26);
  }
  if (uVar4 < *(ushort *)(param_1 + 0x8e)) {
    *(ushort *)(param_1 + 0x8e) = uVar4;
  }
  *(undefined2 *)(param_1 + 0x7e) = *(undefined2 *)(param_1 + 0x8e);
  *(undefined2 *)(param_1 + 0x80) = *(undefined2 *)(param_1 + 0x82);
  *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(param_1 + 0x86);
  *(undefined1 *)(param_1 + 0xf2) = 0;
  FUN_0203da88(param_1);
  return;
}
