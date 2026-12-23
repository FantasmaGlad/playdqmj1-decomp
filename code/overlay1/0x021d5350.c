#pragma pseudocode raw

void FUN_021d5350(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = _LAB_021d54b4;
  iVar7 = **(int **)((uint)*(byte *)(_LAB_021d54b4 + 8) * 0x26c + _LAB_021d54b8
                    + 0x7c);
  iVar3 = FUN_021c74a8();
  switch(*(undefined1 *)(_LAB_021d54bc + 0xf)) {
  case 0:
    FUN_021dfb34();
    FUN_021c7ab4(0x16,0);
    *(undefined1 *)(_LAB_021d54bc + 0xf) = 1;
    return;
  case 1:
    FUN_02037e40(0x16);
    if (iVar7 < iVar3 + -0x5000) {
      return;
    }
    FUN_020425cc(0x77);
    puVar4 = (undefined4 *)((uint)*(byte *)(iVar6 + 8) * 0xc + _LAB_021d54c0);
    iVar7 = *_LAB_021d54c4;
    uVar5 = FUN_02038024(0x16,*puVar4,puVar4[1],puVar4[2]);
    iVar3 = _LAB_021d54cc;
    bVar1 = *(byte *)(iVar6 + 9);
    *(undefined4 *)(_LAB_021d54c8 + iVar7 * 4) = uVar5;
    FUN_0203816c(uVar5,*(undefined4 *)(iVar3 + (uint)bVar1 * 4));
    piVar2 = _LAB_021d54c4;
    iVar6 = _LAB_021d54bc;
    iVar3 = *_LAB_021d54c4;
    *(undefined1 *)(_LAB_021d54bc + 0xf) = 2;
    *piVar2 = iVar3 + 1;
    *(undefined1 *)(iVar6 + 0x10) = 0;
    FUN_021dea44();
    *(undefined1 *)(_LAB_021d54bc + 0xc) = 7;
    return;
  case 2:
    iVar6 = FUN_021de790();
    if (iVar6 == 0) {
      return;
    }
    *(undefined1 *)(_LAB_021d54bc + 0xf) = 3;
    return;
  case 3:
    FUN_021c7ae8(0x16);
    *(undefined1 *)(_LAB_021d54bc + 0xf) = 4;
    break;
  case 4:
  }
  return;
}
