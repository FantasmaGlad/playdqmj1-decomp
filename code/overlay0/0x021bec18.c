#pragma pseudocode raw

void FUN_021bec18(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  DAT_0220a750 = FUN_0204177c(0x88,4,param_3,param_4,param_4);
  FUN_020096bc(DAT_0220a750,0,0x88);
  *(undefined1 *)(DAT_0220a750 + 0x84) = 1;
  FUN_0203f390(DAT_0220a750);
  FUN_0203f3ac(DAT_0220a750);
  FUN_0203f3c4(0,0x1e000);
  FUN_0203f468(0,0x1555);
  FUN_0203f490(0,0x1000);
  FUN_0203f4b8(0,0xfa000);
  FUN_0203f520(0,0);
  FUN_0203f500(0,0,0,0);
  FUN_0203f4e0(0,0,0x1800,0x18000);
  FUN_0203f7d0(0,1);
  return;
}
