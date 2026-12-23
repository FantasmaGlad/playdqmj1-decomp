#pragma pseudocode raw

int FUN_0218c308(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    pbVar1 = (byte *)FUN_02047dd8(iVar2);
    if (param_1 == *pbVar1) {
      return (int)(short)iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x160);
  return 0;
}
