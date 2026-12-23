#pragma pseudocode raw

void FUN_0219e1e8(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  
  cVar1 = (char)(param_1 >> 0x1f);
  DAT_021ef641 = (char)param_1;
  DAT_021ef661 = DAT_021ef641 +
                 ((char)((ulonglong)((longlong)param_1 * 0x55555556) >> 0x20) -
                 cVar1) * -3;
  DAT_021ef660 = (char)((ulonglong)((longlong)param_1 * 0x55555556) >> 0x20) -
                 cVar1;
  pcVar2 = &DAT_021ef790;
  puVar3 = &DAT_021ef664;
  iVar4 = 0;
  do {
    if (*pcVar2 == 0x01) {
      FUN_0204a918(puVar3,7);
      *pcVar2 = 0x02;
    }
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 1;
    puVar3 = puVar3 + 0x18;
  } while (iVar4 < 0xc);
  (&DAT_021ef790)[param_1] = 1;
  FUN_0204a918(&DAT_021ef664 + param_1 * 0x18,5,&DAT_021ef790,1,param_4);
  return;
}
