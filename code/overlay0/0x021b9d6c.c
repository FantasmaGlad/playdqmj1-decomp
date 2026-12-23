#pragma pseudocode raw

undefined4 FUN_021b9d6c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar4 = 0;
  puVar5 = &DAT_02201ae8;
  do {
    cVar1 = 0x00;
    if (puVar5[0x230] != 0x00) {
      cVar1 = puVar5[0x236];
    }
    if (puVar5[0x230] != 0x00 && cVar1 != 0x00) {
      iVar2 = FUN_021ac1a8(puVar5);
      if (iVar2 != 0) {
        iVar2 = 0;
        do {
          iVar3 = FUN_02037b2c((int)*(short *)(puVar5 + 0x10e));
          if (*(short *)(iVar3 + iVar2 * 2 + 4) < 1) break;
          FUN_021ac200();
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0xb);
        iVar2 = FUN_02037b2c((int)*(short *)(puVar5 + 0x10e));
        FUN_021ac1d4((int)*(short *)(iVar2 + 2));
      }
      puVar5[0x230] = 0;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x278;
    if (0x1f < iVar4) {
      return 0;
    }
  } while( true );
}
