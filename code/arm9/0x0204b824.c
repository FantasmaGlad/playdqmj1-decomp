#pragma pseudocode raw

uint FUN_0204b824(int param_1)

{
  DAT_0216e4e0 = param_1;
  DAT_0216e4dc = 0;
  do {
    DAT_0216e4dc = DAT_0216e4dc + 1;
  } while (*(char *)(param_1 + (uint)DAT_0216e4dc) != 0x00);
  return (uint)DAT_0216e4dc;
}
