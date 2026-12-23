#pragma pseudocode raw

undefined4 FUN_021cb7e0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  
  if (DAT_021e1164 < 0x00) {
    return 0;
  }
  piVar2 = (int *)FUN_021bb248(0);
  iVar4 = (int)DAT_021e1164;
  iVar1 = iVar4 * 0x24c;
  uVar3 = FUN_0200243c(*piVar2 - (&DAT_0220a8c8)[iVar4 * 0x93],
                       piVar2[2] - (&DAT_0220a8d0)[iVar4 * 0x93],piVar2[2],
                       *piVar2,in_r3);
  uVar3 = FUN_02001ec0(uVar3,0x47);
  FUN_02036c80(&DAT_0220a858 + iVar1,uVar3,0);
  FUN_021cb11c(&DAT_0220a858 + iVar1,0,0);
  FUN_0203ea9c(piVar2,&DAT_0220a8c8 + iVar4 * 0x93);
  FUN_021bcc90();
  *(undefined2 *)(iVar1 + 0x220aa9c) = 0x1e;
  *(undefined2 *)(iVar1 + 0x220aa9e) = 0;
  return 1;
}
