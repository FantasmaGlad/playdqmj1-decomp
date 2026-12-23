#pragma pseudocode raw

void FUN_021a89cc(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,1,0,param_4,param_4);
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if ((*(ushort *)(param_1 + 0x236) & 3) == 0) {
    piVar2 = (int *)FUN_021b0124(*(undefined1 *)(param_1 + 0x270));
    iVar5 = *(int *)(param_1 + 0x74) - piVar2[1];
    iVar3 = *(int *)(param_1 + 0x70) - *piVar2;
    iVar4 = *(int *)(param_1 + 0x78) - piVar2[2];
    lVar1 = (longlong)iVar4 * (longlong)iVar4 +
            (longlong)iVar3 * (longlong)iVar3 +
            (longlong)iVar5 * (longlong)iVar5 >> 0xc;
    if (((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x1000)) &&
       (iVar3 = FUN_021b0140(*(undefined1 *)(param_1 + 0x270)), -1 < iVar3)) {
      *(char *)(param_1 + 0x270) = (char)iVar3;
    }
    FUN_02036d14(param_1,piVar2);
  }
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  return;
}
