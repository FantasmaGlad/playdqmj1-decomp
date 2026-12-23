#pragma pseudocode raw

uint FUN_021bdb68(undefined1 param_1,undefined1 param_2,char param_3,int param_4
                 ,undefined1 param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0xffff;
  iVar5 = param_4;
  uVar2 = FUN_021bdb34();
  if (-1 < (int)uVar2) {
    iVar4 = uVar2 * 0x20c;
    FUN_020096bc(&DAT_02209eb6 + iVar4,0);
    (&DAT_02209eb6)[iVar4] = 1;
    (&DAT_02209eb8)[iVar4] = param_1;
    (&DAT_02209eb9)[iVar4] = param_2;
    (&DAT_02209eba)[iVar4] = param_3;
    bVar1 = param_3 - 2;
    (&DAT_02209ebb)[iVar4] = (char)param_4;
    if (param_6 == 3) {
      bVar1 = FUN_02001fe4((uint)bVar1 << 1,3);
    }
    (&DAT_02209ebc)[iVar4] = bVar1;
    uVar3 = param_4 - 2U & 0xff;
    if (param_6 == 3) {
      uVar3 = FUN_02001fe4(uVar3 << 1,3);
      uVar3 = uVar3 & 0xff;
    }
    else if (param_6 == 2) {
      uVar3 = FUN_02001fe4(uVar3 << 1,3);
      uVar3 = uVar3 & 0xff;
    }
    (&DAT_02209ebd)[iVar4] = (char)uVar3;
    (&DAT_02209ebe)[iVar4] = (char)param_6;
    *(short *)(&DAT_02209ec0 + iVar4) = (short)(uVar2 << 7) + 0xe0;
    FUN_020466e0(1,0x6000800,&DAT_0209b5d0,param_5,iVar5);
    FUN_02042fb8((&DAT_02209eb8)[iVar4],(&DAT_02209eb9)[iVar4],
                 (&DAT_02209eba)[iVar4] + -2,(&DAT_02209ebd)[iVar4],param_6);
    FUN_020435f0(0xf);
    FUN_02043cd4((&DAT_02209eba)[iVar4] + -2,(&DAT_02209ebd)[iVar4],
                 (&DAT_02209ebe)[iVar4]);
    uVar3 = uVar2 & 0xffff;
  }
  return uVar3;
}
