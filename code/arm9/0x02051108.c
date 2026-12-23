#pragma pseudocode raw

void FUN_02051108(int param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar6 = param_1 % 3 & 0xff;
  bVar1 = false;
  FUN_020528d4(param_1,1,param_3,param_4,param_4);
  FUN_020529bc(param_1,2);
  iVar3 = FUN_02047dd8(*(undefined2 *)(param_2 + 0xc));
  FUN_02052e50(param_1,0x88,((*(ushort *)(iVar3 + 4) & 0xff) >> 4) + 0x44,0,0);
  FUN_02053028(param_1,param_2,1,0);
  if (param_3 != 0) goto LAB_02051534;
  if ((int)param_4 < 0x14) {
    if (0x12 < (int)param_4) {
      FUN_02052e50(param_1,0x89,0x7b,0,1);
      FUN_02053458(param_1,*(undefined2 *)(param_2 + 0xaa),0,0xe,1);
      return;
    }
    if ((((int)param_4 < 9) && (5 < (int)param_4)) &&
       ((param_4 == 6 || param_4 == 7) || param_4 == 8)) {
LAB_020511fc:
      bVar1 = true;
    }
  }
  else if ((int)param_4 < 0x16) {
    if (param_4 == 0x15) goto LAB_020511fc;
  }
  else {
    switch(param_4) {
    case 0x16:
      FUN_02052e50(param_1,0x89,0x77,0,1);
      FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x88),0,8,1);
      return;
    case 0x17:
      FUN_02052e50(param_1,0x89,0x78,0,1);
      FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x8a),0,8,1);
      return;
    case 0x18:
      FUN_02052e50(param_1,0x89,0x79,0,1);
      FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x8c),0,8,1);
      return;
    case 0x19:
      FUN_02052e50(param_1,0x89,0x7a,0,1);
      FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x8e),0,8,1);
      return;
    }
  }
  if ((0x2f < param_4) && (param_4 < 0x50)) {
    iVar3 = 0;
    do {
      iVar4 = FUN_020394c4(param_4);
      if (*(char *)(param_2 + iVar3 + 0xa0) == *(char *)(iVar4 + 0x16)) {
        FUN_02052e50(param_1,0x89,0x7e,0,1);
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    FUN_02052e50(param_1,0x89,0x7d,0,1);
    return;
  }
  pbVar5 = (byte *)FUN_020394c4(param_4);
  if (1 < *pbVar5) {
    if ((&DAT_0216ed0c)[uVar6] == 0) {
      *(undefined2 *)(&DAT_0216e372 + uVar6 * 2) =
           *(undefined2 *)(param_2 + 0x88);
      uVar2 = FUN_0203dc18(param_2,param_4);
      *(undefined2 *)(&DAT_0216e36c + uVar6 * 2) = uVar2;
      (&DAT_0216ed0c)[uVar6] = 1;
    }
    iVar3 = FUN_020484ec(param_2,param_4);
    if (iVar3 == 0) {
      FUN_02052e50(param_1,0x81,0x15,0,1);
      return;
    }
    if (*(byte *)(param_2 + 0x9f) == param_4) {
      FUN_02052e50(param_1,0x81,0x1a,5,1);
      FUN_02053458(param_1,*(undefined2 *)(&DAT_0216e372 + uVar6 * 2),0,8,1);
      return;
    }
    FUN_02053458(param_1,*(undefined2 *)(&DAT_0216e372 + uVar6 * 2),0,4,1);
    FUN_02052e50(param_1,0x81,0x14,5,1);
    if (*(ushort *)(&DAT_0216e372 + uVar6 * 2) <
        *(ushort *)(&DAT_0216e36c + uVar6 * 2)) {
      FUN_020523f4(3);
    }
    if (*(ushort *)(&DAT_0216e36c + uVar6 * 2) <
        *(ushort *)(&DAT_0216e372 + uVar6 * 2)) {
      FUN_020523f4(5);
    }
    FUN_02053458(param_1,*(undefined2 *)(&DAT_0216e36c + uVar6 * 2),0,8,1);
    return;
  }
LAB_02051534:
  if (!bVar1) {
    if (*(short *)(param_2 + 0x80) == 0) {
      FUN_0206774c(0,0,param_2,*(undefined2 *)(param_2 + 0xc));
      FUN_02052e50(param_1,0x8e,0x52,0,1);
      return;
    }
    FUN_02052e50(param_1,0x89,10,0,1);
    FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x80),0,4,1);
    FUN_02052e50(param_1,0x89,0x65,5,1);
    FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x82),0,8,1);
    return;
  }
  if (bVar1) {
    FUN_02052e50(param_1,0x89,0xb,0,1);
    FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x84),0,4,1);
    FUN_02052e50(param_1,0x89,0x65,5,1);
    FUN_02053458(param_1,*(undefined2 *)(param_2 + 0x86),0,8,1);
    return;
  }
  return;
}
