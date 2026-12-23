#pragma pseudocode raw

int FUN_021baa48(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  bool bVar7;
  longlong lVar8;
  
  iVar5 = 0;
  psVar6 = &DAT_022069e8;
  iVar4 = 0;
  do {
    if (0 < *psVar6) {
      bVar7 = (char)psVar6[5] != 0x00;
      cVar1 = 0x00;
      if (bVar7) {
        cVar1 = *(char *)((int)psVar6 + 9);
      }
      if (bVar7 && cVar1 != 0x00) {
        lVar8 = -1;
        if (((char)psVar6[2] != 0x00) &&
           (lVar8 = FUN_021abcec(psVar6 + 0x40),
           (int)((ulonglong)lVar8 >> 0x20) <
           (int)(uint)((uint)lVar8 < 0x57e4000))) {
          FUN_020391d8(psVar6 + 8,0x1000,0);
          iVar2 = FUN_021ac99c((char)psVar6[2]);
          if ((-1 < iVar2) &&
             (piVar3 = *(int **)(psVar6 + 0x38),
             (int)((uint)*(ushort *)(piVar3[2] + 4) * 0x1000 + -1) <= *piVar3))
          {
            *piVar3 = iVar2;
          }
        }
        if (*(char *)((int)psVar6 + 5) != 0x00) {
          if (lVar8 < 0) {
            lVar8 = FUN_021abcec(psVar6 + 0x40);
          }
          if ((int)((ulonglong)lVar8 >> 0x20) <
              (int)(uint)((uint)lVar8 < 0x57e4000)) {
            FUN_02039224(psVar6 + 8,0x1000,0);
            iVar2 = FUN_021ac9fc(*(undefined1 *)((int)psVar6 + 5));
            if ((-1 < iVar2) &&
               (piVar3 = *(int **)(psVar6 + 0x3e),
               (int)((uint)*(ushort *)(piVar3[2] + 4) * 0x1000 + -1) <= *piVar3)
               ) {
              *piVar3 = iVar2;
            }
          }
        }
        if ((char)psVar6[3] != 0x00) {
          if (lVar8 < 0) {
            lVar8 = FUN_021abcec(psVar6 + 0x40);
          }
          if ((int)((ulonglong)lVar8 >> 0x20) <
              (int)(uint)((uint)lVar8 < 0x57e4000)) {
            FUN_02040a50(psVar6 + 8,0x1000,0);
            iVar2 = FUN_021aca44((char)psVar6[3]);
            if ((-1 < iVar2) &&
               (piVar3 = *(int **)(psVar6 + 0x3c),
               (int)((uint)*(ushort *)(piVar3[2] + 4) * 0x1000 + -1) <= *piVar3)
               ) {
              *piVar3 = iVar2;
            }
          }
        }
        iVar5 = iVar5 + 1;
      }
    }
    iVar4 = iVar4 + 1;
    psVar6 = psVar6 + 0x94;
  } while (iVar4 < 0x18);
  return iVar5;
}
