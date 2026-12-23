#pragma pseudocode raw

int FUN_021ba920(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = 0;
  psVar4 = &DAT_022069e8;
  iVar2 = 0;
  do {
    if (0 < *psVar4) {
      iVar1 = FUN_021ba758(psVar4);
      if (iVar1 != 0) {
        if (*(char *)((int)psVar4 + 7) == 0x00) {
          iVar1 = FUN_021ac96c((int)*psVar4,0);
          if (0 < iVar1) {
            FUN_021ba7ac(psVar4,0);
          }
        }
        else {
          FUN_021ba7ac(psVar4);
          FUN_021ba8dc(psVar4,0xffffffff);
        }
        if ((char)psVar4[4] == 0x00) {
          iVar1 = FUN_021ac9cc((int)*psVar4,0);
          if (0 < iVar1) {
            FUN_021ba814(psVar4,0);
          }
        }
        else {
          FUN_021ba814(psVar4);
        }
        iVar1 = FUN_021aca14((int)*psVar4,0);
        if (0 < iVar1) {
          FUN_021ba878(psVar4,0);
        }
        *(undefined4 *)(psVar4 + 0x40) = *(undefined4 *)(psVar4 + 0x88);
        *(undefined4 *)(psVar4 + 0x42) = *(undefined4 *)(psVar4 + 0x8a);
        *(undefined4 *)(psVar4 + 0x44) = *(undefined4 *)(psVar4 + 0x8c);
        FUN_02040a8c(psVar4 + 8,psVar4 + 0x8e);
        *(undefined1 *)(psVar4 + 5) = 1;
        iVar3 = iVar3 + 1;
      }
      *(undefined1 *)((int)psVar4 + 0x1b) = 9;
    }
    iVar2 = iVar2 + 1;
    psVar4 = psVar4 + 0x94;
  } while (iVar2 < 0x18);
  return iVar3;
}
