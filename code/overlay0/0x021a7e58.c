#pragma pseudocode raw

int FUN_021a7e58(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4,undefined4 param_5,char param_6,
                undefined1 param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  if ((DAT_021f3180 == param_6) && (iVar4 = FUN_021a7db0(), -1 < iVar4)) {
    iVar3 = FUN_021bcf10(param_1);
    iVar2 = iVar4 * 0x274;
    sVar1 = *(short *)(iVar3 + 2);
    FUN_020096bc(&DAT_021f31e4 + iVar2,0);
    (&DAT_021f3414)[iVar2] = 1;
    (&DAT_021f3416)[iVar4 * 0x13a] = (short)param_1;
    (&DAT_021f32f2)[iVar4 * 0x13a] = sVar1 + 0x3d;
    (&DAT_021f3415)[iVar2] = param_6;
    (&DAT_021f3448)[iVar4 * 0x9d] = param_5;
    (&DAT_021f343c)[iVar4 * 0x9d] = param_2;
    (&DAT_021f3440)[iVar4 * 0x9d] = param_3;
    (&DAT_021f3444)[iVar4 * 0x9d] = param_4;
    FUN_021a7de4(&DAT_021f31e4 + iVar2,0);
    (&DAT_021f3454)[iVar2] = param_7;
    *(undefined4 *)(&DAT_021f344c + iVar2) = 0x400000;
    iVar3 = FUN_021bcf10((int)(short)(&DAT_021f3416)[iVar4 * 0x13a]);
    *(undefined4 *)(&DAT_021f3450 + iVar2) = *(undefined4 *)(iVar3 + 0xc);
  }
  return iVar4;
}
