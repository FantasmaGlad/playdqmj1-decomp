#pragma pseudocode raw

void FUN_0205f074(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_02052e50(0x19,0x88,0x7a,param_2,param_3,param_4);
  iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  FUN_02052e50(0x19,0x89,(*(ushort *)(iVar1 + 4) & 0xf) + 0x13,
               param_2 + 6U & 0xff,param_3);
  FUN_02052e50(0x19,0xa8,*(int *)(param_1 + 0x10) + 10U & 0xffff,param_2,
               param_3 + 1U & 0xff);
  FUN_021d6be0(0x19,*(undefined2 *)(param_1 + 0xc),param_2 + 1U & 0xff,
               param_3 + 1U & 0xff,0);
  uVar2 = param_2 + 4;
  FUN_02052e50(0x19,0x96,0x19,uVar2 & 0xff,param_3 + 3U & 0xff);
  uVar3 = param_2 + 8;
  FUN_02053458(0x19,*(undefined1 *)(param_1 + 0x72),0,uVar3 & 0xff,
               param_3 + 3U & 0xff);
  FUN_02052e50(0x19,0x96,0x1a,uVar2 & 0xff,param_3 + 4U & 0xff);
  FUN_02053458(0x19,*(undefined2 *)(param_1 + 0x80),0,uVar3 & 0xff,
               param_3 + 4U & 0xff);
  uVar4 = param_3 + 5U & 0xff;
  FUN_02052e50(0x19,0x96,0x1b,uVar2 & 0xff,uVar4);
  FUN_02053458(0x19,*(undefined2 *)(param_1 + 0x84),0,uVar3 & 0xff,uVar4);
  return;
}
