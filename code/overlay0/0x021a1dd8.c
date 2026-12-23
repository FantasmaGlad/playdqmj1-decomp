#pragma pseudocode raw

void FUN_021a1dd8(uint param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = DAT_021efd10 + (uint)(byte)(&DAT_021f2660)[DAT_021f264c] * 0x20;
  DAT_021efd24 = FUN_021a3a8c();
  DAT_021efd18 = 0;
  DAT_021efd1c = 0;
  FUN_02052e50(0x19,8,0,0,0,param_4);
  bVar4 = *(char *)(iVar3 + 10) == 0x00;
  if (param_1 < 2) {
    if (param_1 == 0) {
      FUN_02057e00(2,1);
    }
    else {
      FUN_02057e00(1,2);
    }
    if (DAT_021efd24 == 0) {
      if ((&DAT_0216b7bc)[param_1] == -1) {
        FUN_02052e50(0x19,0x88,100,0,0,param_4);
        FUN_020528d4(0x19,1);
        DAT_021efd18 = 0;
        DAT_021efd1c = 1;
        DAT_021f2654 = 4;
        FUN_02052e50(0x19,0x88,0x62,0,0xf);
        uVar1 = FUN_021a117c(iVar3);
        switch(uVar1) {
        case 0:
          FUN_02052e50(0x19,0x97,bVar4 + 0x1d,0,0x10);
          FUN_02052e50(0x19,2,*(undefined1 *)(iVar3 + 4),1,0x10);
          FUN_02052e50(0x19,0x88,*(byte *)(iVar3 + 4) + 0x44,0,0x11);
          FUN_02052e50(0x19,8,0,1,0x11);
          break;
        case 1:
          FUN_02052e50(0x19,0x97,bVar4 + 0x1d,0,0x10);
          FUN_021d6be0(0x19,*(undefined2 *)(iVar3 + 6),1,0x10,0);
          iVar3 = FUN_02047dd8(*(undefined2 *)(iVar3 + 6));
          FUN_02052e50(0x19,0x88,((*(ushort *)(iVar3 + 4) & 0xff) >> 4) + 0x44,0
                       ,0x11);
          FUN_02052e50(0x19,8,0,1,0x11);
          break;
        case 2:
          FUN_02052e50(0x19,0x97,bVar4 + 0x1d,0,0x10);
          FUN_02052e50(0x19,0x8d,*(byte *)(iVar3 + 5) + 0x1b,1,0x10);
          break;
        case 3:
          FUN_02052e50(0x19,0x97,bVar4 + 0x1d,0,0x10);
          FUN_02052e50(0x19,0x8d,*(byte *)(iVar3 + 5) + 0x1b,1,0x10);
          FUN_02052e50(0x19,0x88,*(byte *)(iVar3 + 4) + 0x44,0,0x11);
          FUN_02052e50(0x19,2,*(undefined1 *)(iVar3 + 4),1,0x11);
        }
        FUN_020528d4(0x19,2);
      }
      else {
        FUN_0205f1e8(&DAT_0208f850 +
                     (&DAT_0216b7bc)
                     [-((int)((DAT_021efd20 + 1) * -0x80000000) >> 0x1f)] * 0x65
                     ,(&DAT_0216b7bc)
                      [-((int)((DAT_021efd20 + 1) * -0x80000000) >> 0x1f)] &
                      0xff,1,9);
        DAT_021efd18 = 1;
        DAT_021efd1c = 1;
        DAT_021f2654 = 0;
        DAT_021de360 = *(short *)(&DAT_0208f85c +
                                 (&DAT_0216b7bc)
                                 [-((int)((DAT_021efd20 + 1) * -0x80000000) >>
                                   0x1f)] * 0x65);
      }
    }
    else {
      FUN_0205f1e8(&DAT_021efd2c + (uint)DAT_021f264c * 0x194,(uint)DAT_021f264c
                   ,1,9);
      DAT_021de360 = *(short *)(&DAT_021efd38 + (uint)DAT_021f264c * 0x194);
      DAT_021efd18 = 1;
      DAT_021efd1c = 1;
      DAT_021f2654 = 0;
    }
  }
  else {
    FUN_02057e00(1,1);
    puVar2 = &DAT_0216b7bc;
    if (DAT_0216b7bc == -1) {
      puVar2 = (undefined2 *)(int)DAT_0216b7be;
    }
    if (DAT_0216b7bc != -1 || puVar2 != (undefined2 *)0xffffffff) {
      if ((&DAT_0216b7b6)[param_1 - 3] != -1) {
        DAT_021efd18 = 1;
        DAT_021efd1c = 1;
        DAT_021f2654 = 2;
        DAT_021de360 = (&DAT_0216b7b6)[param_1 - 3];
        FUN_020528d4(0x19);
        FUN_02052e50(0x19,0x88,10,0,0,param_4);
        FUN_02063bd0((int)(short)(&DAT_0216b7b6)[param_1 - 3]);
        FUN_020528d4(0x19,2);
        goto LAB_021a22dc;
      }
    }
    DAT_021efd18 = 0;
    FUN_02052e50(0x19,0x88,0x3c,0,0,param_4);
  }
LAB_021a22dc:
  FUN_021a173c(DAT_021f2654);
  return;
}
