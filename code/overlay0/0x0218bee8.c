#pragma pseudocode raw

int FUN_0218bee8(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = (int)*(short *)(param_1 + 0xc);
  iVar4 = (int)*(short *)(param_2 + 0xc);
  iVar2 = FUN_02047dd8(iVar5);
  if ((*(ushort *)(iVar2 + 4) & 0xff) >> 4 != 8) {
    iVar2 = FUN_02047dd8(iVar4);
    uVar3 = (*(ushort *)(iVar2 + 4) & 0xff) >> 4;
    if (uVar3 != 8) {
      if (param_3 == 0) {
        uVar3 = (uint)*(byte *)(param_1 + 0x9f);
      }
      if (param_3 == 0 && uVar3 == 0x93) {
        return iVar5;
      }
      if (param_3 == 1) {
        uVar3 = (uint)*(byte *)(param_2 + 0x9f);
      }
      if (param_3 == 1 && uVar3 == 0x93) {
        return iVar4;
      }
      cVar1 = *(char *)(param_1 + 0x9f);
      bVar6 = cVar1 != -0x6d;
      if (bVar6) {
        cVar1 = *(char *)(param_2 + 0x9f);
      }
      if (!bVar6 || cVar1 == -0x6d) {
        return -1;
      }
      iVar2 = FUN_0218c644(param_1,param_2);
      if (iVar2 != -1) {
        if (param_3 != 0) {
          iVar2 = -1;
        }
        return iVar2;
      }
      iVar2 = FUN_0218c430(iVar5,iVar4);
      if (iVar2 != -1) {
        if (param_3 != 0) {
          iVar2 = -1;
        }
        return iVar2;
      }
      if (iVar5 == iVar4) {
        if (param_3 != 0) {
          iVar5 = -1;
        }
        return iVar5;
      }
      if (param_3 < 2) {
        iVar2 = FUN_0218c0a8(iVar5,iVar4,param_3);
        return iVar2;
      }
      iVar2 = FUN_02047dd8(iVar4);
      iVar2 = FUN_0218c3d0(iVar5,(*(ushort *)(iVar2 + 4) & 0xff) >> 4);
      if (iVar2 != -1) {
        return iVar2;
      }
      iVar2 = FUN_02047dd8(iVar5);
      iVar2 = FUN_0218c3d0(iVar4,(*(ushort *)(iVar2 + 4) & 0xff) >> 4);
      if (iVar2 == -1) {
        iVar2 = FUN_0218c0a8(iVar5,iVar4,param_3);
        return iVar2;
      }
      return iVar2;
    }
  }
  if (param_3 != 0) {
    return -1;
  }
  iVar2 = FUN_02047dd8(iVar5);
  if ((*(ushort *)(iVar2 + 4) & 0xff) >> 4 == 8) {
    iVar2 = FUN_0218c4b8(iVar5,iVar4);
    return iVar2;
  }
  iVar2 = FUN_0218c4b8(iVar4,iVar5);
  return iVar2;
}
