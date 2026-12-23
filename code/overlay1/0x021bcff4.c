#pragma pseudocode raw

void FUN_021bcff4(uint param_1,uint param_2,undefined4 param_3,
                 undefined4 param_4)

{
  FUN_020677e8(&DAT_0221d438 + param_2 * 0x1f8,(&DAT_0221d458)[param_2 * 0xfc],0
               ,&DAT_0221d438,param_4);
  FUN_020677a0((param_2 & 4) != (uint)DAT_0221e402);
  DAT_0221e424 = 1;
  DAT_0221e426 = 2;
  DAT_0221e428 = FUN_021dffa4(param_1,param_2,param_3);
  if ((&DAT_0221e508)[(int)param_2 >> 2] == 0x02) {
    DAT_0221e428 = 0x1cc;
  }
  FUN_02067994(param_1 & 0xffff);
  return;
}
