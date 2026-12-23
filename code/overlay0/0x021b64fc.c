#pragma pseudocode raw

int FUN_021b64fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  byte unaff_r6;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  if (0 < DAT_0220002c) {
    puVar3 = &DAT_02200090;
    do {
      iVar1 = *(int *)(puVar3 + 0x8c);
      iVar4 = iVar4 + 1;
      *(int *)(puVar3 + 0x8c) = param_1;
      if (iVar1 != param_1) {
        unaff_r6 = 1;
      }
      if (iVar1 == param_1) {
        unaff_r6 = 0;
      }
      iVar2 = iVar2 + 1;
      puVar3[9] = puVar3[9] | unaff_r6;
      puVar3 = puVar3 + 0x170;
    } while (iVar4 < DAT_0220002c);
  }
  return iVar2;
}
