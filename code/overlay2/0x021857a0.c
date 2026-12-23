#pragma pseudocode raw

void FUN_021857a0(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  if (param_1 < 2) {
    FUN_02052b94(0x19,(&DAT_021ee0f8)[param_1 * 4],
                 *(undefined2 *)(&DAT_021ee0fa + param_1 * 4),param_1 * 4,
                 param_4);
    return;
  }
  return;
}
