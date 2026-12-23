#pragma pseudocode raw

undefined4 FUN_021d4f00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_c [4];
  
  local_c[0] = DAT_021db32c;
  if (DAT_022103f8 == 0x00) {
    FUN_02050680();
    FUN_02050720(0xd,8);
    uVar1 = FUN_020508c8();
    uVar2 = FUN_020508c8();
    FUN_020096bc(uVar2,0xff,0x11);
    FUN_02009750(local_c,uVar1,1);
    FUN_02050794();
    DAT_022103f8 = 0x0a;
  }
  else if (DAT_022103f8 == 0x05) {
    iVar3 = FUN_021d405c(4,0,0,0);
    if (iVar3 != 0) {
      DAT_022103f8 = 0x0a;
    }
  }
  else if (DAT_022103f8 == 0x0a) {
    iVar3 = FUN_02050b34();
    if (iVar3 == 5) {
      FUN_02052e50(0x14,8,0,0xd,0);
      FUN_02052e50(0x14,0x85,0x80,0xd,0);
      return 0;
    }
    iVar3 = FUN_0205091c();
    if (iVar3 != 0) {
      FUN_02038cd8(2);
      FUN_02054dc0(0x39);
      FUN_020508d4(&DAT_02099e04);
      DAT_022103f8 = 0x00;
      DAT_0221039c = 0x10;
    }
  }
  return 0;
}
