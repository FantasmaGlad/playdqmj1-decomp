#pragma pseudocode raw

void FUN_02191c6c(uint param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  undefined1 *puVar9;
  
  FUN_02052e50(0x19,0x82,0,1);
  FUN_02052e50(0x19,0x81,0x38,2);
  uVar2 = FUN_02192074(param_1);
  FUN_02053458(0x19,uVar2,1);
  FUN_02052e50(0x19,0x81,0x1b,2);
  FUN_02053458(0x19,(&DAT_02099e28)[param_1],1,9);
  pbVar3 = (byte *)FUN_020394c4(param_1);
  if (*pbVar3 < 2) {
    FUN_02050f84(8);
    return;
  }
  FUN_02050f84((int)((DAT_02099f30 + 8) * 0x1000000) >> 0x18);
  puVar9 = &DAT_02099e04;
  iVar6 = 0;
  if (DAT_02099f30 == 0) {
    return;
  }
  cVar8 = 0x0c;
  do {
    uVar1 = FUN_02053fb8(0x19,1,cVar8);
    FUN_02052e50(0x19,8,0,1);
    FUN_021d64b4(0x19,iVar6,uVar1,1);
    iVar4 = FUN_02193f54(&DAT_0208f850 + (uint)(byte)puVar9[0x12e] * 0x65,
                         param_1);
    if (iVar4 == 0) {
      FUN_02052e50(0x19,0x81,0x15,1);
    }
    else {
      uVar7 = (uint)(ushort)(&DAT_0208f8d8)[(uint)(byte)puVar9[0x12e] * 0xca];
      if ((byte)(&DAT_0208f8ef)[(uint)(byte)puVar9[0x12e] * 0x194] == param_1) {
        FUN_02052e50(0x19,0x81,0x1a,6);
        FUN_02053458(0x19,uVar7,0,9);
      }
      else {
        FUN_02053458(0x19,uVar7,0,5);
        FUN_02052e50(0x19,0x81,0x14,6);
        uVar5 = FUN_0203dc18(&DAT_0208f850 + (uint)(byte)puVar9[0x12e] * 0x65,
                             param_1);
        if (uVar7 < uVar5) {
          FUN_020523f4(3);
        }
        if (uVar5 < uVar7) {
          FUN_020523f4(5);
        }
        FUN_02053458(0x19,uVar5,0,9);
        FUN_020523f4(0);
      }
    }
    iVar6 = iVar6 + 1;
    cVar8 = cVar8 + 0x02;
    puVar9 = puVar9 + 1;
  } while (iVar6 < (int)(uint)DAT_02099f30);
  return;
}
