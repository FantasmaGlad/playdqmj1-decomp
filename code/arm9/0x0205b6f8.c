#pragma pseudocode raw

void FUN_0205b6f8(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  *param_1 = 0x4d5144;
  param_1[1] = 0x10200;
  param_1[2] = 0xa644;
  FUN_020100cc(param_1 + 4);
  FUN_02010178(param_1 + 8);
  uVar8 = param_1[0xb];
  uVar1 = DAT_02099f2c & 0x3f;
  param_1[0xb] = uVar8 & 0xffffffc0 | uVar1;
  uVar2 = DAT_02099f2c & 0xfc0;
  param_1[0xb] = uVar8 & 0xfffff000 | uVar1 | uVar2;
  uVar3 = DAT_02099f2c & 0x3f000;
  param_1[0xb] = uVar8 & 0xfffc0000 | uVar1 | uVar2 | uVar3;
  param_1[0xb] = uVar1 | uVar2 | uVar3 | DAT_02099f2c & 0xfffc0000;
  *(byte *)(param_1 + 0xc) = DAT_02099f30;
  iVar5 = FUN_02054644();
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)(iVar5 + 4);
  FUN_02009750(&DAT_02099e04,(int)param_1 + 0x32,0xb);
  iVar5 = 0;
  iVar9 = (int)param_1 + 0x3e;
  puVar10 = param_1;
  do {
    iVar6 = FUN_0203b95c(iVar5);
    if (iVar5 < (int)(uint)DAT_02099f30) {
      FUN_02009750(iVar6,iVar9,0xb);
      *(undefined2 *)((int)param_1 + iVar5 * 2 + 0x62) =
           *(undefined2 *)(iVar6 + 0xc);
      *(undefined1 *)((int)param_1 + iVar5 + 0x68) =
           *(undefined1 *)(iVar6 + 0x72);
    }
    else {
      *(undefined1 *)((int)puVar10 + 0x3e) = 0xff;
    }
    iVar5 = iVar5 + 1;
    iVar9 = iVar9 + 0xc;
    puVar10 = puVar10 + 3;
  } while (iVar5 < 3);
  *(undefined1 *)((int)param_1 + 0x6b) = DAT_02099f28;
  iVar5 = FUN_02054644();
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(iVar5 + 0xc);
  uVar4 = FUN_0203ad74(0);
  *(undefined1 *)((int)param_1 + 0x6d) = uVar4;
  if (param_2 != 0) {
    FUN_021b92e8();
  }
  FUN_02009750(&DAT_02099e04,param_1 + 0x5e,0x4e4);
  FUN_02009750(&DAT_0208f850,param_1 + 0x197,0x9dd0);
  FUN_02009750(&DAT_0208e880,param_1 + 0x290b,0x194);
  uVar7 = FUN_0203ad9c();
  FUN_02009750(uVar7,param_1 + 0x2970,0x40);
  uVar7 = FUN_0203ae24();
  FUN_02009750(uVar7,param_1 + 0x2980,0x40);
  uVar7 = FUN_0203dcb8();
  param_1[0x2990] = uVar7;
  uVar7 = FUN_02054644();
  FUN_02009750(uVar7,param_1 + 0x1c,0x108);
  uVar7 = FUN_0205b6cc(param_1);
  param_1[3] = uVar7;
  return;
}
