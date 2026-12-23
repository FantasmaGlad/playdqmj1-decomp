#pragma pseudocode raw

undefined4 FUN_021baea8(void)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  psVar3 = &DAT_022069e8;
  do {
    if ((0 < *psVar3) && ((char)psVar3[5] != 0x00)) {
      FUN_020393fc(psVar3 + 8);
      FUN_02040b6c(psVar3 + 8);
      FUN_02040a00(psVar3 + 8);
      iVar1 = FUN_0203fe2c(psVar3 + 8);
      if (iVar1 != 0) {
        *(undefined1 *)(psVar3 + 5) = 0;
        FUN_021bae18((int)*psVar3);
        FUN_021bad88((int)*psVar3);
        FUN_021bacf8((int)*psVar3);
        FUN_021bac9c((int)*psVar3);
      }
      *psVar3 = 0;
    }
    iVar2 = iVar2 + 1;
    psVar3 = psVar3 + 0x94;
  } while (iVar2 < 0x18);
  return 0;
}
