#pragma pseudocode raw

void FUN_02053508(int param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar4 = 0;
  iVar5 = 0;
  pcVar6 = &DAT_0216f420;
  do {
    if ((param_2 != 0) || (iVar5 == 0)) {
      uVar4 = uVar4 + 1 & 0xff;
    }
    iVar5 = iVar5 + 1;
    *pcVar6 = (char)param_2 + (char)(param_2 / 10) * -10;
    cVar1 = DAT_0216ee51;
    param_2 = param_2 / 10;
    pcVar6 = pcVar6 + 1;
  } while (iVar5 < 8);
  uVar7 = (uint)param_5;
  iVar5 = 0;
  if (uVar7 == 0) {
    return;
  }
  uVar2 = (uint)DAT_0216ee52;
  pbVar8 = &DAT_0216f420;
  do {
    puVar3 = (ushort *)
             (param_1 + (((param_3 + uVar7 + -1) - iVar5) + param_4 * 0x20) * 2)
    ;
    if (iVar5 < (int)uVar4) {
      *puVar3 = *puVar3 & 0xfff | (ushort)((uVar2 & 0xf) << 0xc);
      *puVar3 = *puVar3 & 0xfc00 | *pbVar8 + 1;
      if (cVar1 == 0x01) {
        *puVar3 = *puVar3 & 0xfc00 | 0x9c;
      }
      *puVar3 = *puVar3 & 0xfbff;
      *puVar3 = *puVar3 & 0xf7ff;
    }
    else {
      *puVar3 = *puVar3 & 0xfc00;
      if (cVar1 == 0x02) {
        *puVar3 = *puVar3 & 0xfff | (ushort)((uVar2 & 0xf) << 0xc);
        *puVar3 = *puVar3 & 0xfc00 | 0x11f;
      }
    }
    iVar5 = iVar5 + 1;
    pbVar8 = pbVar8 + 1;
  } while (iVar5 < (int)uVar7);
  return;
}
