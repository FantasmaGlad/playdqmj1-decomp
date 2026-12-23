#pragma pseudocode raw

void FUN_0219b0d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 uStack_28;
  
  local_2b = DAT_021db1d9;
  local_2c = DAT_021db1d8;
  bVar2 = 0;
  uStack_28 = param_4;
  FUN_02052e50(0x19,0x96,7,param_1);
  uVar3 = 0;
  uVar4 = (uint)DAT_021ef324;
  if (uVar4 != 0) {
    do {
      if (DAT_021ef326 != (&DAT_021ef326)[uVar3]) {
        bVar2 = 1;
        break;
      }
      bVar2 = bVar2 + 1;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < uVar4);
  }
  if (DAT_021ef31c == 0x00) {
    FUN_02052e50(0x19,0x88,DAT_021ef326 + 0x44,param_1);
    FUN_021d6b2c(0x19,(int)DAT_021ef326,param_1 + 1U & 0xff,param_2 + 2U & 0xff)
    ;
    FUN_02053028(0x19,&local_2c,param_1 + 0xdU & 0xff,param_2 + 3U & 0xff);
    FUN_02053458(0x19,bVar2,0,param_1 + 0xeU & 0xff);
    return;
  }
  if (DAT_021ef31c != 0x02) {
    if (1 < bVar2) {
      iVar1 = FUN_02047dd8((int)DAT_021ef326);
      FUN_02052e50(0x19,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                   param_1);
      FUN_021d6be0(0x19,(int)DAT_021ef326,param_1 + 1U & 0xff,
                   param_2 + 1U & 0xff);
      FUN_02053028(0x19,&local_2c,param_1 + 0xdU & 0xff,param_2 + 2U & 0xff);
      FUN_02053458(0x19,bVar2,0,param_1 + 0xeU & 0xff);
      return;
    }
    uVar3 = 0;
    if (uVar4 == 0) {
      return;
    }
    do {
      iVar1 = FUN_02047dd8((int)(&DAT_021ef326)[uVar3]);
      FUN_02052e50(0x19,0x88,((*(ushort *)(iVar1 + 4) & 0xff) >> 4) + 0x44,
                   param_1);
      FUN_021d6be0(0x19,(int)(&DAT_021ef326)[uVar3],param_1 + 1U & 0xff,
                   param_2 + 1 + uVar3 & 0xff);
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_021ef324);
    return;
  }
  if (1 < bVar2) {
    FUN_02052e50(0x19,0x8d,DAT_021ef326 + 0x1b,param_1 + 1U & 0xff);
    FUN_02053028(0x19,&local_2c,param_1 + 0xdU & 0xff,param_2 + 3U & 0xff);
    FUN_02053458(0x19,bVar2,0,param_1 + 0xeU & 0xff);
    return;
  }
  uVar3 = 0;
  if (uVar4 == 0) {
    return;
  }
  do {
    FUN_02052e50(0x19,0x8d,(&DAT_021ef326)[uVar3] + 0x1b,param_1 + 1U & 0xff);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < DAT_021ef324);
  return;
}
