#pragma pseudocode raw

void FUN_021d0f80(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_02052e50(0x19,8,0,0,0);
  FUN_02052b24(0x19,0x8d,0x12,0);
  if ((param_1 != 0) || (DAT_0220f72f == 0x07)) {
    FUN_02052e50(0x19,0x8d,0x13,0,4);
  }
  FUN_02052e50(0x19,0x8d,0x1b,10,6);
  FUN_02053458(0x19,*(undefined4 *)
                     (&DAT_021e1170 + (DAT_0220f72d - param_1) * 4),0,0xe,6);
  FUN_02052e50(0x19,0x8d,0x14,0,10);
  uVar1 = 0;
  if (DAT_02099f30 == 0) {
    return;
  }
  do {
    uVar2 = uVar1 * 2 + 0xc;
    FUN_02052e50(0x19,0x88,
                 *(byte *)((int)&DAT_0208f85c +
                          (uint)(byte)(&DAT_02099f32)[uVar1] * 0x194 + 3) + 0x44
                 ,0,uVar2 & 0xff);
    FUN_02052e50(0x19,0x82,uVar1 + 1,1,uVar2 & 0xff);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < DAT_02099f30);
  return;
}
