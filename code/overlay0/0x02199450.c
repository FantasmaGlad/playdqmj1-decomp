#pragma pseudocode raw

void FUN_02199450(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_02099f30 == 0x01 && param_2 == 0) {
    FUN_020523f4(5);
    FUN_0204e730(param_2,1);
  }
  iVar1 = FUN_0204b868(param_2);
  if (*(char *)((int)&DAT_0208f85c + iVar1 * 0x194 + 3) == 0x08) {
    FUN_020523f4(5);
    FUN_0204e730(param_2,1);
  }
  FUN_0204cd90(3,1);
  iVar1 = FUN_0204b868(param_2);
  iVar1 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + iVar1 * 0x65));
  FUN_02052b24(param_1,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,0);
  uVar2 = FUN_0204b868(param_2);
  FUN_02052b24(param_1,0x87,uVar2,1);
  FUN_020523f4(0);
  return;
}
