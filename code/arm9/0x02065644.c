#pragma pseudocode raw

void FUN_02065644(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  bVar1 = DAT_02181f8e & 1;
  bVar3 = (DAT_02181f8e & 2) == 0;
  iVar2 = FUN_0203dce0();
  if (bVar1 != 0) {
    if (bVar3) {
      if (iVar2 == 0) {
        FUN_02067654(0,param_2,1,3,param_3,param_4);
      }
      else {
        FUN_02067654(0,param_2,1,4,param_3,param_4);
      }
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x10;
      *(undefined1 *)(param_1 + 0xf2) = 0;
      *(undefined1 *)(param_1 + 0xfb) = 1;
      return;
    }
    if ((DAT_02181f8e & 4) == 0) {
      DAT_02078322 = DAT_02181fd8;
      FUN_020652e0(param_1,param_2,1,param_3);
      return;
    }
    if (iVar2 == 0) {
      FUN_02067654(0,param_2,1,2,param_3,param_4);
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x10;
      *(undefined1 *)(param_1 + 0xf2) = 0;
      *(undefined1 *)(param_1 + 0xfb) = 1;
      return;
    }
    DAT_02078322 = DAT_02181fd8;
    FUN_020652e0(param_1,param_2,0,param_3);
    return;
  }
  if (bVar3) {
    FUN_02067654(0,param_2,0,1,param_3,param_4);
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x10;
    *(undefined1 *)(param_1 + 0xf2) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return;
  }
  if (DAT_02181fb8 == -1) {
    DAT_02078322 = DAT_02181fd8;
    FUN_020652e0(param_1,param_2,0,param_3);
    return;
  }
  if (iVar2 == 4) {
    param_2 = 2;
    param_3 = 0;
  }
  FUN_02067654(0,param_2,0,1,param_3,param_4);
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 0x10;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  *(undefined1 *)(param_1 + 0xfb) = 1;
  return;
}
