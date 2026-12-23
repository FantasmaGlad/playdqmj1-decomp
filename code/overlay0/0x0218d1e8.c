#pragma pseudocode raw

void FUN_0218d1e8(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  short *psVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  bool bVar9;
  
  uVar8 = 0;
  pcVar3 = (char *)FUN_020492f8();
  bVar9 = param_2 == 0xff;
  if (bVar9) {
    param_2 = 0;
  }
  cVar1 = *pcVar3;
  if (bVar9) {
    uVar8 = 2;
  }
  if ((0x00 < cVar1) &&
     (iVar4 = FUN_020492f8(param_1), *(short *)(iVar4 + 2) <= param_2)) {
    uVar7 = (uint)DAT_021e2ce9;
    DAT_021e2ce9 = DAT_021e2ce9 + 1;
    (&DAT_021e2f50)[uVar7] = (char)param_1 + 0x01;
  }
  uVar7 = 0;
  cVar2 = (char)param_2;
  if (DAT_021e2d6a != 0) {
    do {
      psVar5 = (short *)FUN_0218d1d8(uVar7 & 0xff);
      if (cVar1 < 0x01) {
        if (*psVar5 == param_1) {
          *(char *)(psVar5 + 1) = (char)psVar5[1] + cVar2;
          return;
        }
      }
      else if (*psVar5 == param_1) {
        if (param_2 == -1) {
          return;
        }
        *(char *)(psVar5 + 1) = (char)psVar5[1] + cVar2;
        iVar4 = FUN_020492f8(param_1);
        if ((short)(ushort)*(byte *)(psVar5 + 1) < *(short *)(iVar4 + 2)) {
          return;
        }
        uVar7 = (uint)DAT_021e2ce9;
        DAT_021e2ce9 = DAT_021e2ce9 + 1;
        (&DAT_021e2f50)[uVar7] = (char)param_1 + 0x01;
        return;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)(uint)DAT_021e2d6a);
  }
  puVar6 = (undefined2 *)FUN_0218d1d8();
  *puVar6 = (short)param_1;
  *(char *)(puVar6 + 1) = cVar2;
  *(undefined1 *)((int)puVar6 + 3) = uVar8;
  DAT_021e2d6a = DAT_021e2d6a + 1;
  return;
}
