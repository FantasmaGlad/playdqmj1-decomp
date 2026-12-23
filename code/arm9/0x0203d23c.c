#pragma pseudocode raw

void FUN_0203d23c(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  ushort uVar35;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  ushort uVar39;
  ushort uVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  ushort uVar44;
  ushort uVar45;
  ushort uVar46;
  ushort uVar47;
  ushort uVar48;
  ushort uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  
  uVar50 = (uint)DAT_0208d53c;
  if (uVar50 < DAT_02099f31) {
    iVar41 = uVar50 * 0x194;
    if ((&DAT_0208f943)[iVar41] == (&DAT_0208f8c2)[iVar41]) {
      iVar42 = FUN_02047dd8(*(undefined2 *)(&DAT_0208f85c + uVar50 * 0x65));
      bVar2 = (&DAT_0208f8c2)[iVar41];
      bVar3 = (&DAT_0208f8c3)[iVar41];
      uVar44 = 999;
      if (*(ushort *)(iVar42 + 0x1c) < 999) {
        uVar44 = *(ushort *)(iVar42 + 0x1c);
      }
      uVar35 = (&DAT_0208f8c4)[uVar50 * 0xca];
      uVar45 = 999;
      if (*(ushort *)(iVar42 + 0x1e) < 999) {
        uVar45 = *(ushort *)(iVar42 + 0x1e);
      }
      uVar36 = (&DAT_0208f8c6)[uVar50 * 0xca];
      uVar46 = 999;
      if (*(ushort *)(iVar42 + 0x20) < 999) {
        uVar46 = *(ushort *)(iVar42 + 0x20);
      }
      uVar37 = (&DAT_0208f8c8)[uVar50 * 0xca];
      uVar47 = 999;
      if (*(ushort *)(iVar42 + 0x22) < 999) {
        uVar47 = *(ushort *)(iVar42 + 0x22);
      }
      uVar38 = (&DAT_0208f8ca)[uVar50 * 0xca];
      uVar48 = 999;
      if (*(ushort *)(iVar42 + 0x24) < 999) {
        uVar48 = *(ushort *)(iVar42 + 0x24);
      }
      uVar39 = (&DAT_0208f8cc)[uVar50 * 0xca];
      uVar49 = 999;
      if (*(ushort *)(iVar42 + 0x26) < 999) {
        uVar49 = *(ushort *)(iVar42 + 0x26);
      }
      uVar40 = (&DAT_0208f8ce)[uVar50 * 0xca];
      bVar4 = (&DAT_0208f881)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x44) & 0xf;
      uVar51 = 5;
      if (5 < uVar1) {
        uVar51 = uVar1;
      }
      bVar5 = (&DAT_0208f882)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xff) >> 4;
      uVar52 = 5;
      if (5 < uVar1) {
        uVar52 = uVar1;
      }
      bVar6 = (&DAT_0208f883)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xfff) >> 8;
      uVar53 = 5;
      if (5 < uVar1) {
        uVar53 = uVar1;
      }
      bVar7 = (&DAT_0208f884)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xffff) >> 0xc;
      uVar54 = 5;
      if (5 < uVar1) {
        uVar54 = uVar1;
      }
      bVar8 = (&DAT_0208f885)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xfffff) >> 0x10;
      uVar55 = 5;
      if (5 < uVar1) {
        uVar55 = uVar1;
      }
      bVar9 = (&DAT_0208f886)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xffffff) >> 0x14;
      uVar56 = 5;
      if (5 < uVar1) {
        uVar56 = uVar1;
      }
      bVar10 = (&DAT_0208f887)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x44) & 0xfffffff) >> 0x18;
      uVar57 = 5;
      if (5 < uVar1) {
        uVar57 = uVar1;
      }
      bVar11 = (&DAT_0208f888)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x44) >> 0x1c;
      uVar58 = 5;
      if (5 < uVar1) {
        uVar58 = uVar1;
      }
      bVar12 = (&DAT_0208f889)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x48) & 0xf;
      uVar59 = 5;
      if (5 < uVar1) {
        uVar59 = uVar1;
      }
      bVar13 = (&DAT_0208f88a)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xff) >> 4;
      uVar60 = 5;
      if (5 < uVar1) {
        uVar60 = uVar1;
      }
      bVar14 = (&DAT_0208f88b)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xfff) >> 8;
      uVar61 = 5;
      if (5 < uVar1) {
        uVar61 = uVar1;
      }
      bVar15 = (&DAT_0208f88c)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xffff) >> 0xc;
      uVar62 = 5;
      if (5 < uVar1) {
        uVar62 = uVar1;
      }
      bVar16 = (&DAT_0208f88d)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xfffff) >> 0x10;
      uVar63 = 5;
      if (5 < uVar1) {
        uVar63 = uVar1;
      }
      bVar17 = (&DAT_0208f88e)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xffffff) >> 0x14;
      uVar64 = 5;
      if (5 < uVar1) {
        uVar64 = uVar1;
      }
      bVar18 = (&DAT_0208f88f)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x48) & 0xfffffff) >> 0x18;
      uVar65 = 5;
      if (5 < uVar1) {
        uVar65 = uVar1;
      }
      bVar19 = (&DAT_0208f890)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x48) >> 0x1c;
      uVar66 = 5;
      if (5 < uVar1) {
        uVar66 = uVar1;
      }
      bVar20 = (&DAT_0208f891)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x4c) & 0xf;
      uVar67 = 5;
      if (5 < uVar1) {
        uVar67 = uVar1;
      }
      bVar21 = (&DAT_0208f892)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xff) >> 4;
      uVar68 = 5;
      if (5 < uVar1) {
        uVar68 = uVar1;
      }
      bVar22 = (&DAT_0208f893)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xfff) >> 8;
      uVar69 = 5;
      if (5 < uVar1) {
        uVar69 = uVar1;
      }
      bVar23 = (&DAT_0208f894)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xffff) >> 0xc;
      uVar70 = 5;
      if (5 < uVar1) {
        uVar70 = uVar1;
      }
      bVar24 = (&DAT_0208f895)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xfffff) >> 0x10;
      uVar71 = 5;
      if (5 < uVar1) {
        uVar71 = uVar1;
      }
      bVar25 = (&DAT_0208f896)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xffffff) >> 0x14;
      uVar72 = 5;
      if (5 < uVar1) {
        uVar72 = uVar1;
      }
      bVar26 = (&DAT_0208f897)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x4c) & 0xfffffff) >> 0x18;
      uVar73 = 5;
      if (5 < uVar1) {
        uVar73 = uVar1;
      }
      bVar27 = (&DAT_0208f898)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x4c) >> 0x1c;
      uVar74 = 5;
      if (5 < uVar1) {
        uVar74 = uVar1;
      }
      bVar28 = (&DAT_0208f899)[iVar41];
      uVar1 = *(uint *)(iVar42 + 0x50) & 0xf;
      uVar75 = 5;
      if (5 < uVar1) {
        uVar75 = uVar1;
      }
      bVar29 = (&DAT_0208f89a)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x50) & 0xff) >> 4;
      uVar76 = 5;
      if (5 < uVar1) {
        uVar76 = uVar1;
      }
      bVar30 = (&DAT_0208f89b)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x50) & 0xfff) >> 8;
      uVar77 = 5;
      if (5 < uVar1) {
        uVar77 = uVar1;
      }
      bVar31 = (&DAT_0208f89c)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x50) & 0xffff) >> 0xc;
      uVar78 = 5;
      if (5 < uVar1) {
        uVar78 = uVar1;
      }
      bVar32 = (&DAT_0208f89d)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x50) & 0xfffff) >> 0x10;
      uVar79 = 5;
      if (5 < uVar1) {
        uVar79 = uVar1;
      }
      bVar33 = (&DAT_0208f89e)[iVar41];
      uVar1 = (*(uint *)(iVar42 + 0x50) & 0xffffff) >> 0x14;
      uVar43 = 5;
      if (5 < uVar1) {
        uVar43 = uVar1;
      }
      bVar34 = (&DAT_0208f89f)[iVar41];
      uVar50 = FUN_0203d878(&DAT_0208f850 + uVar50 * 0x65);
      if (*(ushort *)(&DAT_0208f944 + iVar41) != uVar50 ||
          (uVar43 < bVar34 ||
          (uVar79 < bVar33 ||
          (uVar78 < bVar32 ||
          (uVar77 < bVar31 ||
          (uVar76 < bVar30 ||
          (uVar75 < bVar29 ||
          (uVar74 < bVar28 ||
          (uVar73 < bVar27 ||
          (uVar72 < bVar26 ||
          (uVar71 < bVar25 ||
          (uVar70 < bVar24 ||
          (uVar69 < bVar23 ||
          (uVar68 < bVar22 ||
          (uVar67 < bVar21 ||
          (uVar66 < bVar20 ||
          (uVar65 < bVar19 ||
          (uVar64 < bVar18 ||
          (uVar63 < bVar17 ||
          (uVar62 < bVar16 ||
          (uVar61 < bVar15 ||
          (uVar60 < bVar14 ||
          (uVar59 < bVar13 ||
          (uVar58 < bVar12 ||
          (uVar57 < bVar11 ||
          (uVar56 < bVar10 ||
          (uVar55 < bVar9 ||
          (uVar54 < bVar8 ||
          (uVar53 < bVar7 ||
          (uVar52 < bVar6 ||
          (uVar51 < bVar5 ||
          (5 < bVar4 ||
          (uVar49 < uVar40 ||
          (uVar48 < uVar39 ||
          (uVar47 < uVar38 ||
          (uVar46 < uVar37 ||
          (uVar45 < uVar36 || (uVar44 < uVar35 || bVar3 < bVar2)))))))))))))))))
          ))))))))))))))))))))) {
        (&DAT_0208f942)[iVar41] = 1;
      }
      *(short *)(&DAT_0208f944 + iVar41) = (short)uVar50;
      (&DAT_0208f943)[iVar41] = (&DAT_0208f8c2)[iVar41];
    }
    else {
      FUN_0203d85c(&DAT_0208f850 + uVar50 * 0x65);
    }
  }
  DAT_0208d53c = DAT_0208d53c + 1;
  if (DAT_02099f31 <= DAT_0208d53c) {
    DAT_0208d53c = 0;
  }
  return;
}
