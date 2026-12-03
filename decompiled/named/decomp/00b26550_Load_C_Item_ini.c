// Address:   0x00b26550
// Name:      FUN_00b26550
// Size:      3952 bytes
// Signature: undefined FUN_00b26550()
// Callers:   (none / indirect)


byte FUN_00b26550(undefined4 param_1,int param_2)

{
  byte bVar1;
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
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  char cVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  int in_ECX;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  FUN_00b481e0("------");
  FUN_00b481e0("Loading DB - Begin");
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  bVar1 = FUN_00b81370(param_1);
  if (param_2 != 1) {
    FUN_00b7fc20(param_1,".\\data\\Translate\\T_Class.ini");
  }
  bVar2 = FUN_00b801f0(param_1,".\\data\\db\\C_Berserker.ini",&DAT_00cc18f0);
  bVar2 = bVar1 & 1 & bVar2;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0xa0;
    local_c = 0;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 1;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 2;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 3;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 0x11;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 0x20;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xa0;
    local_c = 0x28;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Paladin.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0xdc;
    local_c = 4;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xdc;
    local_c = 0x12;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xdc;
    local_c = 0x21;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0xdc;
    local_c = 0x29;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Ranger.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x118;
    local_c = 5;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x118;
    local_c = 6;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x118;
    local_c = 7;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x118;
    local_c = 0x13;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x118;
    local_c = 0x22;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x118;
    local_c = 0x2a;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Assassin.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x154;
    local_c = 8;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x154;
    local_c = 0x14;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x154;
    local_c = 0x23;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x154;
    local_c = 0x2b;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Templar.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 400;
    local_c = 9;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 400;
    local_c = 10;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 400;
    local_c = 0xb;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 400;
    local_c = 0x15;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 400;
    local_c = 0x24;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 400;
    local_c = 0x2c;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Sage.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x1cc;
    local_c = 0xc;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x1cc;
    local_c = 0x16;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x1cc;
    local_c = 0x25;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x1cc;
    local_c = 0x2d;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Wizard.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x208;
    local_c = 0xd;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x208;
    local_c = 0xe;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x208;
    local_c = 0xf;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x208;
    local_c = 0x17;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x208;
    local_c = 0x26;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x208;
    local_c = 0x2e;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Necromancer.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x244;
    local_c = 0x10;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x244;
    local_c = 0x18;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x244;
    local_c = 0x27;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x244;
    local_c = 0x2f;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_Assault.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 0x280;
    local_c = 0x19;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x280;
    local_c = 0x1a;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x280;
    local_c = 0x1b;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x280;
    local_c = 0x1d;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x280;
    local_c = 0x30;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x280;
    local_c = 0x32;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_SpecialAgent.ini",&DAT_00cc18f0);
  bVar2 = bVar2 & bVar1;
  if (bVar2 != 0) {
    FUN_00b7fb30();
    local_8 = in_ECX + 700;
    local_c = 0x1c;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 700;
    local_c = 0x1e;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 700;
    local_c = 0x31;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 700;
    local_c = 0x33;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b801f0(param_1,".\\data\\db\\C_SpaceTraveler.ini",&DAT_00cc18f0);
  bVar3 = FUN_00b801f0(param_1,".\\data\\db\\C_TimeTraveler.ini",&DAT_00cc18f0);
  bVar3 = bVar2 & bVar1 & bVar3;
  if (bVar3 != 0) {
    FUN_00b7fb30();
    FUN_00b7fb30();
    local_8 = in_ECX + 0x2f8;
    local_c = 0x34;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x2f8;
    local_c = 0x35;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x2f8;
    local_c = 0x36;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x334;
    local_c = 0x37;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x2f8;
    local_c = 0x38;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x334;
    local_c = 0x39;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x2f8;
    local_c = 0x3a;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x334;
    local_c = 0x3b;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x2f8;
    local_c = 0x3c;
    FUN_00b57430(local_18,&local_c);
    local_8 = in_ECX + 0x334;
    local_c = 0x3d;
    FUN_00b57430(local_18,&local_c);
  }
  bVar1 = FUN_00b7f3e0(param_1);
  bVar2 = FUN_00b7dfd0(param_1);
  bVar4 = FUN_00b7d790(param_1);
  bVar5 = FUN_00b3e7e0(param_1,".\\data\\db\\C_Item.ini");
  bVar6 = FUN_00b3e7e0(param_1,".\\data\\db\\C_ItemMall.ini");
  FUN_00b7c9b0(param_1,".\\data\\db\\C_DropItem.ini");
  bVar7 = FUN_00b49080(param_1);
  bVar8 = FUN_00b7be10(param_1);
  bVar9 = FUN_00b582e0(param_1);
  FUN_00b58370();
  bVar10 = FUN_00b3c650(param_1);
  bVar11 = FUN_00b4e9c0(param_1);
  bVar12 = FUN_00b7a980(param_1);
  bVar13 = FUN_00b7a010(param_1);
  bVar14 = FUN_00b794f0(param_1);
  bVar15 = FUN_00b4b0b0(param_1);
  bVar16 = FUN_00b787f0(param_1);
  bVar17 = FUN_00b777b0(param_1);
  bVar18 = FUN_00b76320(param_1);
  bVar19 = FUN_00b39140();
  bVar20 = FUN_00b4bfd0();
  bVar21 = FUN_00b75c40(param_1);
  bVar22 = FUN_00b56630(0x3b6);
  bVar23 = FUN_00b75570(param_1);
  bVar24 = FUN_00b74f60(param_1);
  bVar25 = FUN_00b74e50(param_1);
  bVar26 = FUN_00b74560(param_1);
  bVar27 = FUN_00b47a70(param_1);
  bVar28 = FUN_00b48110(param_1);
  bVar29 = FUN_00b73c20(param_1);
  bVar30 = FUN_00b72e70(param_1);
  bVar31 = FUN_00b71a90(param_1);
  bVar32 = FUN_00b70850(param_1);
  bVar33 = FUN_00b6fa80(param_1);
  bVar34 = FUN_00b6ee30(param_1);
  bVar35 = FUN_00b6e630(param_1);
  bVar36 = FUN_00b45fc0(param_1);
  bVar37 = FUN_00b44920(param_1);
  bVar38 = FUN_00b6d670(param_1);
  bVar39 = FUN_00b6c6b0(param_1);
  bVar40 = FUN_00b6bb50(param_1);
  bVar41 = FUN_00b6b4e0(param_1);
  bVar42 = FUN_00b59a80(param_1);
  bVar43 = FUN_00b6a9e0(param_1);
  bVar44 = FUN_00b69a60(param_1);
  bVar45 = FUN_00b68fa0(param_1);
  bVar46 = FUN_00b52df0(param_1);
  bVar47 = FUN_00b688c0(param_1);
  bVar48 = FUN_00b681a0(param_1);
  bVar49 = FUN_00b67670(param_1);
  bVar50 = FUN_00b67050(param_1);
  bVar51 = FUN_00b669b0(param_1);
  bVar52 = FUN_00b66140(param_1,param_2,".\\data\\db\\C_Equip_Train.ini",&DAT_00cc18f0);
  bVar53 = FUN_00b65520(param_1,param_2,".\\data\\db\\C_Equip_Train_Type.ini",&DAT_00cc18f0);
  bVar54 = FUN_00b472e0(param_1);
  bVar55 = FUN_00b64910(param_1);
  bVar56 = FUN_00b63c70(param_1);
  bVar57 = FUN_00b63440(param_1);
  bVar58 = FUN_00b62690(param_1);
  cVar59 = FUN_00b61c10(param_1);
  if ((cVar59 == '\0') || (*(char *)(in_ECX + 0xe00) == '\0')) {
    bVar60 = 0;
  }
  else {
    bVar60 = 1;
  }
  if (*(char *)(in_ECX + 0xe00) == '\0') {
    FUN_00b481e0("DailyAwardQuery no end tag.");
  }
  bVar61 = FUN_00b4c9b0(param_1);
  bVar62 = FUN_00b615b0(param_1);
  bVar63 = FUN_00b60ca0(param_1);
  bVar64 = FUN_00b60220(param_1);
  if ((1 < *(short *)(in_ECX + 0xeac)) || (param_2._0_1_ = 1, 1 < *(short *)(in_ECX + 0xeae))) {
    param_2._0_1_ = 0;
  }
  bVar65 = FUN_00b5f5c0(param_1);
  bVar66 = FUN_00b5f4b0(param_1);
  bVar67 = FUN_00b5ee50(param_1);
  bVar68 = FUN_00b5e280(param_1);
  bVar69 = FUN_00b466c0(param_1);
  bVar70 = FUN_00b5da90(param_1);
  bVar71 = FUN_00b5d900(param_1);
  bVar72 = FUN_00b5d270(param_1);
  bVar73 = FUN_00b5cbd0(param_1);
  bVar74 = FUN_00b5c510(param_1);
  bVar75 = FUN_00b5c5a0(param_1);
  bVar76 = FUN_00b5bb30(param_1);
  bVar77 = FUN_00b5b040(param_1);
  bVar78 = FUN_00b5a6c0(param_1);
  FUN_00b260f0();
  FUN_00b481e0("Loading DB - End");
  FUN_00b481e0("------");
  return bVar3 & bVar1 & bVar2 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
         bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 &
         bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40 & bVar41 &
         bVar42 & bVar43 & bVar44 & bVar45 & bVar46 & bVar47 & bVar48 & bVar49 & bVar50 & bVar51 &
         bVar52 & bVar53 & bVar54 & bVar55 & bVar56 & bVar57 & bVar58 & bVar60 & bVar61 & bVar62 &
         bVar63 & bVar64 & bVar65 & (byte)param_2 & bVar66 & bVar67 & bVar68 & bVar69 & bVar70 &
         bVar71 & bVar72 & bVar73 & bVar74 & bVar75 & bVar76 & bVar77 & bVar78;
}

