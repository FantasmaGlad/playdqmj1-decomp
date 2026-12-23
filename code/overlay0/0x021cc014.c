#pragma pseudocode raw

undefined4 FUN_021cc014(int param_1)

{
  if ((char)(&DAT_0220f254)[param_1] < 0) {
    return 0;
  }
  FUN_02038740((int)(char)(&DAT_0220f254)[param_1]);
  (&DAT_0220f254)[param_1] = 0xff;
  return 1;
}
