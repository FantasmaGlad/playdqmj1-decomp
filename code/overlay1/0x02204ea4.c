#pragma pseudocode raw

undefined4 FUN_02204ea4(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = 0x01;
  if ((&DAT_0221e508)[(int)(uint)DAT_0221e46a >> 2] != 0x01) {
    cVar1 = (&DAT_0221e508)[(int)(uint)DAT_0221e46a >> 2];
  }
  if (((&DAT_0221e508)[(int)(uint)DAT_0221e46a >> 2] != 0x01 &&
       cVar1 != 0x02) || (iVar2 = FUN_02048984(DAT_0221e46b), iVar2 != 0)) {
    return 0;
  }
  return 1;
}
