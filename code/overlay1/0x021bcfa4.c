#pragma pseudocode raw

void FUN_021bcfa4(int param_1)

{
  param_1 = param_1 * 0x1f8;
  (&DAT_0221d615)[param_1] = (&DAT_0221d615)[param_1] & 0xf9;
  (&DAT_0221d623)[param_1] = (&DAT_0221d623)[param_1] & 0x9f;
  (&DAT_0221d62a)[param_1] = (&DAT_0221d62a)[param_1] & 0xaf;
  return;
}
