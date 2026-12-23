#pragma pseudocode raw

void FUN_021d0844(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0203b95c((int)DAT_0220f4cd);
  FUN_02052b94(0x19,8,0);
  FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
  FUN_02067a94(*(undefined1 *)(iVar1 + DAT_0220f2dc + 0xa0));
  FUN_02052e50(0x19,0x8e,0x6e,0,0,in_r3);
  FUN_0206774c(0,0,iVar1,*(undefined2 *)(iVar1 + 0xc));
  iVar2 = FUN_020394c4((int)DAT_021e116a);
  FUN_02067a94(*(undefined1 *)(iVar2 + 0x16));
  FUN_02052e50(0x19,0x8e,0x6f,0,4);
  FUN_02067a94(*(undefined1 *)(iVar1 + DAT_0220f2dc + 0xa0));
  FUN_02052e50(0x19,0x8e,0x44,0,10);
  return;
}
