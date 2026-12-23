#pragma pseudocode raw

undefined4
FUN_021be0e0(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x20c;
  if ((&DAT_02209eb6)[iVar3] == 0x00) {
    return 0;
  }
  uVar2 = FUN_021bd81c(0x1e0);
  FUN_020469ac(uVar2,0x1e0,0,9,param_4);
  FUN_021be024(param_1,0xf);
  bVar1 = (&DAT_02209eba)[iVar3];
  iVar3 = (uint)(byte)(&DAT_02209eb8)[iVar3] +
          ((byte)(&DAT_02209eb9)[iVar3] - 1) * 0x20;
  FUN_02009538(0x80,&DAT_0209bdd0 + iVar3 * 2,(uint)bVar1 << 1);
  FUN_02009538(0x80,&DAT_0209b5d0 + iVar3 * 2,(uint)bVar1 << 1);
  FUN_02009580(&DAT_0209bdd0,0x6000000,0x800);
  FUN_02009580(&DAT_0209b5d0,0x6000800,0x800);
  return 1;
}
