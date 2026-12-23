#pragma pseudocode raw

undefined4 FUN_0218c9cc(short param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)*(short *)(&DAT_0208f85c + param_1 * 0x65);
  iVar4 = (int)*(short *)(&DAT_0208f85c + param_2 * 0x65);
  iVar1 = FUN_0218c430(iVar3,iVar4);
  if (iVar1 != -1) {
    return 0xffffffff;
  }
  if (iVar3 == iVar4) {
    return 0xffffffff;
  }
  iVar1 = FUN_02047dd8(iVar4);
  iVar1 = FUN_0218c3d0(iVar3,(*(ushort *)(iVar1 + 4) & 0xff) >> 4);
  if (iVar1 != -1) {
    return 0xffffffff;
  }
  iVar1 = FUN_02047dd8(iVar3);
  iVar1 = FUN_0218c3d0(iVar4,(*(ushort *)(iVar1 + 4) & 0xff) >> 4);
  if (iVar1 == -1) {
    uVar2 = FUN_0218c0a8(iVar3,iVar4,param_3);
    return uVar2;
  }
  return 0xffffffff;
}
