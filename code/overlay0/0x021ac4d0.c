#pragma pseudocode raw

char FUN_021ac4d0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined4 local_10;
  int local_c;
  undefined4 uStack_8;
  
  local_10 = *param_1;
  local_c = param_1[1];
  uStack_8 = param_1[2];
  iVar2 = FUN_021abbe4(0);
  local_c = local_c + *(int *)(iVar2 + 0xa4);
  lVar3 = FUN_021abcec(&local_10);
  iVar2 = (int)((ulonglong)lVar3 >> 0x20);
  if (iVar2 < (int)(uint)((uint)lVar3 < 0x400)) {
    return 0x04;
  }
  if (iVar2 < (int)(uint)((uint)lVar3 < 0x6400)) {
    lVar3 = (lVar3 + -0x400) * 0x16;
    cVar1 = FUN_020271d0((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0x6000);
    return cVar1 + 0x04;
  }
  return 0x1f;
}
