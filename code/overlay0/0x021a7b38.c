#pragma pseudocode raw

int FUN_021a7b38(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar3 = 0;
  iVar1 = FUN_020414a8(7,0x19000);
  if (iVar1 != 0) {
    iVar1 = FUN_020416bc(7,0x18008,4);
    if (iVar1 != 0) {
      uVar2 = FUN_0203dd80(0xffffffff);
      FUN_0201d200(auStack_20,&s_021de478,param_1,uVar2);
      iVar3 = FUN_02041cc8(auStack_20,iVar1,0x18008);
      if (iVar3 == 0) {
        FUN_0201d200(auStack_20,&s_021de490,param_1);
        iVar3 = FUN_02041cc8(auStack_20,iVar1,0x18008);
      }
      if (iVar3 != 0) {
        FUN_02009750(iVar1 + 8,0x6860000,0x18008);
        FUN_02007c80(0x6860000,0x18008);
      }
      FUN_020417a0(7,iVar1);
    }
    FUN_02041580(7);
  }
  return iVar3;
}
