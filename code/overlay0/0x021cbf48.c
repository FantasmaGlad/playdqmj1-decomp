#pragma pseudocode raw

bool FUN_021cbf48(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (-1 < (char)(&DAT_0220f254)[param_1]) {
    FUN_02038740();
    (&DAT_0220f254)[param_1] = 0xff;
  }
  if (param_2 == 1) {
    uVar1 = FUN_02038024(0x13c,0,0,0);
    (&DAT_0220f254)[param_1] = uVar1;
    FUN_0203825c((int)(char)(&DAT_0220f254)[param_1],1);
  }
  else if (param_2 == 2) {
    uVar1 = FUN_02038024(0x13b,0,0,0);
    (&DAT_0220f254)[param_1] = uVar1;
    FUN_0203825c((int)(char)(&DAT_0220f254)[param_1],1);
  }
  return -1 < (char)(&DAT_0220f254)[param_1];
}
