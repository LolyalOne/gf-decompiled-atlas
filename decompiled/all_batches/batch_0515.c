// === GrandFantasia.exe FULL DECOMPILE batch_0515.c (funcs 20561..20600 / 52225) ===

// --- FUN_009b7950 @ 009b7950 (5 bytes) ---

undefined1 FUN_009b7950(void)

{
  return 0;
}



// --- FUN_009b7960 @ 009b7960 (7 bytes) ---

void __fastcall FUN_009b7960(undefined4 *param_1)

{
  *param_1 = ITabEvent::vftable;
  return;
}



// --- FUN_009b7970 @ 009b7970 (31 bytes) ---

undefined4 * __thiscall FUN_009b7970(undefined4 *param_1,byte param_2)

{
  *param_1 = ITabEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b79a0 @ 009b79a0 (14 bytes) ---

void __fastcall FUN_009b79a0(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x009b79ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}



// --- FUN_009b79b0 @ 009b79b0 (658 bytes) ---

void __fastcall FUN_009b79b0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  iVar3 = FUN_0060aa80();
  uVar1 = *(undefined4 *)(iVar3 + 0xd0);
  uVar2 = *(uint *)(iVar3 + 0xd4);
  if ((short)uVar1 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = (short)uVar1 + -1;
  }
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  uStack_a = (byte)((uint)uVar1 >> 0x10);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa1,uStack_a & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa2,uStack_a >> 1 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa3,uStack_a >> 5 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa4,uStack_a >> 6 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa5,uStack_a >> 7);
  uStack_9 = (byte)((uint)uVar1 >> 0x18);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa6,uStack_9 >> 2 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa7,uStack_9 >> 1 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa8,uStack_9 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfa9,uStack_9 >> 3 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfaa,uStack_9 >> 5 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfab,uStack_a >> 2 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfac,uStack_9 >> 6 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfaf,uStack_a >> 3 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb0,
               CONCAT31((int3)((uint)unaff_EBX >> 8),uStack_a >> 4) & 0xffffff01);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb1,uStack_9 >> 7);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb2,uVar2 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb3,uVar2 >> 3 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb4,uVar2 >> 4 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb5,uVar2 >> 5 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb6,uVar2 >> 6 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb7,uVar2 >> 8 & 1);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xfb8,uVar2 >> 9 & 1);
  return;
}



// --- FUN_009b7c50 @ 009b7c50 (612 bytes) ---

void __fastcall FUN_009b7c50(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = FUN_0060aa80();
  sVar3 = FUN_009d4110();
  *(short *)(iVar4 + 0xd0) = sVar3 + 1;
  bVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa1);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (*(byte *)(iVar4 + 0xd2) ^ bVar1) & 1;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfab);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 * '\x04' ^ *(byte *)(iVar4 + 0xd2)) & 4
  ;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa3);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 << 5 ^ *(byte *)(iVar4 + 0xd2)) & 0x20;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa4);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 << 6 ^ *(byte *)(iVar4 + 0xd2)) & 0x40;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa5);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) & 0x7f | cVar2 << 7;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa7);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (cVar2 * '\x02' ^ *(byte *)(iVar4 + 0xd3)) & 2
  ;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa6);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (cVar2 * '\x04' ^ *(byte *)(iVar4 + 0xd3)) & 4
  ;
  bVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa8);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (*(byte *)(iVar4 + 0xd3) ^ bVar1) & 1;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa9);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (cVar2 << 3 ^ *(byte *)(iVar4 + 0xd3)) & 8;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfaa);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (cVar2 << 5 ^ *(byte *)(iVar4 + 0xd3)) & 0x20;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfa2);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 * '\x02' ^ *(byte *)(iVar4 + 0xd2)) & 2
  ;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfac);
  *(byte *)(iVar4 + 0xd3) = *(byte *)(iVar4 + 0xd3) ^ (cVar2 << 6 ^ *(byte *)(iVar4 + 0xd3)) & 0x40;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfaf);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 << 3 ^ *(byte *)(iVar4 + 0xd2)) & 8;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb0);
  *(byte *)(iVar4 + 0xd2) = *(byte *)(iVar4 + 0xd2) ^ (cVar2 << 4 ^ *(byte *)(iVar4 + 0xd2)) & 0x10;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb1);
  *(byte *)(iVar4 + 0xd3) = cVar2 << 7 | *(byte *)(iVar4 + 0xd3) & 0x7f;
  bVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb2);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) ^ (*(byte *)(iVar4 + 0xd4) ^ bVar1) & 1;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb3);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) ^ (cVar2 << 3 ^ *(byte *)(iVar4 + 0xd4)) & 8;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb4);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) ^ (cVar2 << 4 ^ *(byte *)(iVar4 + 0xd4)) & 0x10;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb5);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) ^ (cVar2 << 5 ^ *(byte *)(iVar4 + 0xd4)) & 0x20;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb6);
  *(byte *)(iVar4 + 0xd4) = *(byte *)(iVar4 + 0xd4) ^ (cVar2 << 6 ^ *(byte *)(iVar4 + 0xd4)) & 0x40;
  bVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb7);
  *(byte *)(iVar4 + 0xd5) = *(byte *)(iVar4 + 0xd5) ^ (*(byte *)(iVar4 + 0xd5) ^ bVar1) & 1;
  cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xfb8);
  *(byte *)(iVar4 + 0xd5) = *(byte *)(iVar4 + 0xd5) ^ (cVar2 * '\x02' ^ *(byte *)(iVar4 + 0xd5)) & 2
  ;
  return;
}



// --- FUN_009b7ec0 @ 009b7ec0 (72 bytes) ---

undefined4 FUN_009b7ec0(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0x3e9) {
    iVar1 = FUN_0060aa80();
    *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(iVar1 + 0xd0);
    *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar1 + 0xd0);
    *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(iVar1 + 0xd4);
    *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(iVar1 + 0xd4);
    FUN_009b79b0();
  }
  return 1;
}



// --- FUN_009b7f10 @ 009b7f10 (380 bytes) ---

undefined4 __thiscall FUN_009b7f10(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar2 = local_8;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  local_8 = local_8 & 0xffffff00;
  if (uVar1 < 0xfaf) {
    if (0xfac < uVar1) {
      FUN_009d44d0(uVar1,0xfae,0xfad);
      goto LAB_009b7fff;
    }
    switch(uVar1) {
    case 900:
      local_8 = CONCAT31(SUB43(uVar2,1),1);
      FUN_009b7c50();
      break;
    case 0x385:
    case 0x388:
      iVar4 = FUN_0060aa80();
      *(undefined4 *)(iVar4 + 0xd0) = *(undefined4 *)(iVar4 + 0xe0);
      *(undefined4 *)(iVar4 + 0xd4) = *(undefined4 *)(iVar4 + 0xe4);
      FUN_009b79b0();
      break;
    case 0x386:
      piVar3 = (int *)FUN_0060aa80();
      (**(code **)(*piVar3 + 0x14))();
      FUN_009b79b0();
      break;
    default:
      goto switchD_009b7f3f_caseD_387;
    }
  }
  else {
    if (uVar1 == 0x1004) {
      local_14 = 0xd8;
      local_10 = 0x1d;
      local_c = 0x20e8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_14);
      goto LAB_009b7fff;
    }
switchD_009b7f3f_caseD_387:
    if (uVar1 < 0xfa1) {
      return 1;
    }
    if (*(int *)(param_1 + 0x10) + 0xfb0U < uVar1) {
      return 1;
    }
    FUN_009b7c50();
  }
LAB_009b7fff:
  puVar5 = (undefined4 *)FUN_0060aa80();
  (**(code **)*puVar5)(local_8);
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&param_2);
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_2);
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&param_2);
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x17,&param_2);
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(3,&param_2);
  return 1;
}



// --- FUN_009b80a0 @ 009b80a0 (43 bytes) ---

void FUN_009b80a0(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1d,&local_c);
  return;
}



// --- FUN_009b80d0 @ 009b80d0 (87 bytes) ---

undefined4 __thiscall FUN_009b80d0(int param_1,int param_2,undefined4 *param_3)

{
  switch(param_2) {
  case 0xbbb:
  case 0xbbc:
  case 0xbbd:
  case 0xbc0:
  case 0xbc1:
  case 0xbc2:
  case 0xbc3:
  case 0xbc4:
  case 0xbc5:
  case 0xbc6:
  case 0xbc7:
  case 0xbc8:
  case 0xbc9:
  case 0xbca:
  case 0xbcb:
    *param_3 = 1;
    return 1;
  }
  if ((0xbcb < param_2) && (param_2 < *(int *)(param_1 + 0x10) + 0xbcc)) {
    *param_3 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_009b8150 @ 009b8150 (282 bytes) ---

undefined4 __thiscall FUN_009b8150(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  switch(param_3 + -0xbbb) {
  case 0:
    iVar3 = 0x36f;
    break;
  case 1:
    iVar3 = 0x370;
    break;
  case 2:
    iVar3 = 0x371;
    break;
  case 5:
    iVar3 = 0x372;
    break;
  case 6:
    iVar3 = 0x373;
    break;
  case 7:
    iVar3 = 0x374;
    break;
  case 8:
    iVar3 = 0x377;
    break;
  case 9:
    iVar3 = 0x375;
    break;
  case 10:
    iVar3 = 0x376;
    break;
  case 0xb:
    iVar3 = 0x378;
    break;
  case 0xc:
    iVar3 = 0x379;
    break;
  case 0xd:
    iVar3 = 0x37a;
    break;
  case 0xe:
    iVar3 = 0x37b;
    break;
  case 0xf:
    iVar3 = 0x2698;
    break;
  case 0x10:
    iVar3 = 0x26b2;
  }
  if ((0xbcb < param_3) && (param_3 < *(int *)(param_1 + 0x10) + 0xbcc)) {
    FUN_006fb9a0(&local_c,&param_3);
    iVar1 = *(int *)(param_1 + 0xc);
    if ((local_c == 0) || (local_c != param_1 + 8)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(local_8 + 0x10);
    }
  }
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar3);
  FUN_004095b0(uVar2,0,0xffffffff);
  return 1;
}



// --- FUN_009b82b0 @ 009b82b0 (1055 bytes) ---

byte __fastcall FUN_009b82b0(int param_1)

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
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  bVar1 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x14,4000,"..\\UISetingWnd.cpp");
  if ((bVar1 & 1) != 0) {
    FUN_009d3f70(0);
    FUN_009d3f30(0x13);
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbb9,0x236,"..\\UISetingWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbba,0x3cb,"..\\UISetingWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,0x237,"..\\UISetingWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbc,0x238,"..\\UISetingWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbd,0x239,"..\\UISetingWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc8,0x23a,"..\\UISetingWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc0,0x23c,"..\\UISetingWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc1,0x23d,"..\\UISetingWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc2,0x23e,"..\\UISetingWnd.cpp");
  bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc3,0x23f,"..\\UISetingWnd.cpp");
  bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc4,0x240,"..\\UISetingWnd.cpp");
  bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc5,0x241,"..\\UISetingWnd.cpp");
  bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc6,0x242,"..\\UISetingWnd.cpp");
  bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc7,0x244,"..\\UISetingWnd.cpp");
  bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbc9,0x243,"..\\UISetingWnd.cpp");
  bVar17 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbca,0x2697,"..\\UISetingWnd.cpp");
  bVar18 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbcb,0x26b1,"..\\UISetingWnd.cpp");
  local_10 = 0xbcc;
  local_c = 0x27b8;
  FUN_00b57430(local_1c,&local_10);
  bVar19 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbcc,0x27b7,"..\\UISetingWnd.cpp");
  local_10 = 0xbcd;
  local_c = 0x2b3b;
  FUN_00b57430(local_1c,&local_10);
  bVar20 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbcd,0x2b3a,"..\\UISetingWnd.cpp");
  local_10 = 0xbce;
  local_c = 0x2c70;
  FUN_00b57430(local_1c,&local_10);
  bVar21 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbce,0x2c6f,"..\\UISetingWnd.cpp");
  local_10 = 0xbcf;
  local_c = 0x2c99;
  FUN_00b57430(local_1c,&local_10);
  bVar22 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbcf,0x2c92,"..\\UISetingWnd.cpp");
  local_10 = 0xbd0;
  local_c = 0x2d12;
  FUN_00b57430(local_1c,&local_10);
  bVar23 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbd0,0x2d10,"..\\UISetingWnd.cpp");
  local_10 = 0xbd1;
  local_c = 0x3138;
  FUN_00b57430(local_1c,&local_10);
  bVar24 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbd1,0x3137,"..\\UISetingWnd.cpp");
  local_10 = 0xbd2;
  local_c = 0x3ad1;
  FUN_00b57430(local_1c,&local_10);
  bVar25 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbd2,0x3ad0,"..\\UISetingWnd.cpp");
  local_10 = 0xbd3;
  local_c = 0x3d27;
  FUN_00b57430(local_1c,&local_10);
  bVar26 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbd3,0x3d26,"..\\UISetingWnd.cpp");
  bVar26 = bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 &
           bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 &
           bVar21 & bVar22 & bVar23 & bVar24 & bVar25 & bVar26;
  local_8 = (int *)0x0;
  FUN_006d16a0(*(undefined4 *)(param_1 + 4),&local_8,3,"..\\UISetingWnd.cpp");
  if (local_8 != (int *)0x0) {
    local_10 = 0;
    local_c = 0;
    (**(code **)(*local_8 + 0x14))(&local_10);
  }
  if (bVar26 != 0) {
    FUN_009b79b0();
  }
  return bVar26;
}



// --- FUN_009b86d0 @ 009b86d0 (79 bytes) ---

void __fastcall FUN_009b86d0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1aa08;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CUISetingWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b2a000(local_1c,param_1 + 2,*(undefined4 *)param_1[3],param_1 + 2,(undefined4 *)param_1[3]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[3]);
}



// --- FUN_009b8750 @ 009b8750 (106 bytes) ---

undefined4 * __fastcall FUN_009b8750(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1aa1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  local_8 = 0;
  *param_1 = CUISetingWnd::vftable;
  iVar1 = FUN_00b28680();
  param_1[3] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[3] + 4) = param_1[3];
  *(undefined4 *)param_1[3] = param_1[3];
  *(undefined4 *)(param_1[3] + 8) = param_1[3];
  param_1[4] = 0;
  param_1[5] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b87c0 @ 009b87c0 (30 bytes) ---

undefined4 __thiscall FUN_009b87c0(undefined4 param_1,byte param_2)

{
  FUN_009b86d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b87f0 @ 009b87f0 (33 bytes) ---

undefined4 * __thiscall FUN_009b87f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CAudioSetWndPopUpMenu::vftable;
  return param_1;
}



// --- FUN_009b8820 @ 009b8820 (102 bytes) ---

void __thiscall FUN_009b8820(int param_1,int param_2)

{
  *(int *)(param_1 + 0x30) = param_2;
  if (param_2 == 1) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ef,0x253,"..\\AudioSetWnd.cpp");
    return;
  }
  if (param_2 == 2) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ef,0x254,"..\\AudioSetWnd.cpp");
    return;
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ef,0x245,"..\\AudioSetWnd.cpp");
  return;
}



// --- FUN_009b8890 @ 009b8890 (41 bytes) ---

void FUN_009b8890(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004dcc30();
  FUN_009d3fb0(uVar1);
  FUN_009d42e0();
  return;
}



// --- FUN_009b88c0 @ 009b88c0 (41 bytes) ---

undefined4 FUN_009b88c0(int param_1,undefined4 *param_2)

{
  if ((0x3ea < param_1) && (param_1 < 0x3ef)) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_009b88f0 @ 009b88f0 (15 bytes) ---

void FUN_009b88f0(void)

{
  FUN_009b8820();
  return;
}



// --- FUN_009b8900 @ 009b8900 (186 bytes) ---

void __fastcall FUN_009b8900(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aa3b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 8);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    ExceptionList = &local_10;
    piVar5 = (int *)FUN_00401370(200);
    local_8 = 0;
    piVar6 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      FUN_00991a40();
      *piVar5 = (int)CAudioSetWndPopUpMenu::vftable;
      piVar5[0x31] = param_1;
      piVar6 = piVar5;
    }
    local_8 = 0xffffffff;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xb8))(uVar2,uVar3,param_1 + 0x18);
    }
  }
  else {
    ExceptionList = &local_10;
    cVar4 = FUN_009bca80(*(int *)(param_1 + 0x14),0);
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x14) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b89c0 @ 009b89c0 (175 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009b89c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0xbb9) {
    *(float *)(param_1 + 0x28) = (float)param_3 * _DAT_00c48178;
    cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x7d6);
    if (cVar2 == '\0') {
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c7620(*(undefined4 *)(param_1 + 0x28));
    }
  }
  else if (iVar1 == 0xbba) {
    *(float *)(param_1 + 0x2c) = (float)param_3 * _DAT_00c48178;
    cVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x7d6);
    if (cVar2 == '\0') {
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c7700(*(undefined4 *)(param_1 + 0x2c));
      return 1;
    }
  }
  return 1;
}



// --- FUN_009b8a70 @ 009b8a70 (97 bytes) ---

void __fastcall FUN_009b8a70(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0060aa80();
  *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(param_1 + 0x30);
  cVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x7d6);
  *(char *)(iVar2 + 0xcc) = cVar1;
  if (cVar1 == '\0') {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c77f0(*(undefined4 *)(param_1 + 0x30));
  }
  return;
}



// --- FUN_009b8ae0 @ 009b8ae0 (157 bytes) ---

void __thiscall FUN_009b8ae0(int param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  
  if ((char)param_2 == '\0') {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7620(*(undefined4 *)(param_1 + 0x28));
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c7620(0);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar1 = 0;
  }
  FUN_006c7700(uVar1);
  if (param_3 != '\0') {
    FUN_006d1e90(*(undefined4 *)(param_1 + 4),0x7d6,param_2);
  }
  return;
}



// --- FUN_009b8b80 @ 009b8b80 (225 bytes) ---

void __fastcall FUN_009b8b80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0060aa80();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0xc0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0xc4);
  uVar2 = *(undefined4 *)(iVar1 + 200);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  FUN_009b8820(uVar2);
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7620(*(undefined4 *)(param_1 + 0x28));
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7700(*(undefined4 *)(param_1 + 0x2c));
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c77f0(*(undefined4 *)(param_1 + 0x30));
  uVar2 = FUN_004dcc30();
  FUN_009d3fb0(uVar2);
  FUN_009d42e0();
  uVar2 = FUN_004dcc30();
  FUN_009d3fb0(uVar2);
  FUN_009d42e0();
  FUN_009b8ae0(*(undefined1 *)(iVar1 + 0xcc),1);
  return;
}



// --- FUN_009b8c70 @ 009b8c70 (209 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009b8c70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00cafcbc;
  *(undefined4 *)(param_1 + 0x28) = _DAT_00cafcbc;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_009b8820(0);
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c77f0(*(undefined4 *)(param_1 + 0x30));
  uVar1 = FUN_004dcc30();
  FUN_009d3fb0(uVar1);
  FUN_009d42e0();
  uVar1 = FUN_004dcc30();
  FUN_009d3fb0(uVar1);
  FUN_009d42e0();
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7620(*(undefined4 *)(param_1 + 0x28));
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7700(*(undefined4 *)(param_1 + 0x2c));
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0x7d6,0);
  return;
}



// --- FUN_009b8d50 @ 009b8d50 (339 bytes) ---

undefined4 __thiscall FUN_009b8d50(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7d6) {
    if (uVar1 == 0x7d5) {
      FUN_009b8900();
      return 1;
    }
    switch(uVar1 - 900) {
    case 0:
      FUN_009b8a70();
      return 1;
    case 1:
    case 4:
      FUN_009b8b80();
      return 1;
    case 2:
      FUN_009b8c70();
      return 1;
    }
  }
  else if (uVar1 < 0x7db) {
    if (0x7d8 < uVar1) {
      iVar2 = *param_1;
      uVar3 = FUN_009d44d0(uVar1,0x7da,0x7d9);
      (**(code **)(iVar2 + 0x10))(param_1[4],uVar3);
      return 1;
    }
    if (uVar1 == 0x7d6) {
      uVar4 = 0;
      uVar3 = FUN_006d1ee0(param_1[1],0x7d6,0);
      FUN_009b8ae0(uVar3,uVar4);
      return 1;
    }
    if ((0x7d6 < uVar1) && (uVar1 < 0x7d9)) {
      iVar2 = *param_1;
      uVar3 = FUN_009d44d0(uVar1,0x7d8,0x7d7);
      (**(code **)(iVar2 + 0x10))(param_1[3],uVar3);
      return 1;
    }
  }
  else if (uVar1 == 0x1004) {
    local_10 = 0xd8;
    local_c = 0x1c;
    local_8 = 0x20e7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
  }
  return 1;
}



// --- FUN_009b8ec0 @ 009b8ec0 (25 bytes) ---

undefined4 FUN_009b8ec0(int *param_1)

{
  if (*param_1 == 0x3e9) {
    FUN_009b8b80();
  }
  return 1;
}



// --- FUN_009b8ee0 @ 009b8ee0 (207 bytes) ---

char __thiscall FUN_009b8ee0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aa4d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_009b8fc0 @ 009b8fc0 (91 bytes) ---

undefined4 FUN_009b8fc0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  switch(param_2 + -0x3eb) {
  case 0:
    uVar1 = 0x36b;
    break;
  case 1:
    uVar1 = 0x36c;
    break;
  case 2:
    uVar1 = 0x36d;
    break;
  case 3:
    uVar1 = 0x36e;
    break;
  default:
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  FUN_004095b0(uVar1,0,0xffffffff);
  return 1;
}



// --- FUN_009b9030 @ 009b9030 (88 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009b9030(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  uVar1 = _DAT_00cafcbc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = CAudioSetWnd::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xc] = 0;
  param_1[0xb] = uVar1;
  return;
}



// --- FUN_009b9090 @ 009b9090 (81 bytes) ---

void __fastcall FUN_009b9090(undefined4 *param_1)

{
  *param_1 = CAudioSetWnd::vftable;
  if (param_1[7] != 0) {
    FUN_004fd590(param_1[7],param_1[8],param_1 + 6,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = ITabEvent::vftable;
  return;
}



// --- FUN_009b90f0 @ 009b90f0 (707 bytes) ---

byte __fastcall FUN_009b90f0(int param_1)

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
  int iVar10;
  undefined4 uVar11;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aa81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ea,0x251,"..\\AudioSetWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3eb,0x252,"..\\AudioSetWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ec,0x255,"..\\AudioSetWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ed,0x256,"..\\AudioSetWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ee,0x232,"..\\AudioSetWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ef,0x245,"..\\AudioSetWnd.cpp");
  bVar7 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 8,0x3ef,"..\\AudioSetWnd.cpp");
  bVar8 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0xc,0xbb9,"..\\AudioSetWnd.cpp");
  bVar9 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x10,0xbba,"..\\AudioSetWnd.cpp");
  bVar9 = bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  if (bVar9 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x245);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_00409840(iVar10);
    local_8 = 0;
    FUN_00500860(local_4c);
    local_8 = 0xffffffff;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x253);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_00409840(iVar10);
    local_8 = 1;
    FUN_00500860(local_4c);
    local_8 = 0xffffffff;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x254);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_00409840(iVar10);
    local_8 = 2;
    FUN_00500860(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    iVar10 = FUN_0060aa80();
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar10 + 0xc0);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar10 + 0xc4);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar10 + 200);
    FUN_009b8ae0(*(undefined1 *)(iVar10 + 0xcc),0);
    local_14 = *(undefined4 *)(param_1 + 0x10);
    uVar11 = FUN_004dcc30();
    FUN_009d3fb0(uVar11);
    FUN_009d42e0();
    local_14 = *(undefined4 *)(param_1 + 0xc);
    uVar11 = FUN_004dcc30();
    FUN_009d3fb0(uVar11);
    FUN_009d42e0();
    FUN_009b8820(*(undefined4 *)(param_1 + 0x30));
  }
  ExceptionList = local_10;
  return bVar9;
}



// --- FUN_009b93c0 @ 009b93c0 (30 bytes) ---

undefined4 __thiscall FUN_009b93c0(undefined4 param_1,byte param_2)

{
  FUN_009b9090();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b93f0 @ 009b93f0 (33 bytes) ---

undefined4 * __thiscall FUN_009b93f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00991a40();
  param_1[0x31] = param_2;
  *param_1 = CPopUpMenu::vftable;
  return param_1;
}



// --- FUN_009b9420 @ 009b9420 (143 bytes) ---

void __thiscall FUN_009b9420(int param_1,int param_2)

{
  if (param_2 == 2000) {
    *(undefined4 *)(param_1 + 0x84) = 1;
    param_2 = 0;
  }
  else if (param_2 == 0x834) {
    *(undefined4 *)(param_1 + 0x84) = 2;
    param_2 = 0;
  }
  else {
    param_2 = param_2 + -0x898;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x84) = 3;
    }
  }
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),2000,
               CONCAT31((int3)((uint)param_2 >> 8),*(int *)(param_1 + 0x84) == 1));
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0x834,*(int *)(param_1 + 0x84) == 2);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0x898,*(int *)(param_1 + 0x84) == 3);
  return;
}



// --- FUN_009b94c0 @ 009b94c0 (125 bytes) ---

void __thiscall FUN_009b94c0(int param_1,int param_2)

{
  if (param_2 == 0xa28) {
    *(undefined4 *)(param_1 + 0x6c) = 0x1e;
    param_2 = 0;
  }
  else if (param_2 == 0xa29) {
    *(undefined4 *)(param_1 + 0x6c) = 0x3c;
    param_2 = 0;
  }
  else {
    param_2 = param_2 + -0xa2a;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 0x78;
    }
  }
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xa28,
               CONCAT31((int3)((uint)param_2 >> 8),*(int *)(param_1 + 0x6c) == 0x1e));
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xa29,*(int *)(param_1 + 0x6c) == 0x3c);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xa2a,*(int *)(param_1 + 0x6c) == 0x78);
  return;
}



// --- FUN_009b9550 @ 009b9550 (172 bytes) ---

void __thiscall FUN_009b9550(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_2 == param_1[2])) {
    iVar1 = *param_1;
    uVar2 = FUN_004dcc30();
    (**(code **)(iVar1 + 0x10))(param_1[2],uVar2);
  }
  if ((param_2 == 0) || (param_2 == param_1[3])) {
    iVar1 = *param_1;
    uVar2 = FUN_004dcc30();
    (**(code **)(iVar1 + 0x10))(param_1[3],uVar2);
  }
  if ((param_2 == 0) || (param_2 == param_1[4])) {
    iVar1 = *param_1;
    uVar2 = FUN_004dcc30();
    (**(code **)(iVar1 + 0x10))(param_1[4],uVar2);
  }
  if ((param_2 == 0) || (param_2 == param_1[5])) {
    iVar1 = *param_1;
    uVar2 = FUN_004dcc30();
    (**(code **)(iVar1 + 0x10))(param_1[5],uVar2);
  }
  return;
}



// --- FUN_009b9600 @ 009b9600 (78 bytes) ---

void __thiscall FUN_009b9600(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_009d4000(param_2,0x19);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  iVar1 = **(int **)(param_1 + 0x24);
  uVar2 = FUN_004fea80(&DAT_00caa6c8,uVar2,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar2);
  FUN_009d42e0();
  return;
}



// --- FUN_009b9650 @ 009b9650 (153 bytes) ---

void __fastcall FUN_009b9650(int param_1)

{
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xb54,0);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),3000,*(int *)(param_1 + 0xac) != 0);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xc1c,*(int *)(param_1 + 0xb0) != 0);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xc80,*(int *)(param_1 + 0xb4) != 0);
  FUN_006d1e90(*(undefined4 *)(param_1 + 4),0xce4,*(int *)(param_1 + 0xb8) != 0);
  return;
}



