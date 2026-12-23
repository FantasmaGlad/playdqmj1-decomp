#pragma pseudocode raw

bool FUN_021af9a8(ushort param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,int param_5,undefined1 param_6)

{
  longlong lVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)FUN_021af974();
  if (puVar2 != (ushort *)0x0) {
    lVar1 = (longlong)param_5 * (longlong)param_5 + 0x800;
    *puVar2 = param_1 & 0xff;
    *(uint *)(puVar2 + 8) =
         (uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000;
    *(undefined1 *)(puVar2 + 1) = param_6;
    *(undefined4 *)(puVar2 + 2) = param_2;
    *(undefined4 *)(puVar2 + 4) = param_3;
    *(undefined4 *)(puVar2 + 6) = param_4;
  }
  return puVar2 != (ushort *)0x0;
}
