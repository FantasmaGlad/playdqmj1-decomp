#pragma pseudocode raw

undefined4 FUN_0219c09c(short param_1,uint param_2)

{
  if (DAT_021ef31c == 0x00) {
    if (param_2 == *(byte *)((int)&DAT_0208f85c + param_1 * 0x194 + 3)) {
      return 1;
    }
  }
  else if (DAT_021ef31c == 0x02) {
    if (param_2 == *(byte *)((int)&DAT_0208f85c + param_1 * 0x194 + 2)) {
      return 1;
    }
  }
  else if (param_2 == *(ushort *)(&DAT_0208f85c + param_1 * 0x65)) {
    return 1;
  }
  return 0;
}
