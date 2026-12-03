// === GrandFantasia.exe FULL DECOMPILE batch_0117.c (funcs 4641..4680 / 52225) ===

// --- __fload_withFB @ 004ebc15 (67 bytes) ---

/* Library Function - Single Match
    __fload_withFB
   
   Library: Visual Studio */

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 != 0x7ff00000) {
    return uVar1;
  }
  return *(uint *)(param_2 + 4);
}



// --- FUN_004ebc58 @ 004ebc58 (22 bytes) ---

uint FUN_004ebc58(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}



// --- FUN_004ebc6e @ 004ebc6e (13 bytes) ---

void FUN_004ebc6e(void)

{
  return;
}



// --- __math_exit @ 004ebc7b (42 bytes) ---

/* Library Function - Single Match
    __math_exit
   
   Library: Visual Studio */

void __math_exit(void)

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr != 0x27f) && ((unaff_retaddr & 0x20) != 0)) &&
     ((in_FPUStatusWord & 0x20) != 0)) {
    __startOneArgErrorHandling();
    return;
  }
  return;
}



// --- FUN_004ebcb9 @ 004ebcb9 (163 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004ebcb9(undefined4 param_1,int param_2)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if (((ulonglong)(double)in_ST0 & 0x7ff0000000000000) == 0) {
    fscale(in_ST0,(float10)_DAT_00c58dfc);
  }
  else if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)_DAT_00c58df4);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_004ebb70();
    return;
  }
  __startOneArgErrorHandling();
  return;
}



// --- FUN_004ebd60 @ 004ebd60 (24 bytes) ---

void FUN_004ebd60(void)

{
  float10 in_ST0;
  
  FUN_004ebd7e((double)in_ST0);
  return;
}



// --- FUN_004ebd7e @ 004ebd7e (1378 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004ebd7e(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 in_XMM0 [16];
  ulonglong in_XMM2_Qa;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
  double local_c;
  
  dVar10 = in_XMM0._0_8_;
  uVar6 = in_XMM0._4_4_ >> 0xc;
  uVar5 = uVar6 & 0x7ffff;
  if (uVar5 - 0x3fb00 < 0x3bb) {
    auVar11._0_8_ = DAT_00c5a5c8 & (ulonglong)dVar10;
    auVar11._8_8_ = in_XMM2_Qa & CONCAT44(in_XMM7_Dd,in_XMM7_Dc);
    iVar7 = (uVar6 & 0xfffc) - 0xfb00;
    iVar8 = iVar7 * 4;
    dVar14 = SUB168(auVar11 | ZEXT816(0x200000000000),0);
    dVar13 = SQRT(DAT_00c5a5d0 - dVar10 * dVar10) * dVar14;
    dVar1 = dVar10 * *(double *)(&DAT_00c59d30 + iVar7 * 2) - dVar13;
    uVar5 = SUB164(auVar11 | ZEXT816(0x200000000000),4) & 0x80000000;
    dVar2 = dVar1 * dVar1;
    auVar4._4_8_ = 0;
    auVar4._0_4_ = uVar5;
    auVar12._0_12_ = auVar4 << 0x20;
    auVar12._12_4_ = uVar5;
    return (float10)(((dVar10 - dVar14) * (dVar10 + dVar14)) /
                     (dVar10 * *(double *)(&DAT_00c59d30 + iVar7 * 2) + dVar13) +
                     (DAT_00c5a570 + DAT_00c5a578 * dVar2) * dVar1 * dVar2 * dVar2 +
                     DAT_00c5a568 * dVar1 * dVar2 +
                     (double)(*(ulonglong *)(&DAT_00c58e30 + iVar8) ^ (ulonglong)uVar5 << 0x20) +
                    (double)(*(ulonglong *)(&UNK_00c58e38 + iVar8) ^ auVar12._8_8_));
  }
  if (uVar5 - 0x3febb < 0x43) {
    dVar14 = SQRT(DAT_00c5a5d0 - dVar10 * dVar10);
    auVar3._8_4_ = in_XMM7_Dc;
    auVar3._0_8_ = dVar10;
    auVar3._12_4_ = in_XMM7_Dd;
    dVar2 = (double)((ulonglong)dVar10 & _DAT_00c5a560);
    dVar1 = ABS(dVar10) - dVar2;
    dVar13 = (double)(DAT_00c5a5c8 & (ulonglong)dVar14 | 0x200000000000);
    iVar8 = (ushort)((ulonglong)((longlong)dVar14 << 2) >> 0x30) - 0xfec0;
    dVar14 = dVar14 * *(double *)(&DAT_00c59d30 + iVar8 * 8);
    dVar15 = (dVar2 * dVar13 - dVar14) + dVar1 * dVar13;
    iVar8 = iVar8 * 0x10;
    dVar16 = dVar15 * dVar15;
    return (float10)(double)((ulonglong)
                             ((((DAT_00c5a578 * dVar16 + DAT_00c5a570) * dVar15 * dVar16 * dVar16 +
                               DAT_00c5a568 * dVar15 * dVar16 +
                               (DAT_00c5a530 - *(double *)(&DAT_00c58e30 + iVar8))) -
                              (((DAT_00c5a5d0 - dVar2 * dVar2) - dVar13 * dVar13) -
                              (ABS(dVar10) + dVar2) * dVar1) / (dVar14 + dVar14 + dVar15)) +
                             (DAT_00c5a538 - *(double *)(&UNK_00c58e38 + iVar8))) |
                            (ulonglong)(ushort)((ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 0xf) <<
                            0x30);
  }
  if (uVar5 - 0x3c300 < 0x3800) {
    dVar2 = dVar10 * dVar10;
    dVar14 = dVar10 * dVar10;
    dVar1 = dVar10 * dVar2;
    return (float10)(dVar10 + dVar1 * dVar1 * dVar1 *
                              (_DAT_00c5a580 * dVar2 + _DAT_00c5a590 + _DAT_00c5a5a0 * dVar2 * dVar2
                              ) + dVar10 * dVar14 *
                                  (_UNK_00c5a588 * dVar14 + _UNK_00c5a598 +
                                  _UNK_00c5a5a8 * dVar14 * dVar14));
  }
  if (uVar5 - 0x3fefe < 2) {
    dVar15 = SQRT(DAT_00c5a5d0 - dVar10 * dVar10);
    dVar1 = (double)((ulonglong)dVar10 & _DAT_00c5a550);
    dVar16 = (double)((ulonglong)dVar15 & _DAT_00c5a550);
    dVar10 = dVar10 - dVar1;
    auVar18._8_4_ = SUB84(dVar15,0);
    auVar18._0_8_ = dVar15;
    auVar18._12_4_ = (int)((ulonglong)dVar15 >> 0x20);
    dVar2 = dVar15 * dVar15;
    dVar14 = dVar15 * dVar15;
    dVar17 = dVar15 * dVar2;
    dVar13 = dVar17 * dVar17 * dVar17;
    return (float10)(double)((ulonglong)
                             ((((DAT_00c5a530 +
                                (_DAT_00c5a5b0 * dVar2 + _UNK_00c5a5b8) * dVar17 * dVar17 * dVar13)
                               - ((dVar2 * dVar2 * _DAT_00c5a5a0 +
                                  _DAT_00c5a590 + _DAT_00c5a580 * dVar2) * dVar13 +
                                  (dVar14 * dVar14 * _UNK_00c5a5a8 +
                                  _UNK_00c5a598 + _UNK_00c5a588 * dVar14) * auVar18._8_8_ * dVar14 +
                                 (((((DAT_00c5a5d0 - dVar1 * dVar1) - (dVar1 + dVar1) * dVar10) -
                                   dVar16 * dVar16) - dVar10 * dVar10) +
                                 (dVar15 + dVar15 + (dVar16 - dVar15)) * (dVar16 - dVar15)) /
                                 (dVar15 + dVar15))) -
                              (dVar15 - (DAT_00c5a538 + (dVar15 - DAT_00c5a538)))) -
                             (dVar15 - DAT_00c5a538)) | (ulonglong)(in_XMM0._6_2_ & 0x8000) << 0x30)
    ;
  }
  if (uVar5 < 0x3ff00) {
    if (0x7fdf < ((ushort)((ulonglong)param_1 >> 0x30) & 0x7ff0) - 0x10) {
      param_1 = (double)((ulonglong)param_1 | (ulonglong)(param_1 + 0.0));
    }
    return (float10)param_1;
  }
  if ((in_XMM0._4_4_ & 0x7fffffff) != 0x3ff00000 || in_XMM0._0_4_ != 0) {
    if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
             (uint)(SUB84(param_1,0) == 0)) < 0) {
      local_c = -NAN;
      uVar9 = 0x3d;
    }
    else {
      local_c = param_1 + 0.0;
      uVar9 = 0x3f1;
    }
    ___libm_error_support(&param_1,&param_1,&local_c,uVar9);
    return (float10)local_c;
  }
  return (float10)(double)((ulonglong)(DAT_00c5a538 + DAT_00c5a530) |
                          ~DAT_00c5a5c0 & (ulonglong)dVar10);
}



// --- FUN_004ec2e0 @ 004ec2e0 (45 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_004ec2e0(void)

{
  return 1;
}



// --- __get_sse2_info @ 004ec330 (96 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004ec36b) */
/* WARNING: Removing unreachable block (ram,0x004ec358) */
/* Library Function - Single Match
    __get_sse2_info
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __get_sse2_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar4 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    cpuid_basic_info(0);
    iVar2 = cpuid_Version_info(1);
    local_8 = *(uint *)(iVar2 + 8);
  }
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_004ec2e0(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// --- FUN_004ec3a0 @ 004ec3a0 (25 bytes) ---

void FUN_004ec3a0(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_004ec3b9((double)in_ST1,(double)in_ST0);
  return;
}



// --- FUN_004ec3b9 @ 004ec3b9 (2872 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004ec3b9(double param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  bool bVar10;
  double dVar11;
  double dVar12;
  undefined8 in_XMM1_Qa;
  double dVar13;
  ushort uVar19;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong in_XMM2_Qa;
  longlong lVar20;
  longlong lVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulonglong in_XMM3_Qa;
  ulonglong uVar25;
  ulonglong uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 local_c [4];
  
  dVar11 = (double)((ulonglong)param_1 >> 0x2c);
  uVar9 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar1 = (SUB82(dVar11,0) & 0xff) + 1 & 0x1fe;
  dVar32 = (double)((ulonglong)DAT_00c5de90 & (ulonglong)param_1 | (ulonglong)DAT_00c5dea0) *
           *(double *)((int)&DAT_00c5a600 + uVar1 * 4);
  dVar29 = *(double *)((int)&DAT_00c5a600 + uVar1 * 4);
  dVar12 = *(double *)(&DAT_00c5aa10 + uVar1 * 8);
  dVar31 = *(double *)(&UNK_00c5aa18 + uVar1 * 8);
  uVar5 = 0x7fef - uVar9;
  uVar1 = SUB84(param_1,0);
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  dVar30 = param_1;
  if (0x7fffffff < (uVar9 - 0x10 | uVar5)) {
    uVar6 = param_3 & DAT_00c5deb0._4_4_;
    uVar25 = in_XMM3_Qa >> 0x30;
    if (uVar6 < 0x7ff00000) {
      if (param_2 == 0 && uVar6 == 0) {
        uVar8 = 0x1a;
        _local_c = DAT_00c5dea0;
        if (uVar1 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          uVar8 = 0x1d;
          if (((uVar7 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar7 & 0x7fffffff) < 0x7ff00000 || (uVar1 == 0)))) {
            return (float10)DAT_00c5dea0;
          }
        }
        goto LAB_004ecbc0;
      }
      if ((int)uVar5 < 0) {
        uVar26 = in_XMM3_Qa << 0x34;
        iVar4 = (uVar6 >> 0x14) - 0x3f3;
        in_XMM3_Qa = 0;
        uVar19 = (ushort)((ushort)((ulonglong)in_XMM1_Qa >> 0x30) & (ushort)uVar25) >> 4;
        lVar20 = (CONCAT44(param_3,param_2) |
                 CONCAT44(DAT_00c5deb0._4_4_,(undefined4)DAT_00c5deb0) << 0x34) <<
                 (ulonglong)
                 CONCAT22((ushort)(-1 < iVar4) * (short)((uint)iVar4 >> 0x10),
                          (ushort)(-1 < (short)iVar4) * (short)iVar4);
        lVar24 = (in_XMM2_Qa | uVar26) << (ulonglong)(ushort)((-1 < (short)uVar19) * uVar19);
        auVar21._0_4_ = -(uint)((int)lVar20 == 0);
        auVar21._4_4_ = -(uint)((int)((ulonglong)lVar20 >> 0x20) == 0);
        auVar21._8_4_ = -(uint)((int)lVar24 == 0);
        auVar21._12_4_ = -(uint)((int)((ulonglong)lVar24 >> 0x20) == 0);
        uVar19 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7;
        uVar6 = 0x7fef - uVar5 & 0x7fff;
        if (0x7fef < uVar6) {
          auVar15._0_4_ = -(uint)((int)((ulonglong)DAT_00c5de90 & (ulonglong)param_1) == 0);
          auVar15._4_4_ =
               -(uint)((int)(((ulonglong)DAT_00c5de90 & (ulonglong)param_1) >> 0x20) == 0);
          auVar15._8_4_ = 0xffffffff;
          auVar15._12_4_ = 0xffffffff;
          if ((ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7) == 0xff) {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((uVar19 != 0xff) ||
                 (lVar20 = CONCAT44(param_3,param_2) <<
                           (ulonglong)(((param_3 & DAT_00c5deb0._4_4_) >> 0x14) - 0x3f4),
                 lVar24 = auVar21._8_8_ << (ulonglong)(_UNK_00c5debc >> 0x14),
                 auVar23._0_4_ = -(uint)((int)lVar20 == 0),
                 auVar23._4_4_ = -(uint)((int)((ulonglong)lVar20 >> 0x20) == 0),
                 auVar23._8_4_ = -(uint)((int)lVar24 == 0),
                 auVar23._12_4_ = -(uint)((int)((ulonglong)lVar24 >> 0x20) == 0),
                 (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_004ecb47;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)_DAT_00c5df08;
              }
              goto LAB_004ec9d9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_004ecb47;
          }
          goto LAB_004eca1f;
        }
        if (uVar19 == 0xff) {
          in_XMM3_Qa = 0;
          lVar20 = CONCAT44(param_3,param_2) <<
                   (ulonglong)(((param_3 & DAT_00c5deb0._4_4_) >> 0x14) - 0x3f4);
          auVar22._0_4_ = -(uint)((int)lVar20 == SUB84(DAT_00c5df10,0));
          auVar22._4_4_ =
               -(uint)((int)((ulonglong)lVar20 >> 0x20) == (int)((ulonglong)DAT_00c5df10 >> 0x20));
          auVar22._8_4_ = -(uint)(auVar21._8_4_ == 0);
          auVar22._12_4_ = -(uint)(auVar21._12_4_ == 0);
          in_XMM2_Qa = auVar22._8_8_;
          uVar5 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar6) {
            uVar6 = 0xbfe7f;
            in_XMM3_Qa = 0;
            goto LAB_004ec436;
          }
          goto LAB_004ec854;
        }
        dVar29 = (double)((ulonglong)param_1 >> 0x20);
        in_XMM2_Qa = auVar21._8_8_ >> 0x20;
        uVar6 = uVar1 | uVar7 & 0x7fffffff;
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar8 = 0x1c;
          _local_c = DAT_00c5df30;
          goto LAB_004ecbc0;
        }
LAB_004ec8da:
        dVar30 = dVar11;
        if ((uVar6 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar6 & uVar5 << 0xd) == 0) {
              return (float10)0;
            }
LAB_004ec9d9:
            return (float10)DAT_00c5df10;
          }
          _local_c = (double)((ulonglong)(uVar6 & uVar5 << 0xd | 0x7ff00000) << 0x20);
          uVar8 = 0x1b;
          goto LAB_004ecbc0;
        }
      }
      else {
        uVar5 = 0;
LAB_004ec854:
        dVar11 = param_1 * 1.8446744073709552e+19;
        uVar6 = uVar7;
        dVar30 = dVar11;
        dVar32 = DAT_00c5de90;
        dVar29 = DAT_00c5dea0;
        if (uVar1 == 0) goto LAB_004ec8da;
      }
      dVar11 = (double)(((ulonglong)dVar30 & CONCAT44(DAT_00c5deb0._4_4_,(undefined4)DAT_00c5deb0))
                       >> 0x2c);
      uVar6 = (SUB82(dVar11,0) & 0xff) + 1 & 0x1fe;
      dVar32 = (double)((ulonglong)dVar32 & (ulonglong)dVar30 | (ulonglong)dVar29) *
               *(double *)((int)&DAT_00c5a600 + uVar6 * 4);
      dVar29 = *(double *)((int)&DAT_00c5a600 + uVar6 * 4);
      dVar12 = *(double *)(&DAT_00c5aa10 + uVar6 * 8);
      dVar31 = *(double *)(&UNK_00c5aa18 + uVar6 * 8);
      uVar6 = 0x43e7f;
      goto LAB_004ec436;
    }
    uVar5 = uVar7;
    if ((0x7fefffff < (uVar7 & 0x7fffffff)) && ((0x7ff00000 < (uVar7 & 0x7fffffff) || (uVar1 != 0)))
       ) {
LAB_004eca1f:
      _local_c = param_1 + param_1;
      uVar8 = 0x3ee;
      goto LAB_004ecbc0;
    }
    goto LAB_004ecad5;
  }
  uVar5 = 0;
  uVar6 = 0x3fe7f;
LAB_004ec436:
  uVar2 = ((ushort)((ulonglong)dVar32 >> 0x26) & 0xff) + 1 & 0x1fe;
  dVar27 = (double)((ulonglong)dVar30 & (ulonglong)DAT_00c5de90 | (ulonglong)DAT_00c5dea0);
  dVar13 = (double)(DAT_00c5dee8 & (ulonglong)dVar27);
  dVar27 = dVar27 - dVar13;
  uVar3 = ((ushort)((ulonglong)(dVar32 * *(double *)(&DAT_00c5b220 + uVar2 * 4)) >> 0x1f) & 0x1ff) +
          1 & 0x3fe;
  dVar28 = dVar29 * *(double *)(&DAT_00c5b220 + uVar2 * 4) * *(double *)(&DAT_00c5be40 + uVar3 * 4);
  dVar32 = dVar32 * *(double *)(&DAT_00c5b220 + uVar2 * 4) * *(double *)(&DAT_00c5be40 + uVar3 * 4);
  dVar30 = dVar12 + *(double *)(&DAT_00c5b630 + uVar2 * 8) +
           (double)(int)((longlong)dVar11 - (ulonglong)uVar6 >> 8) +
           *(double *)(&DAT_00c5c650 + uVar3 * 8);
  dVar11 = dVar31 + *(double *)(&DAT_00c5b638 + uVar2 * 8) + *(double *)(&DAT_00c5c658 + uVar3 * 8);
  dVar12 = (double)(DAT_00c5dee8 & (ulonglong)dVar28);
  dVar28 = dVar28 - dVar12;
  dVar33 = DAT_00c5def0 + dVar32;
  dVar31 = dVar30 + dVar33;
  dVar29 = (double)CONCAT44(param_3,param_2);
  uVar19 = (ushort)(param_3 >> 0x10);
  dVar30 = dVar30 - dVar31;
  uVar2 = (uint)(ushort)((ulonglong)dVar31 >> 0x30);
  dVar12 = (((dVar32 - dVar12 * dVar13) - dVar13 * dVar28) - dVar12 * dVar27) - dVar27 * dVar28;
  dVar13 = dVar33 - dVar12;
  dVar32 = dVar31 - dVar12;
  uVar6 = uVar19 & 0x7ff0;
  if (0x7fef < uVar6) {
    uVar25 = (ulonglong)DAT_00c5de90 & CONCAT44(param_3,param_2);
    in_XMM3_Qa = in_XMM3_Qa >> 0x1f & in_XMM2_Qa;
    auVar16._0_4_ = -(uint)((int)uVar25 == 0);
    auVar16._4_4_ = -(uint)((int)(uVar25 >> 0x20) == 0);
    auVar16._8_4_ = -(uint)((int)in_XMM3_Qa == 0);
    auVar16._12_4_ = -(uint)((int)(in_XMM3_Qa >> 0x20) == 0);
    if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7) == 0xff) {
      bVar10 = uVar1 == 0;
      uVar1 = uVar2;
      if (bVar10) {
        if (uVar7 != 0x3ff00000) {
          uVar1 = uVar7;
          if (uVar7 == 0xbff00000) {
            return (float10)1;
          }
          goto LAB_004ecad5;
        }
      }
      else {
LAB_004ecad5:
        uVar25 = (ulonglong)DAT_00c5de90 & CONCAT44(param_3,param_2);
        auVar17._0_4_ = -(uint)((int)uVar25 == 0);
        auVar17._4_4_ = -(uint)((int)(uVar25 >> 0x20) == 0);
        auVar17._8_4_ = -(uint)((int)(in_XMM3_Qa & in_XMM2_Qa) == 0);
        auVar17._12_4_ = -(uint)((int)((in_XMM3_Qa & in_XMM2_Qa) >> 0x20) == 0);
        if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7) != 0xff) goto LAB_004ecb4e;
        if (uVar1 != 0 || uVar5 != 0xbff00000) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar9 & 0x7ff0) < 0x3ff0) {
              return (float10)0;
            }
          }
          else if (0x3fef < (uVar9 & 0x7ff0)) {
            return (float10)0;
          }
LAB_004ecb47:
          return (float10)_DAT_00c5df00;
        }
      }
      uVar8 = 0x1c;
      _local_c = DAT_00c5a600;
    }
    else {
LAB_004ecb4e:
      _local_c = (double)CONCAT44(param_3,param_2) + (double)CONCAT44(param_3,param_2);
      uVar8 = 0x3ee;
    }
    goto LAB_004ecbc0;
  }
  iVar4 = (uVar6 - 0x3ff0) + (uVar2 & 0x7ff0);
  if ((0x40a0U - iVar4 | iVar4 - 0x3c70U) < 0x80000000) {
LAB_004ec588:
    dVar27 = (double)(DAT_00c5dee8 & (ulonglong)dVar29);
    dVar28 = (double)(DAT_00c5dee8 & (ulonglong)dVar32);
    dVar12 = (dVar30 + dVar33) - (dVar12 - (dVar31 - dVar32));
    dVar31 = dVar27 * dVar28 * 128.0;
    uVar1 = (uint)ROUND(dVar31);
    dVar29 = dVar27 * (dVar32 - dVar28) + dVar28 * (dVar29 - dVar27) +
             (dVar32 - dVar28) * (dVar29 - dVar27);
    if (0 < (int)(0x1ff7f - uVar1 | uVar1 + 0x1e1ff)) {
      iVar4 = (uVar1 & 0x7f) * 0x10;
      auVar14._0_8_ = (double)((ulonglong)((uVar5 + uVar1 & 0xffffff80) + 0x1ff80) << 0x2d);
      auVar14._8_4_ = 0;
      auVar14._12_4_ = (int)((ulonglong)auVar14._0_8_ >> 0x20);
      dVar30 = *(double *)(&DAT_00c5d680 + iVar4) * auVar14._0_8_;
      dVar29 = (dVar31 - ((dVar31 + _DAT_00c5de80) - _DAT_00c5de80)) * 0.0078125 +
               dVar29 + ((_DAT_00c5d660 * dVar13 + _DAT_00c5d670 * dVar13 * dVar13) *
                         dVar13 * dVar13 + _UNK_00c5d668 * dVar13 + _UNK_00c5d678 * dVar13 * dVar13
                        + dVar11 + dVar12) * (double)CONCAT44(param_3,param_2);
      return (float10)(dVar29 * dVar29 * dVar30 *
                       (_DAT_00c5ded0 + _DAT_00c5dec0 * dVar29) * dVar29 * dVar29 +
                       *(double *)(&UNK_00c5d688 + iVar4) * auVar14._8_8_ +
                       (_UNK_00c5ded8 + _UNK_00c5dec8 * dVar29) * dVar29 * dVar29 * dVar30 +
                       DAT_00c5dee0 * dVar29 * dVar30 + dVar30);
    }
    if ((int)uVar1 < 1) {
      if ((int)uVar1 < -0x3fdff) {
LAB_004ece19:
        uVar8 = 0x19;
        _local_c = (double)((ulonglong)(DAT_00c5df28 * DAT_00c5df28) | (ulonglong)uVar5 << 0x2d);
        goto LAB_004ecbc0;
      }
      uVar5 = uVar5 + 0x80;
      uVar7 = (uVar1 & 0xffffff80) + 0x3fe80;
      uVar9 = 0;
    }
    else {
      if (0x3ffff < uVar1) goto LAB_004ece3c;
      uVar5 = uVar5 + 0x3ff00;
      uVar7 = uVar1 - 0x80 & 0xffffff80;
      uVar9 = 0x3ff0;
    }
    iVar4 = (uVar1 & 0x7f) * 0x10;
    uVar1 = ((int)-(uVar7 - 0x1ff80) >> 7) + 2;
    auVar18._0_8_ = (double)((ulonglong)uVar7 << 0x2d);
    auVar18._8_4_ = 0;
    auVar18._12_4_ = (int)((ulonglong)auVar18._0_8_ >> 0x20);
    dVar30 = *(double *)(&DAT_00c5d680 + iVar4) * auVar18._0_8_;
    dVar29 = (dVar31 - ((dVar31 + _DAT_00c5de80) - _DAT_00c5de80)) * 0.0078125 +
             dVar29 + ((_DAT_00c5d660 * dVar13 + _DAT_00c5d670 * dVar13 * dVar13) * dVar13 * dVar13
                       + _UNK_00c5d668 * dVar13 + _UNK_00c5d678 * dVar13 * dVar13 + dVar11 + dVar12)
                      * (double)CONCAT44(param_3,param_2);
    _local_c = (double)((ulonglong)uVar5 << 0x2d);
    uVar25 = (ulonglong)(uVar1 + (uVar1 & 0x20));
    dVar12 = (double)(-1L << uVar25 & (ulonglong)dVar30);
    dVar29 = dVar29 * dVar29 * dVar30 * (_DAT_00c5ded0 + _DAT_00c5dec0 * dVar29) * dVar29 * dVar29 +
             *(double *)(&UNK_00c5d688 + iVar4) * auVar18._8_8_ +
             (_UNK_00c5ded8 + _UNK_00c5dec8 * dVar29) * dVar29 * dVar29 * dVar30 +
             DAT_00c5dee0 * dVar29 * dVar30;
    dVar31 = (double)((ulonglong)(dVar12 + dVar29) & -1L << uVar25);
    dVar29 = dVar29 + (dVar12 - dVar31) + (dVar30 - dVar12);
    if ((int)(uVar7 - 0x1ff80) < 1) {
      _local_c = dVar29 * _local_c + dVar31 * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar9 << 0x30) * _local_c;
      uVar8 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar8 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
    else {
      _local_c = (dVar29 + dVar31) * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar9 << 0x30) * _local_c;
      uVar8 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar8 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
  }
  else {
    dVar31 = dVar29 * dVar32;
    uVar1 = (ushort)((ulonglong)dVar31 >> 0x30) & 0x7ff0;
    uVar7 = uVar1 - 0x3c70;
    if ((0x40a0 - uVar1 | uVar7) < 0x80000000) goto LAB_004ec588;
    if (0x7fffffff < uVar7) {
      return (float10)(double)((ulonglong)(uVar5 | 0x1ff80) << 0x2d);
    }
    if (((uVar19 ^ (uVar9 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_004ece19;
LAB_004ece3c:
    uVar8 = 0x18;
    if (uVar5 == 0) {
      _local_c = DAT_00c5df20 * DAT_00c5df20;
    }
    else {
      _local_c = DAT_00c5df18 * DAT_00c5df20;
    }
  }
LAB_004ecbc0:
  ___libm_error_support(&param_1,&param_2,local_c,uVar8);
  return (float10)_local_c;
}



// --- __d_inttype @ 004ed107 (100 bytes) ---

/* Library Function - Single Match
    __d_inttype
   
   Library: Visual Studio 2005 Release */

undefined4 __d_inttype(double param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined8 extraout_var;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)__frnd(param_1,extraout_var);
    if ((NAN(fVar2) || NAN((float10)param_1)) != (fVar2 == (float10)param_1)) {
      param_1 = param_1 * DAT_00c5df40;
      fVar2 = (float10)__frnd();
      if ((NAN(fVar2) || NAN((float10)param_1)) != (fVar2 == (float10)param_1)) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_004ed16b @ 004ed16b (318 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ed16b(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  
  dVar2 = 0.0;
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  dVar3 = _DAT_00d3ae20;
  if (param_4 == 0x7ff00000) {
    if (param_3 == 0) {
      if ((1.0 < dVar1 == NAN(dVar1)) && (dVar3 = 1.0, dVar1 < 1.0)) {
        dVar3 = dVar2;
      }
      goto LAB_004ed298;
    }
  }
  else if ((param_4 == -0x100000) && (param_3 == 0)) {
    dVar3 = dVar2;
    if ((1.0 < dVar1 == NAN(dVar1)) && (dVar3 = _DAT_00d3ae20, dVar1 < 1.0 == NAN(dVar1))) {
      *param_5 = _DAT_00d3ae28;
      return 1;
    }
    goto LAB_004ed298;
  }
  if (param_2 == 0x7ff00000) {
    if (param_1 != 0) {
      return 0;
    }
    if ((0.0 < (double)CONCAT44(param_4,param_3) == NAN((double)CONCAT44(param_4,param_3))) &&
       (dVar3 = dVar2, 0.0 <= (double)CONCAT44(param_4,param_3))) {
      dVar3 = 1.0;
    }
  }
  else {
    if (param_2 != -0x100000) {
      return 0;
    }
    if (param_1 != 0) {
      return 0;
    }
    iVar4 = __d_inttype(CONCAT44(param_4,param_3));
    if (0.0 < (double)CONCAT44(param_4,param_3) == NAN((double)CONCAT44(param_4,param_3))) {
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        dVar3 = 1.0;
      }
      else {
        dVar3 = 0.0;
        if (iVar4 == 1) {
          dVar3 = _DAT_00d3ae40;
        }
      }
    }
    else {
      dVar3 = _DAT_00d3ae20;
      if (iVar4 == 1) {
        dVar3 = -_DAT_00d3ae20;
      }
    }
  }
LAB_004ed298:
  *param_5 = dVar3;
  return 0;
}



// --- x_ismbbtype_l @ 004ed2a9 (81 bytes) ---

/* Library Function - Single Match
    int __cdecl x_ismbbtype_l(struct localeinfo_struct *,unsigned int,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl x_ismbbtype_l(localeinfo_struct *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int local_14;
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  if ((*(byte *)(local_10 + 0x1d + (param_2 & 0xff)) & (byte)param_4) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*(int *)(local_14 + 200) + (param_2 & 0xff) * 2) & param_3;
    }
    if (uVar1 == 0) goto LAB_004ed2eb;
  }
  uVar1 = 1;
LAB_004ed2eb:
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// --- __ismbblead @ 004ed2fa (19 bytes) ---

/* Library Function - Single Match
    __ismbblead
   
   Library: Visual Studio 2005 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}



// --- __tolower_l @ 004ed30d (279 bytes) ---

/* Library Function - Single Match
    __tolower_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __tolower_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[_C * 2] & 1;
    }
    else {
      uVar2 = __isctype_l(_C,1,&local_1c);
    }
    if (uVar2 == 0) {
LAB_004ed36c:
      if (local_10 == '\0') {
        return iVar1;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].wlocale + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_004ddbe9();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x100,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_004ed36c;
    if (iVar3 == 1) {
      uVar2 = (uint)local_c;
    }
    else {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



// --- _tolower @ 004ed424 (39 bytes) ---

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2005 Release */

int __cdecl _tolower(int _C)

{
  if (DAT_00d708f8 == 0) {
    if (_C - 0x41U < 0x1a) {
      return _C + 0x20;
    }
  }
  else {
    _C = __tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}



// --- ___ascii_strnicmp @ 004ed450 (97 bytes) ---

/* Library Function - Single Match
    ___ascii_strnicmp
   
   Library: Visual Studio 2005 Release */

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = (char *)((byte *)_Str1 + 1);
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar5 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_004ed4a1;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    _MaxCount = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_004ed4a1:
      _MaxCount = 0xffffffff;
      if (!bVar5) {
        _MaxCount = 1;
      }
    }
  }
  return _MaxCount;
}



// --- __fullpath @ 004ed4b1 (264 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004ed504) */
/* Library Function - Single Match
    __fullpath
   
   Library: Visual Studio 2005 Release */

char * __cdecl __fullpath(char *_FullPath,char *_Path,size_t _SizeInBytes)

{
  DWORD DVar1;
  undefined4 *puVar2;
  char *pcVar3;
  LPSTR local_c;
  char *local_8;
  
  if ((_Path == (char *)0x0) || (*_Path == '\0')) {
    pcVar3 = __getcwd(_FullPath,_SizeInBytes);
    return pcVar3;
  }
  if (_FullPath == (char *)0x0) {
    DVar1 = GetFullPathNameA(_Path,0,(LPSTR)0x0,(LPSTR *)0x0);
    if (DVar1 == 0) goto LAB_004ed4e3;
    if (_SizeInBytes <= DVar1) {
      _SizeInBytes = DVar1;
    }
    local_8 = (char *)FUN_004010b0(_SizeInBytes,1);
    if (local_8 == (LPSTR)0x0) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0xc;
      return (char *)0x0;
    }
  }
  else {
    if (_SizeInBytes == 0) {
      puVar2 = (undefined4 *)FUN_004ddbe9();
      *puVar2 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      return (char *)0x0;
    }
    local_8 = _FullPath;
  }
  DVar1 = GetFullPathNameA(_Path,_SizeInBytes,local_8,&local_c);
  if (_SizeInBytes <= DVar1) {
    if (_FullPath == (char *)0x0) {
      FUN_00401190(local_8);
    }
    puVar2 = (undefined4 *)FUN_004ddbe9();
    *puVar2 = 0x22;
    return (char *)0x0;
  }
  if (DVar1 != 0) {
    return local_8;
  }
  if (_FullPath == (char *)0x0) {
    FUN_00401190(local_8);
  }
LAB_004ed4e3:
  DVar1 = GetLastError();
  FUN_004ddc0f(DVar1);
  return (char *)0x0;
}



// --- ___dtoxmode @ 004ed5b9 (185 bytes) ---

/* Library Function - Single Match
    ___dtoxmode
   
   Library: Visual Studio 2005 Release */

uint ___dtoxmode(byte param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = param_2;
  if (param_2[1] == ':') {
    puVar2 = param_2 + 2;
  }
  uVar1 = *puVar2;
  if ((((uVar1 == '\\') || (uVar1 == '/')) && (puVar2[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (uVar4 = 0x8000, uVar1 == '\0')))) {
    uVar4 = 0x4040;
  }
  uVar4 = uVar4 | (byte)~(param_1 << 7) & 0xffff0080 | 0x100;
  puVar2 = __mbsrchr(param_2,0x2e);
  if (puVar2 != (uchar *)0x0) {
    iVar3 = __mbsicmp(puVar2,".exe");
    if (iVar3 != 0) {
      iVar3 = __mbsicmp(puVar2,".cmd");
      if (iVar3 != 0) {
        iVar3 = __mbsicmp(puVar2,".bat");
        if (iVar3 != 0) {
          iVar3 = __mbsicmp(puVar2,".com");
          if (iVar3 != 0) goto LAB_004ed65b;
        }
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_004ed65b:
  return (uVar4 & 0x1c0) >> 6 | uVar4 | uVar4 >> 3 & 0x38;
}



// --- FUN_004ed672 @ 004ed672 (608 bytes) ---

undefined8
FUN_004ed672(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,int param_7)

{
  uint uVar1;
  errno_t eVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  tm local_38;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar5 = param_1;
  uVar6 = param_1 - 0x76c;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (((((int)uVar6 < 0x46) || (0x44c < (int)uVar6)) || (0xb < param_2 - 1U)) ||
     (((0x17 < param_4 || (0x3b < param_5)) || ((0x3b < param_6 || (param_3 < 1)))))) {
LAB_004ed8c6:
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0x16;
    uVar1 = 0xffffffff;
    iVar5 = -1;
  }
  else {
    if ((&DAT_00d3b20c)[param_2] - *(int *)(&DAT_00d3b208 + param_2 * 4) < param_3) {
      uVar1 = uVar6 & 0x80000003;
      bVar8 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if ((((!bVar8) || ((int)uVar6 % 100 == 0)) && (param_1 % 400 != 0)) ||
         ((param_2 != 2 || (0x1d < param_3)))) goto LAB_004ed8c6;
    }
    param_3 = *(int *)(&DAT_00d3b208 + param_2 * 4) + param_3;
    uVar1 = uVar6 & 0x80000003;
    bVar8 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar8 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((((bVar8) && ((int)uVar6 % 100 != 0)) ||
        (iVar4 = param_1 % 400, param_1 = param_3, iVar4 == 0)) && (param_1 = param_3, 2 < param_2))
    {
      param_1 = param_3 + 1;
    }
    iVar4 = iVar5 + -0x76d;
    iVar4 = ((iVar5 + -0x641) / 400 - iVar4 / 100) + -0x11 +
            ((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
    local_14 = iVar4 >> 0x1f;
    lVar9 = __allmul(iVar5 + -0x7b2,((int)uVar6 >> 0x1f) - (uint)(uVar6 < 0x46),0x16d,0);
    lVar9 = lVar9 + CONCAT44(local_14,iVar4);
    local_14 = (int)((ulonglong)lVar9 >> 0x20);
    uVar10 = __allmul(lVar9 + param_1,0x18,0);
    uVar10 = __allmul((uint)uVar10 + param_4,
                      (int)((ulonglong)uVar10 >> 0x20) + ((int)param_4 >> 0x1f) +
                      (uint)CARRY4((uint)uVar10,param_4),0x3c,0);
    uVar10 = __allmul((uint)uVar10 + param_5,
                      (int)((ulonglong)uVar10 >> 0x20) + ((int)param_5 >> 0x1f) +
                      (uint)CARRY4((uint)uVar10,param_5),0x3c,0);
    uVar7 = (uint)uVar10 + param_6;
    ___tzset();
    eVar2 = __get_daylight(&local_c);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar2 = __get_dstbias((long *)&local_10);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    eVar2 = __get_timezone((long *)&local_8);
    if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar1 = uVar7 + local_8;
    local_38.tm_yday = param_1;
    iVar5 = (int)((ulonglong)uVar10 >> 0x20) + ((int)param_6 >> 0x1f) +
            (uint)CARRY4((uint)uVar10,param_6) + ((int)local_8 >> 0x1f) +
            (uint)CARRY4(uVar7,local_8);
    local_38.tm_mon = param_2 + -1;
    local_38.tm_hour = param_4;
    local_38.tm_min = param_5;
    local_38.tm_sec = param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (local_c != 0)) &&
        (local_38.tm_year = uVar6, iVar4 = __isindst(&local_38), iVar4 != 0)))) {
      bVar8 = CARRY4(uVar1,local_10);
      uVar1 = uVar1 + local_10;
      iVar5 = iVar5 + ((int)local_10 >> 0x1f) + (uint)bVar8;
    }
  }
  return CONCAT44(iVar5,uVar1);
}



// --- __getdrive @ 004ed8db (198 bytes) ---

/* Library Function - Single Match
    __getdrive
   
   Library: Visual Studio 2005 Release */

int __cdecl __getdrive(void)

{
  bool bVar1;
  DWORD DVar2;
  byte *lpBuffer;
  undefined4 *puVar3;
  int iVar4;
  byte local_110 [120];
  undefined1 local_98 [144];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_98;
  bVar1 = false;
  lpBuffer = local_110;
  DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)lpBuffer);
  if (0x104 < (int)DVar2) {
    lpBuffer = (byte *)FUN_00401210(DVar2 + 1,1);
    if (lpBuffer == (byte *)0x0) {
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0xc;
      DVar2 = 0;
    }
    else {
      bVar1 = true;
      if (DVar2 != 0) {
        DVar2 = GetCurrentDirectoryA(DVar2 + 1,(LPSTR)lpBuffer);
      }
    }
  }
  if (DVar2 == 0) {
    puVar3 = (undefined4 *)FUN_004ddbe9();
    *puVar3 = 0xc;
  }
  else if (lpBuffer[1] == 0x3a) {
    _toupper((uint)*lpBuffer);
  }
  if (bVar1) {
    FUN_00401190(lpBuffer);
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)local_98);
  return iVar4;
}



// --- __mbctolower_l @ 004ed9a1 (164 bytes) ---

/* Library Function - Single Match
    __mbctolower_l
   
   Library: Visual Studio 2005 Release */

uint __cdecl __mbctolower_l(uint _Ch,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  undefined1 local_b;
  CHAR local_8;
  undefined1 local_7;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_Ch < 0x100) {
    if (((local_1c.mbcinfo)->mbctype[_Ch + 5] & 0x10) != 0) {
      _Ch = (uint)(local_1c.mbcinfo)->mbcasemap[_Ch + 4];
    }
  }
  else {
    local_8 = (CHAR)(_Ch >> 8);
    local_7 = (undefined1)_Ch;
    if ((((local_1c.mbcinfo)->mbctype[(_Ch >> 8 & 0xff) + 5] & 4) == 0) ||
       (iVar1 = ___crtLCMapStringA(&local_1c,*(LPCWSTR *)(local_1c.mbcinfo)->mbulinfo,0x100,&local_8
                                   ,2,&local_c,2,(local_1c.mbcinfo)->mbcodepage,1), iVar1 == 0)) {
      if (local_10 == '\0') {
        return _Ch;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return _Ch;
    }
    _Ch = (uint)CONCAT11(local_c,local_b);
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return _Ch;
}



// --- FID_conflict:__mbctolower @ 004eda45 (14 bytes) ---

/* Library Function - Multiple Matches With Different Base Names
    __mbctolower
    __mbctoupper
   
   Library: Visual Studio 2005 Release */

uint __cdecl FID_conflict___mbctolower(uint _Ch)

{
  uint uVar1;
  
  uVar1 = __mbctolower_l(_Ch,(_locale_t)0x0);
  return uVar1;
}



// --- __mbspbrk_l @ 004eda53 (202 bytes) ---

/* Library Function - Single Match
    __mbspbrk_l
   
   Library: Visual Studio 2005 Release */

uchar * __cdecl __mbspbrk_l(uchar *_Str,uchar *_Control,_locale_t _Locale)

{
  byte bVar1;
  uchar *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (*(int *)(local_10 + 8) == 0) {
    puVar2 = (uchar *)_strpbrk((char *)_Str,(char *)_Control);
  }
  else {
    if ((_Str == (uchar *)0x0) || (_Control == (uchar *)0x0)) {
      puVar3 = (undefined4 *)FUN_004ddbe9();
      *puVar3 = 0x16;
      FUN_004dd270(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return (uchar *)0x0;
    }
    pbVar5 = _Control;
    if (*_Str != '\0') {
LAB_004edae8:
      do {
        if (*pbVar5 != 0) {
          bVar1 = *pbVar5;
          if ((*(byte *)(bVar1 + 0x1d + local_10) & 4) == 0) {
            pbVar4 = pbVar5;
            if (bVar1 != *_Str) goto LAB_004edae7;
          }
          else if (((bVar1 != *_Str) || (pbVar5[1] != _Str[1])) &&
                  (pbVar4 = pbVar5 + 1, *pbVar4 != 0)) {
LAB_004edae7:
            pbVar5 = pbVar4 + 1;
            goto LAB_004edae8;
          }
        }
        if (((*pbVar5 != 0) ||
            (((*(byte *)(*_Str + 0x1d + local_10) & 4) != 0 && (_Str = _Str + 1, *_Str == 0)))) ||
           (_Str = _Str + 1, pbVar5 = _Control, *_Str == 0)) break;
      } while( true );
    }
    puVar2 = (uchar *)(-(uint)(*_Str != 0) & (uint)_Str);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return puVar2;
}



// --- __mbspbrk @ 004edb1d (19 bytes) ---

/* Library Function - Single Match
    __mbspbrk
   
   Library: Visual Studio 2005 Release */

uchar * __cdecl __mbspbrk(uchar *_Str,uchar *_Control)

{
  uchar *puVar1;
  
  puVar1 = __mbspbrk_l(_Str,_Control,(_locale_t)0x0);
  return puVar1;
}



// --- __freea @ 004edb30 (27 bytes) ---

/* Library Function - Single Match
    __freea
   
   Library: Visual Studio 2005 Release */

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    FUN_00401190((int *)((int)_Memory + -8));
  }
  return;
}



// --- __crtLCMapStringA_stat @ 004edb4b (930 bytes) ---

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
   const *,int,char *,int,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint cchWideChar;
  LPCWSTR pWVar6;
  LPSTR pCVar7;
  int *in_ECX;
  char *pcVar8;
  int local_14;
  LPCWSTR local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  if (DAT_00d70ec4 == 0) {
    iVar3 = LCMapStringW(0,0x100,(LPCWSTR)&PTR_00c46888,1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00d70ec4 = 2;
      }
    }
    else {
      DAT_00d70ec4 = 1;
    }
  }
  pcVar5 = (char *)param_3;
  pcVar8 = param_4;
  if (0 < (int)param_4) {
    do {
      pcVar8 = pcVar8 + -1;
      if (*pcVar5 == '\0') goto LAB_004edbba;
      pcVar5 = pcVar5 + 1;
    } while (pcVar8 != (char *)0x0);
    pcVar8 = (char *)0xffffffff;
LAB_004edbba:
    pcVar5 = param_4 + -(int)pcVar8;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_00d70ec4 == 2) || (DAT_00d70ec4 == 0)) {
    local_10 = (LPCWSTR)0x0;
    local_14 = 0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    iVar3 = ___ansicp(param_1);
    if (iVar3 == -1) goto LAB_004ededb;
    if (iVar3 == param_7) {
      LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,(int)param_6);
    }
    else {
      local_10 = (LPCWSTR)___convertcp(param_7,iVar3,param_3,&param_4,0,0);
      if (local_10 == (LPCWSTR)0x0) goto LAB_004ededb;
      local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
      if (local_c != 0) {
        if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
          pCVar7 = (LPSTR)0x0;
        }
        else if (local_c + 8 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_004edeb8;
          pCVar7 = &stack0xffffffe4;
        }
        else {
          pCVar7 = (LPSTR)FUN_00401090(local_c + 8);
          if (pCVar7 != (LPSTR)0x0) {
            pCVar7[0] = -0x23;
            pCVar7[1] = -0x23;
            pCVar7[2] = '\0';
            pCVar7[3] = '\0';
            pCVar7 = pCVar7 + 8;
          }
        }
        if (pCVar7 != (LPSTR)0x0) {
          _memset(pCVar7,0,local_c);
          local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pCVar7,local_c)
          ;
          if (local_c != 0) {
            local_14 = ___convertcp(iVar3,param_7,pCVar7,&local_c,param_5,param_6);
          }
          __freea(pCVar7);
        }
      }
    }
LAB_004edeb8:
    if (local_10 != (LPCWSTR)0x0) {
      FUN_00401190(local_10);
    }
    if ((local_14 != 0) && (param_5 != local_14)) {
      FUN_00401190(local_14);
    }
    goto LAB_004ededb;
  }
  if (DAT_00d70ec4 != 1) goto LAB_004ededb;
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,
                                    (int)param_4,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_004ededb;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPCWSTR)0x0;
  }
  else {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      pWVar6 = (LPCWSTR)&stack0xffffffdc;
      local_10 = (LPCWSTR)&stack0xffffffdc;
      if (&stack0x00000000 != (undefined1 *)0x24) {
LAB_004edc62:
        local_10 = pWVar6 + 4;
      }
    }
    else {
      pWVar6 = (LPCWSTR)FUN_00401090(uVar1);
      local_10 = pWVar6;
      if (pWVar6 != (LPCWSTR)0x0) {
        pWVar6[0] = L'\xdddd';
        pWVar6[1] = L'\0';
        goto LAB_004edc62;
      }
    }
  }
  if (local_10 == (LPCWSTR)0x0) goto LAB_004ededb;
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,cchWideChar);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0
     )) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        pWVar6 = (LPCWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_004edd71;
          pWVar6 = (LPCWSTR)&stack0xffffffe4;
        }
        else {
          pWVar6 = (LPCWSTR)FUN_00401090(uVar1);
          if (pWVar6 != (LPCWSTR)0x0) {
            pWVar6[0] = L'\xdddd';
            pWVar6[1] = L'\0';
            pWVar6 = pWVar6 + 4;
          }
        }
      }
      if (pWVar6 != (LPCWSTR)0x0) {
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,pWVar6,local_c);
        if (iVar3 != 0) {
          pCVar7 = (LPSTR)param_5;
          pcVar5 = param_6;
          if (param_6 == (char *)0x0) {
            pCVar7 = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          local_c = WideCharToMultiByte(param_7,0,pWVar6,local_c,pCVar7,(int)pcVar5,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
        }
        __freea(pWVar6);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_004edd71:
  __freea(local_10);
LAB_004ededb:
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



// --- ___crtLCMapStringA @ 004edeed (67 bytes) ---

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2005 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    ((localeinfo_struct *)_LocaleName,_DwMapFlag,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpDestStr,(char *)_CchDest,_Code_page,_BError,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// --- __isleadbyte_l @ 004edf30 (54 bytes) ---

/* Library Function - Single Match
    __isleadbyte_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  uVar1 = *(ushort *)(*(int *)(local_14[0] + 200) + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



// --- _isleadbyte @ 004edf66 (14 bytes) ---

/* Library Function - Single Match
    _isleadbyte
   
   Library: Visual Studio 2005 Release */

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



// --- __ValidateImageBase @ 004edf80 (41 bytes) ---

/* Library Function - Single Match
    __ValidateImageBase
   
   Library: Visual Studio 2005 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



// --- __FindPESection @ 004edfb0 (66 bytes) ---

/* Library Function - Single Match
    __FindPESection
   
   Library: Visual Studio 2005 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// --- __IsNonwritableInCurrentImage @ 004ee000 (164 bytes) ---

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_00d39fcc ^ 0xcdb8e8;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// --- FUN_004ee0bb @ 004ee0bb (10 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee0bb(undefined4 param_1)

{
  _DAT_00d70ec8 = param_1;
  return;
}



// --- FUN_004ee0c5 @ 004ee0c5 (10 bytes) ---

void FUN_004ee0c5(undefined4 param_1)

{
  DAT_00d70ecc = param_1;
  return;
}



// --- ___crtInitCritSecNoSpinCount@8 @ 004ee0cf (16 bytes) ---

/* Library Function - Single Match
    ___crtInitCritSecNoSpinCount@8
   
   Library: Visual Studio 2005 Release */

undefined4 ___crtInitCritSecNoSpinCount_8(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return 1;
}



// --- ___crtInitCritSecAndSpinCount @ 004ee0df (147 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___crtInitCritSecAndSpinCount
   
   Library: Visual Studio 2005 Release */

int ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  HMODULE hModule;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00cdb908;
  uStack_c = 0x4ee0eb;
  local_20[0] = 0;
  pcVar1 = (code *)FUN_004e2525(DAT_00d70ecc);
  if (pcVar1 != (FARPROC)0x0) goto LAB_004ee155;
  iVar2 = __get_osplatform(local_20);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_20[0] == 1) {
LAB_004ee144:
    pcVar1 = ___crtInitCritSecNoSpinCount_8;
  }
  else {
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_004ee144;
    pcVar1 = GetProcAddress(hModule,"InitializeCriticalSectionAndSpinCount");
    if (pcVar1 == (FARPROC)0x0) goto LAB_004ee144;
  }
  DAT_00d70ecc = FUN_004e24ae(pcVar1);
LAB_004ee155:
  local_8 = (undefined *)0x0;
  iVar2 = (*pcVar1)(param_1,param_2);
  return iVar2;
}



// --- FUN_004ee1a4 @ 004ee1a4 (10 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee1a4(undefined4 param_1)

{
  _DAT_00d70ed0 = param_1;
  return;
}



// --- __stbuf @ 004ee1ae (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 2005 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = __fileno(_File);
  iVar3 = __isatty(iVar3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_004dd98b();
  if (_File == (FILE *)(iVar3 + 0x20)) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004dd98b();
    if (_File != (FILE *)(iVar3 + 0x40)) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_00d7074c = _DAT_00d7074c + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  piVar1 = &DAT_00d70ed4 + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_004011d0(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_004ee232;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_004ee232:
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



