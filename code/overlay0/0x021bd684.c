#pragma pseudocode raw

undefined4
FUN_021bd684(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_02208d14;
  iVar3 = 0;
  do {
    if (puVar4[0x100] != 0x00) {
      iVar2 = param_1[2] - *(int *)(puVar4 + 0x78);
      lVar1 = (longlong)iVar2 * (longlong)iVar2 +
              (longlong)(*param_1 - *(int *)(puVar4 + 0x70)) *
              (longlong)(*param_1 - *(int *)(puVar4 + 0x70)) +
              (longlong)(param_1[1] - *(int *)(puVar4 + 0x74)) *
              (longlong)(param_1[1] - *(int *)(puVar4 + 0x74)) >> 0xc;
      if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((uint)lVar1 < 0x1000)) {
        iVar2 = FUN_0203ea9c(param_1,puVar4 + 0x70,iVar2,param_1[2],param_4);
        iVar2 = FUN_0203ea68(iVar2 - param_2);
        if ((iVar2 + 0x2d000U < 0x5a000) &&
           (param_2 = FUN_0203ea68(param_2 - (*(int *)(puVar4 + 0x8c) + 0xb4000)
                                  ), param_2 + 0x2d000U < 0x5a000)) {
          DAT_021e0d24 = (undefined1)iVar3;
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = puVar4;
          }
          return 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x108;
    if (0xf < iVar3) {
      return 0;
    }
  } while( true );
}
