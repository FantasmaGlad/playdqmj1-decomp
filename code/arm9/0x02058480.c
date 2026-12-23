#pragma pseudocode raw

void FUN_02058480(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_02171098 = 0x00;
  iVar1 = DAT_021710e0;
  do {
    if (*(byte *)(iVar1 + 0xac) != 0) {
      (&DAT_0217105c)[iVar2] = (ushort)*(byte *)(iVar1 + 0xac);
      DAT_02171098 = DAT_02171098 + 0x01;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar2 < 0x1e);
  return;
}
