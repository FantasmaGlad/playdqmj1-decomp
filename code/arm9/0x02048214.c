#pragma pseudocode raw

void FUN_02048214(void)

{
  FUN_02041580(3);
  if (DAT_0208d4f8 == 1) {
    return;
  }
  FUN_0204a7d0();
  _DAT_04001000 = _DAT_04001000 & 0xffffe0ff;
  FUN_020483e4(0);
  if ((code *)(&PTR_FUN_0207782c)[(short)(ushort)DAT_0216b768 * 3] !=
      (code *)0x0) {
    (*(code *)(&PTR_FUN_0207782c)[(short)(ushort)DAT_0216b768 * 3])();
  }
  FUN_02002744(0);
  FUN_0203ee84(3);
  FUN_0203ee84(4);
  FUN_0203ef58();
  _DAT_04001050 = 0;
  _DAT_04000050 = 0;
  return;
}
