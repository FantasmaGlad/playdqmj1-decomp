#pragma pseudocode raw

bool FUN_021974a4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  
  iVar3 = FUN_0205cf6c(0x302);
  if (iVar3 == 1) {
    uVar4 = FUN_0205cf5c(0);
    FUN_02009550(uVar4,&DAT_021e38a2,0x42);
    uVar4 = FUN_0205cf5c(1);
    FUN_02009550(uVar4,&DAT_021e38e4,0x42);
  }
  iVar7 = 0;
  iVar6 = (int)DAT_021e37d0;
  if (0 < iVar6) {
    pcVar5 = &DAT_021e396c;
    do {
      cVar1 = *pcVar5;
      puVar9 = &DAT_021e3926 + iVar7 * 0x10;
      iVar8 = 0;
      (&DAT_021e3946)[iVar7 * 8] = *(undefined2 *)(&DAT_0208f85c + cVar1 * 0x65)
      ;
      do {
        iVar2 = iVar8 + cVar1 * 0x194;
        iVar8 = iVar8 + 1;
        puVar9[0x12] = *(undefined1 *)((int)&DAT_0208f850 + iVar2);
        puVar9 = puVar9 + 1;
      } while (iVar8 < 0xb);
      cVar1 = *pcVar5;
      iVar2 = cVar1 * 0x194;
      iVar8 = iVar7 * 0x10;
      iVar7 = iVar7 + 1;
      (&DAT_021e3944)[iVar8] = (&DAT_0208f8c2)[iVar2];
      (&DAT_021e3945)[iVar8] = (&DAT_0208f8c3)[iVar2];
      (&DAT_021e3943)[iVar8] = (char)(&DAT_0208f860)[cVar1 * 0x65];
      pcVar5 = pcVar5 + 1;
    } while (iVar7 < iVar6);
  }
  DAT_021e3929 = DAT_021e37d0;
  FUN_0205cef8(0x302,&DAT_021e3926,0x42);
  return iVar3 == 1;
}
