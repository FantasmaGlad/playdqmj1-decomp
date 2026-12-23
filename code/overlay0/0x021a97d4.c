#pragma pseudocode raw

bool FUN_021a97d4(int param_1)

{
  ushort uVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a9540();
    uVar1 = FUN_0203e650();
    *(ushort *)(param_1 + 0x236) = (uVar1 & 0x1f) + 0x1e;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if ((*(char *)(param_1 + 0x235) == 0x0a) &&
     (*(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1,
     *(short *)(param_1 + 0x236) < 1)) {
    *(undefined1 *)(param_1 + 0x235) = 0x14;
  }
  if (*(char *)(param_1 + 0x235) == 0x14) {
    FUN_021a8138(param_1,0,0);
    *(undefined1 *)(param_1 + 0x235) = 0x1e;
    *(undefined2 *)(param_1 + 0x236) = 0;
  }
  if ((*(char *)(param_1 + 0x235) == 0x1e) &&
     (*(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1,
     0xf < *(short *)(param_1 + 0x236))) {
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x28;
  }
  if (*(char *)(param_1 + 0x235) == 0x28) {
    FUN_02036d54(param_1,0x5a000,0);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    if (1 < *(short *)(param_1 + 0x236)) {
      *(undefined1 *)(param_1 + 0x235) = 100;
    }
  }
  bVar2 = *(char *)(param_1 + 0x235) == 0x64;
  if (bVar2) {
    FUN_021a7de4(param_1,1);
  }
  return bVar2;
}
