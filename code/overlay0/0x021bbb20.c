#pragma pseudocode raw

bool FUN_021bbb20(int param_1,int *param_2,undefined4 param_3,undefined4 param_4
                 )

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_1 + 0x194);
  bVar6 = *(char *)(param_1 + 0x180) == 0x05;
  if (bVar6) {
    unaff_r5 = 0;
  }
  if (!bVar6) {
    unaff_r5 = 1;
  }
  iVar3 = FUN_02001ec0(param_2[1] - iVar3,*(int *)(param_1 + 0x188) - iVar3,
                       iVar3,param_4,param_4);
  lVar1 = (longlong)iVar3 *
          (longlong)(*(int *)(param_1 + 0x184) - *(int *)(param_1 + 400)) +
          0x800;
  *param_2 = *(int *)(param_1 + 400) +
             ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000);
  lVar1 = (longlong)iVar3 *
          (longlong)(*(int *)(param_1 + 0x18c) - *(int *)(param_1 + 0x198)) +
          0x800;
  param_2[2] = *(int *)(param_1 + 0x198) +
               ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000)
  ;
  if (unaff_r5 == 1) {
    iVar3 = param_2[1] - *(int *)(param_1 + 0x194);
    iVar5 = *param_2 - *(int *)(param_1 + 400);
    iVar4 = param_2[2] - *(int *)(param_1 + 0x198);
    lVar1 = (longlong)iVar4 * (longlong)iVar4 +
            (longlong)iVar5 * (longlong)iVar5 +
            (longlong)iVar3 * (longlong)iVar3;
    uVar2 = 0x28f;
  }
  else {
    iVar3 = param_2[1] - *(int *)(param_1 + 0x188);
    iVar5 = *param_2 - *(int *)(param_1 + 0x184);
    iVar4 = param_2[2] - *(int *)(param_1 + 0x18c);
    lVar1 = (longlong)iVar4 * (longlong)iVar4 +
            (longlong)iVar5 * (longlong)iVar5 +
            (longlong)iVar3 * (longlong)iVar3;
    uVar2 = 0xa3e;
  }
  return (int)(uint)((uint)(lVar1 >> 0xc) < uVar2) <=
         (int)((ulonglong)(lVar1 >> 0xc) >> 0x20);
}
