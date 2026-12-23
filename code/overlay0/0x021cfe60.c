#pragma pseudocode raw

void FUN_021cfe60(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  char cVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 local_30 [4];
  char local_2c [4];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar2 = FUN_0203b95c((int)DAT_0220f4cd);
  FUN_02050f84(4);
  if (param_1 < 3) {
    uVar4 = *(undefined1 *)(iVar2 + param_1 + 0xa0);
  }
  else {
    iVar7 = FUN_020394c4((int)DAT_021e116a);
    uVar4 = *(undefined1 *)(iVar7 + 0x16);
  }
  iVar3 = FUN_020492f8(uVar4);
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = iVar3;
  do {
    if (*(short *)(iVar7 + 0x2c) == 0) {
      local_2c[iVar6] = 0x0a;
      uVar8 = *(undefined1 *)(iVar3 + iVar5 * 4 + 0xa4);
    }
    else {
      local_2c[iVar6] = 0x04;
      uVar8 = (undefined1)*(undefined2 *)(iVar7 + 0x2c);
    }
    local_30[iVar6] = uVar8;
    iVar6 = iVar6 + 1;
    if (3 < iVar6) break;
    iVar5 = iVar5 + 1;
    iVar7 = iVar7 + 0xc;
  } while (iVar5 < 10);
  FUN_02052b94(0x19,8,0);
  FUN_020528d4(0x19,1);
  FUN_02052e50(0x19,7,uVar4,0,0);
  FUN_020528d4(0x19,2);
  iVar7 = 0;
  cVar9 = 0x04;
  pcVar10 = local_2c;
  puVar11 = local_30;
  do {
    FUN_02052e50(0x19,8,0,0,cVar9);
    if (*pcVar10 == 0x04) {
      sVar1 = FUN_020486d4(*puVar11);
      FUN_02052e50(0x19,0x89,sVar1 + 0x3b,1,cVar9);
    }
    FUN_02052e50(0x19,*pcVar10,*puVar11,2,cVar9);
    iVar7 = iVar7 + 1;
    cVar9 = cVar9 + 0x02;
    pcVar10 = pcVar10 + 1;
    puVar11 = puVar11 + 1;
  } while (iVar7 < 4);
  FUN_02052e50(0x19,8,0,0,0xc);
  FUN_02052e50(0x19,0x89,0xb4,0,0xc);
  FUN_02052e50(0x19,0x88,0x12,0,0xe);
  if (param_1 < 3) {
    uVar4 = *(undefined1 *)(iVar2 + param_1 + 0xa3);
  }
  else {
    uVar4 = 0;
  }
  FUN_02053458(0x19,uVar4,0,8,0x10);
  FUN_02052e50(0x19,0x88,0x1e,9,0x10);
  return;
}
