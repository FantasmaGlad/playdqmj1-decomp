#pragma pseudocode raw

void FUN_02204358(int param_1)

{
  if ((DAT_0221e400 == 0x01 || DAT_0221e400 == 0x11) || DAT_0221e400 == 0x21)
  {
    (*(code *)(&PTR_FUN_0221b5f8)
              [*(byte *)(DAT_0221ea3c +
                        (uint)(byte)(&DAT_0221d5d7)[param_1 * 0x1f8])])();
    return;
  }
  return;
}
