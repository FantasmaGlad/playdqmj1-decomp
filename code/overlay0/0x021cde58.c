#pragma pseudocode raw

undefined4
FUN_021cde58(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_020484ec(param_2,param_3,param_3,param_4,param_4);
  if (iVar2 == 0) {
    FUN_02052b24(param_1,0x81,0x15,param_4 & 0xffff);
  }
  else if (param_3 == *(byte *)(param_2 + 0x9f)) {
    FUN_021d6808(param_1,param_2,param_4 - 1);
  }
  else {
    uVar4 = (uint)*(ushort *)(param_2 + 0x88);
    uVar3 = FUN_0203dc18(param_2,param_3);
    FUN_02053114(param_1,uVar4,param_4 + 4 & 0xffff,0);
    uVar1 = FUN_02052b24(param_1,0x81,0x14,param_4 + 5 & 0xffff);
    if (uVar3 >= uVar4 && uVar3 != uVar4) {
      uVar1 = 3;
    }
    if (uVar3 <= uVar4) {
      if (uVar3 < uVar4) {
        uVar1 = 5;
      }
      else {
        uVar1 = 0;
      }
    }
    FUN_020523f4(uVar1);
    FUN_02053114(param_1,uVar3,param_4 + 8 & 0xffff,0);
    FUN_020523f4(0);
  }
  return 1;
}
