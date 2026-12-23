#pragma pseudocode raw

void FUN_021c7008(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  param_1 = param_1 * 0x26c;
  if ((&DAT_0221bcd8)[param_1] != 0x00) {
    return;
  }
  if (*(int *)(&DAT_0221bedc + param_1) == 0) {
    return;
  }
  if (*(int *)(&DAT_0221befc + param_1) < *(int *)(&DAT_0221bef8 + param_1)) {
    iVar3 = FUN_02001ec0();
  }
  else {
    iVar3 = 0x1000;
  }
  lVar1 = (longlong)iVar3 *
          (longlong)
          (*(int *)(&DAT_0221beec + param_1) - *(int *)(&DAT_0221bee0 + param_1)
          ) + 0x800;
  lVar2 = (longlong)iVar3 *
          (longlong)
          (*(int *)(&DAT_0221bef0 + param_1) - *(int *)(&DAT_0221bee4 + param_1)
          ) + 0x800;
  *(uint *)(&DAT_0221beb4 + param_1) =
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) +
       *(int *)(&DAT_0221bee0 + param_1);
  *(uint *)(&DAT_0221beb8 + param_1) =
       ((uint)lVar2 >> 0xc | (int)((ulonglong)lVar2 >> 0x20) * 0x100000) +
       *(int *)(&DAT_0221bee4 + param_1);
  lVar1 = (longlong)iVar3 *
          (longlong)
          (*(int *)(&DAT_0221bef4 + param_1) - *(int *)(&DAT_0221bee8 + param_1)
          ) + 0x800;
  *(uint *)(&DAT_0221bebc + param_1) =
       ((uint)lVar1 >> 0xc | (int)((ulonglong)lVar1 >> 0x20) * 0x100000) +
       *(int *)(&DAT_0221bee8 + param_1);
  iVar3 = *(int *)(&DAT_0221befc + param_1);
  *(int *)(&DAT_0221befc + param_1) = iVar3 + 0x1000;
  if (*(int *)(&DAT_0221bef8 + param_1) <= iVar3 + 0x1000) {
    *(undefined4 *)(&DAT_0221bedc + param_1) = 0;
  }
  FUN_02036c24(&DAT_0221bcf4 + param_1,*(undefined4 *)(&DAT_0221beb4 + param_1),
               *(undefined4 *)(&DAT_0221beb8 + param_1),
               *(undefined4 *)(&DAT_0221bebc + param_1),param_4);
  return;
}
