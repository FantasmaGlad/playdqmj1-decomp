#pragma pseudocode raw

void FUN_021c5e84(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if (DAT_0221bc9c == 0) {
    return;
  }
  if (DAT_0221bca0 < 0x12c000) {
    iVar4 = FUN_02001ec0(DAT_0221bca0,0x12c000);
  }
  else {
    iVar4 = 0x1000;
  }
  lVar1 = (longlong)iVar4 * (longlong)(DAT_0221b534 - DAT_0221b528) + 0x800;
  lVar2 = (longlong)iVar4 * (longlong)(DAT_0221b538 - DAT_0221b52c) + 0x800;
  lVar3 = (longlong)iVar4 * (longlong)(DAT_0221b53c - DAT_0221b530) + 0x800;
  FUN_021c35b8(DAT_0221b528 +
               ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000)
               ,DAT_0221b52c +
                ((uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000
                ),DAT_0221b530 +
                  ((uint)lVar3 >> 0xc |
                  (int)((ulonglong)lVar3 >> 0x20) * 0x100000));
  FUN_021c35d0(DAT_0221b540,DAT_0221b544,DAT_0221b548);
  FUN_021c3620();
  DAT_0221bca0 = DAT_0221bca0 + 0x1000;
  return;
}
