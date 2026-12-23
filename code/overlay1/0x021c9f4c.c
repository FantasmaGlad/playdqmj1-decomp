#pragma pseudocode raw

undefined4 FUN_021c9f4c(void)

{
  int iVar1;
  
  iVar1 = 0xff;
  if (((&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] != 0x00) &&
     ((byte)(&DAT_0221e508)[(int)(uint)DAT_0221e402 >> 2] < 3)) {
    iVar1 = (int)(uint)DAT_0221e402 >> 2;
  }
  if (((&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] != 0) &&
     ((byte)(&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2] < 3)) {
    iVar1 = (int)(uint)DAT_0221e403 >> 2;
  }
  if ((iVar1 == 0xff) ||
     ((ushort)(&DAT_0221e51c)[iVar1] <= (ushort)(&DAT_0221e520)[iVar1])) {
    return 1;
  }
  return 0;
}
