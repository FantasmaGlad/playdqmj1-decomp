#pragma pseudocode raw

void FUN_0204bb70(byte *param_1,byte param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0204b108();
  DAT_0216e501 = DAT_0216e501 + 1 & 1;
  DAT_0216ed0c = 0;
  DAT_0216e4f6 = 0xffff;
  DAT_0216e4f8 = 0;
  DAT_0216ed10 = 0;
  DAT_0216ed14 = 0;
  FUN_020516bc();
  FUN_020510f8(1);
  puVar2 = (undefined4 *)FUN_0204b108();
  *puVar2 = param_1;
  *(byte *)((int)puVar2 + 9) = *param_1 & 7;
  if (param_1[1] != 0) {
    param_2 = param_1[1];
  }
  *(byte *)((int)puVar2 + 5) = param_2;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(short *)((int)puVar2 + 0xe) = (short)param_3;
  iVar3 = 0;
  *(undefined2 *)((int)puVar2 + 0x12) = 0;
  *(short *)(puVar2 + 4) =
       ((short)((ulonglong)((longlong)param_3 * 0x2aaaaaab) >> 0x20) -
       (short)(param_3 >> 0x1f)) * 6;
  *(char *)((int)puVar2 + 7) =
       (char)((ulonglong)((longlong)(int)*(short *)(puVar2 + 4) * 0x2aaaaaab) >>
             0x20) - (char)((int)*(short *)(puVar2 + 4) >> 0x1f);
  *(undefined2 *)(puVar2 + 3) = 0;
  if (*(char *)((int)puVar2 + 5) != 0x00) {
    do {
      *(undefined1 *)((int)puVar2 + iVar3 + 0x16) = 0;
      *(undefined1 *)((int)puVar2 + iVar3 + 0x110) = 0;
      *(undefined1 *)((int)puVar2 + iVar3 + 0x20a) = 0;
      iVar4 = iVar3 + 1;
      *(byte *)((int)puVar2 + iVar3 + 0x304) = param_1[2];
      iVar3 = iVar4;
    } while (iVar4 < (int)(uint)*(byte *)((int)puVar2 + 5));
  }
  if (DAT_0216ed1c != 0) {
    *(undefined1 *)((int)puVar2 + param_3 + 0x16) = 4;
  }
  *(short *)((int)puVar2 + 10) = *(short *)(puVar2 + 4) * 3;
  FUN_0204b6d4();
  FUN_02050f84(0xffffffff);
  if (DAT_0216e3d8 != 0x01) {
    FUN_020521dc();
    if (param_4 != 0) {
      FUN_0205205c(puVar2,0);
    }
    DAT_0216ed1c = 0;
    return;
  }
  if ((*(byte *)*puVar2 & 0x40) != 0) {
    FUN_0204ba50();
    FUN_0205205c(puVar2,0x19);
    return;
  }
  FUN_02053f2c(0x19);
  FUN_0204ba50();
  if (param_4 == 0) {
    return;
  }
  DAT_0216e4f6 = *(undefined2 *)(iVar1 + 0xe);
  FUN_0205205c(puVar2,0x19);
  DAT_0216e4f6 = 0xffff;
  return;
}
