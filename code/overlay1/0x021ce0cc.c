#pragma pseudocode raw

void FUN_021ce0cc(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  switch(DAT_0221d0d3) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x7d,0);
    DAT_0221d0d3 = 1;
    return;
  case 1:
    FUN_02037e40(0x7d);
    FUN_020425cc(0x22);
    iVar3 = *(int *)PTR_DAT_021ce208;
    uVar2 = FUN_020380a8(0x7d,PTR_DAT_021ce204 +
                              (uint)DAT_0221e409 * 0x26c + 0x1c,0);
    puVar1 = PTR_DAT_021ce20c;
    uVar4 = (uint)DAT_0221e409;
    *(undefined4 *)(PTR_DAT_021ce20c + iVar3 * 4) = uVar2;
    FUN_021dee84(PTR_DAT_021ce204 + uVar4 * 0x26c + 0x1c,
                 *(undefined4 *)(puVar1 + iVar3 * 4));
    FUN_0203816c(*(undefined4 *)
                  (PTR_DAT_021ce20c + *(int *)PTR_DAT_021ce208 * 4),
                 *(undefined4 *)(PTR_DAT_021ce210 + (uint)DAT_0221e409 * 0x26c))
    ;
    DAT_0221d0d3 = 2;
    DAT_0221d0d4 = 0;
    *(int *)PTR_DAT_021ce208 = *(int *)PTR_DAT_021ce208 + 1;
    return;
  case 2:
    break;
  case 3:
    FUN_021c7ae8(0x7d);
    DAT_0221d0d3 = 4;
    return;
  case 4:
    return;
  default:
    return;
  }
  iVar3 = FUN_021de790();
  if (iVar3 == 0) {
    return;
  }
  DAT_0221d0d3 = 3;
  return;
}
