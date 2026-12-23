#pragma pseudocode raw

void FUN_0219be84(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_021ef324 == 0x01) {
    iVar1 = (int)DAT_021ef312;
    FUN_02067714(&DAT_0208f850 + iVar1 * 0x65,
                 *(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65),
                 (&DAT_0208f860)[iVar1 * 0x65] & 0xff,&DAT_0208f85c,in_r3);
    FUN_02067ab8(&DAT_021ef42c);
    FUN_02052b24(0x13,0x97,0x35,0);
    return;
  }
  FUN_02067ab8(&DAT_021ef42c);
  FUN_02052b24(0x13,0x97,0x37,0);
  return;
}
