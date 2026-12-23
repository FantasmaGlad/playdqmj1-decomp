#pragma pseudocode raw

void FUN_020630b0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4
                 )

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar2 = FUN_020484ec(param_2,param_1 & 0xff,param_3,param_4,param_4);
  FUN_02050f84(5);
  FUN_02052b24(0x19,0x80,param_1 & 0xffff,0);
  uVar1 = FUN_02053fb8(0x19,0,8);
  FUN_02063328(0x19,*(undefined2 *)(param_2 + 0xc),uVar1);
  uVar1 = FUN_02053fb8(0x19,1,8);
  FUN_02052ce8(0x19,param_2,uVar1);
  if (iVar2 == 0) {
    FUN_02052e50(0x19,0xa8,0x29,1,9);
  }
  else {
    uVar5 = (uint)*(ushort *)(param_2 + 0x88);
    FUN_02053458(0x19,uVar5,0,3,9);
    FUN_02052e50(0x19,0xa8,0x1d,4,9);
    uVar3 = param_1;
    if (param_1 == *(byte *)(param_2 + 0x9f)) {
      uVar3 = 0;
    }
    uVar3 = FUN_0203dc18(param_2,uVar3 & 0xff);
    if (uVar5 <= uVar3 && uVar3 != uVar5) {
      FUN_020523f4(3);
    }
    else if (uVar5 <= uVar3) {
      FUN_020523f4(0);
    }
    else {
      FUN_020523f4(5);
    }
    FUN_02053458(0x19,uVar3,1,5,9);
    FUN_020523f4(0);
  }
  if (*(char *)(param_2 + 0x9f) == 0x00) {
    FUN_02052e50(0x19,0x8a,0xf,2,0xb);
  }
  else {
    uVar4 = FUN_02053fb8(0x19,1,0xb);
    FUN_020632a4(0x19,*(undefined1 *)(param_2 + 0x9f),uVar4,1);
  }
  if (param_1 == *(byte *)(param_2 + 0x9f)) {
    FUN_02052e50(0x19,0x8a,0xf,2,0x10);
    return;
  }
  uVar4 = FUN_02053fb8(0x19,1,0x10);
  FUN_020632a4(0x19,param_1,uVar4,1);
  return;
}
