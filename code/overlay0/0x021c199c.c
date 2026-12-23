#pragma pseudocode raw

void FUN_021c199c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 uStack_15;
  
  uStack_15 = (undefined1)((uint)param_4 >> 0x18);
  _local_18 = CONCAT12(DAT_021db2ea,CONCAT11(DAT_021db2e9,DAT_021db2e8));
  iVar2 = FUN_02041998();
  iVar3 = DAT_021e1160;
  piVar4 = (int *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470);
  if (DAT_021e1160 < 0) {
    if ((*(ushort *)(iVar2 + 2) & 1) != 0) {
      *piVar4 = *piVar4 + *(int *)(param_2 + 4);
    }
  }
  else {
    if ((char)piVar4[2] == 0x00) {
      cVar1 = FUN_02026c8c(*(undefined4 *)(param_1 + 0x10));
      if (cVar1 == 0x00) {
        FUN_021bded4(iVar3,&local_17);
      }
      else if (cVar1 == 0x01) {
        FUN_021bded4(iVar3,&local_18);
      }
      else {
        FUN_021bded4(iVar3,&local_16);
      }
      FUN_021bdf60(DAT_021e1160,0);
      *(undefined1 *)(piVar4 + 2) = 1;
    }
    iVar3 = FUN_021bdf98(DAT_021e1160);
    if (iVar3 != 0) {
      *(undefined1 *)(piVar4 + 2) = 0;
      iVar3 = (uint)*(byte *)(param_1 + 3) * 0x10c;
      *(int *)(param_1 + 0x470 + iVar3) =
           *(int *)(param_1 + 0x470 + iVar3) + *(int *)(param_2 + 4);
    }
  }
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 1;
  return;
}
