#pragma pseudocode raw

void FUN_0205ef04(int param_1,uint param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r6;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_28;
  
  FUN_020096bc(&DAT_021805a8,0);
  FUN_02009750(param_1,&DAT_02180668,param_3);
  local_28 = param_2;
  if (param_3 <= param_2) {
    return;
  }
  do {
    uVar5 = 9999;
    if (param_4 != 1) {
      uVar5 = 0xffffd8f1;
    }
    uVar8 = 0;
    if (param_2 < param_3) {
      pcVar6 = &DAT_021805a8 + param_2;
      pbVar7 = &DAT_02180668 + param_2;
      uVar4 = param_2;
      do {
        if (*pcVar6 != 0x01) {
          uVar3 = (uint)*pbVar7;
          DAT_021804e0 = &DAT_0208f850 + uVar3 * 0x65;
          switch(param_4) {
          case 0:
            pbVar1 = (byte *)FUN_02047dd8(*(undefined2 *)
                                           (&DAT_0208f85c + uVar3 * 0x65));
            unaff_r6 = (uint)*pbVar1;
            break;
          case 1:
            unaff_r6 = (uint)*(byte *)((int)&DAT_0208f85c + uVar3 * 0x194 + 3);
            break;
          case 2:
            unaff_r6 = (uint)(byte)(&DAT_0208f8c2)[uVar3 * 0x194];
            break;
          case 3:
            iVar2 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + uVar3 * 0x65));
            unaff_r6 = *(ushort *)(iVar2 + 4) & 0xf;
          }
          if (param_4 == 1) {
            if ((int)unaff_r6 < (int)uVar5) {
              uVar5 = unaff_r6;
              uVar8 = uVar4;
            }
          }
          else if ((int)uVar5 < (int)unaff_r6) {
            uVar5 = unaff_r6;
            uVar8 = uVar4;
          }
        }
        pcVar6 = pcVar6 + 1;
        pbVar7 = pbVar7 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
    *(undefined1 *)(param_1 + local_28) = (&DAT_02180668)[uVar8];
    local_28 = local_28 + 1;
    (&DAT_021805a8)[uVar8] = 1;
  } while (local_28 < param_3);
  return;
}
