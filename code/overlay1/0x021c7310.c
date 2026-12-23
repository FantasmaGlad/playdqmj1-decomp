#pragma pseudocode raw

void FUN_021c7310(int param_1)

{
  if ((&DAT_0221bcec)[param_1 * 0x9b] == 0) {
    return;
  }
  if ((&DAT_0221bcf0)[param_1 * 0x9b] != 0) {
    FUN_021c7708(&DAT_0221bcf4 + param_1 * 0x26c);
  }
  FUN_021c788c(&DAT_0221bcf4 + param_1 * 0x26c);
  return;
}
