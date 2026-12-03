// === GrandFantasia.exe FULL DECOMPILE batch_0034.c (funcs 1321..1360 / 52225) ===

// --- FUN_00431550 @ 00431550 (131 bytes) ---

undefined4 * __fastcall FUN_00431550(undefined4 *param_1)

{
  FUN_0045e7e0();
  *param_1 = &PTR_FUN_00c48ed0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xf] = &PTR_FUN_00c7301c;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 1;
  FUN_0045f970(0);
  param_1[0xf] = &PTR_FUN_00c72a14;
  param_1[0x13] = &PTR_FUN_00c7301c;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 1;
  FUN_0045f970(0);
  param_1[0x13] = &PTR_FUN_00c72a14;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}



// --- FUN_00431650 @ 00431650 (276 bytes) ---

void __fastcall FUN_00431650(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x40) + uVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_004d98b0(*puVar1);
        FUN_004d9690(puVar1,0xc);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_1 + 0x46));
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      uVar7 = (uint)uVar6;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar7 * 4) = 0;
    } while (uVar6 < *(ushort *)(param_1 + 0x46));
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  local_c = 0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x50) + local_c * 4);
      if (piVar2 != (int *)0x0) {
        local_8 = 0;
        if (piVar2[2] != 0) {
          do {
            iVar3 = *(int *)(*piVar2 + local_8 * 4);
            if (iVar3 != 0) {
              piVar4 = *(int **)(iVar3 + 4);
              if (piVar4 != (int *)0x0) {
                LOCK();
                iVar5 = piVar4[1] + -1;
                piVar4[1] = iVar5;
                UNLOCK();
                if (iVar5 == 0) {
                  (**(code **)(*piVar4 + 4))();
                }
              }
              FUN_004d9690(iVar3,8);
            }
            local_8 = local_8 + 1;
          } while (local_8 < (uint)piVar2[2]);
        }
        FUN_004d98b0(*piVar2);
        FUN_004d9690(piVar2,0xc);
      }
      local_c = local_c + 1;
    } while (local_c < *(ushort *)(param_1 + 0x56));
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      uVar7 = (uint)uVar6;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x50) + uVar7 * 4) = 0;
    } while (uVar6 < *(ushort *)(param_1 + 0x56));
  }
  *(undefined2 *)(param_1 + 0x56) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



// --- FUN_00431770 @ 00431770 (66 bytes) ---

int __thiscall FUN_00431770(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00431550();
  }
  FUN_0045ead0(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  return iVar1;
}



// --- FUN_004317e0 @ 004317e0 (204 bytes) ---

void __thiscall FUN_004317e0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240(DAT_00d6f7fc);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f3d0("m_iLOD",*(undefined4 *)(param_1 + 0x34));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumLODs",*(undefined4 *)(param_1 + 0x38));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004318b0 @ 004318b0 (92 bytes) ---

undefined4 * __thiscall FUN_004318b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48ed0;
  FUN_00431650();
  FUN_004d98b0(param_1[0x17]);
  param_1[0x13] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x14]);
  param_1[0xf] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x10]);
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x68);
  }
  return param_1;
}



// --- FUN_00431910 @ 00431910 (41 bytes) ---

undefined4 * __thiscall
FUN_00431910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00c48f60;
  return param_1;
}



// --- FUN_00431940 @ 00431940 (18 bytes) ---

undefined4 * __fastcall FUN_00431940(undefined4 *param_1)

{
  FUN_00438880();
  *param_1 = &PTR_FUN_00c48f60;
  return param_1;
}



// --- FUN_00431960 @ 00431960 (17 bytes) ---

void FUN_00431960(int *param_1)

{
  (**(code **)(*param_1 + 0x74))();
  return;
}



// --- FUN_004319b0 @ 004319b0 (9 bytes) ---

void FUN_004319b0(void)

{
  FUN_00439560();
  return;
}



// --- FUN_004319c0 @ 004319c0 (21 bytes) ---

bool FUN_004319c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_1);
  return cVar1 != '\0';
}



// --- FUN_004319f0 @ 004319f0 (78 bytes) ---

undefined4 * FUN_004319f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00438880();
    *puVar1 = &PTR_FUN_00c48f60;
    FUN_00439980(puVar1,param_1);
    return puVar1;
  }
  FUN_00439980(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00431a40 @ 00431a40 (9 bytes) ---

void FUN_00431a40(void)

{
  FUN_00439980();
  return;
}



// --- FUN_00431a50 @ 00431a50 (110 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431a50(int param_1)

{
  FUN_00439b00(param_1);
  if (*(uint *)(param_1 + 0x14) < 0xa01006e) {
    FUN_00438020(param_1);
  }
  return;
}



// --- FUN_00431ac0 @ 00431ac0 (112 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00431ac0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = _DAT_00c470bc;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x48))(param_2,param_3,param_4);
    uVar1 = _DAT_00c470bc;
    if (cVar2 == '\0') {
      *param_4 = _DAT_00c470bc;
      param_4[4] = uVar1;
      param_4[7] = uVar1;
      return 0;
    }
    return 1;
  }
  *param_4 = _DAT_00c470bc;
  param_4[4] = uVar1;
  param_4[7] = uVar1;
  return 0;
}



// --- FUN_00431b30 @ 00431b30 (906 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00431b30(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  local_c = 1.0;
  local_10 = 1.0;
  local_18 = DAT_00d6f924;
  local_1c = DAT_00d6f920;
  local_14 = DAT_00d6f928;
  FUN_004552d0(0,0,0,0);
  local_40 = 0.0;
  uVar6 = 0;
  local_8 = '\0';
  local_7 = '\0';
  local_5 = '\0';
  local_6 = '\x01';
  fVar2 = _DAT_00c470bc;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x14) + uVar6 * 0x18);
      if (((int *)*piVar1 != (int *)0x0) && (0.0 < (float)piVar1[2] != NAN((float)piVar1[2]))) {
        if (NAN((float)piVar1[2]) == ((float)piVar1[2] == 0.0)) {
          fVar3 = param_2;
          if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
            fVar3 = (float)piVar1[5];
          }
          if ((NAN(_DAT_00c49a08) || NAN(fVar3)) == (_DAT_00c49a08 == fVar3)) {
            local_60 = DAT_00d382b8;
            local_44 = _DAT_00c49838;
            local_58 = DAT_00d382c0;
            local_50 = DAT_00d6f868;
            local_5c = DAT_00d382bc;
            local_48 = DAT_00d6f870;
            local_54 = DAT_00d6f864;
            local_4c = DAT_00d6f86c;
            cVar4 = (**(code **)(*(int *)*piVar1 + 0x48))(fVar3,param_3,&local_60);
            if (cVar4 == '\0') {
              local_c = local_c - (float)piVar1[2];
              local_10 = local_10 - (float)piVar1[2];
              fVar2 = _DAT_00c470bc;
            }
            else {
              if ((NAN(local_60) || NAN(_DAT_00c470bc)) == (local_60 == _DAT_00c470bc)) {
                fVar2 = (float)piVar1[2];
                local_8 = '\x01';
                local_1c = local_60 * fVar2 + local_1c;
                local_18 = local_18 + local_5c * fVar2;
                local_14 = local_58 * fVar2 + local_14;
              }
              else {
                local_c = local_c - (float)piVar1[2];
              }
              if ((NAN(local_50) || NAN(_DAT_00c470bc)) == (local_50 == _DAT_00c470bc)) {
                local_3c = local_54;
                local_38 = local_50;
                local_34 = local_4c;
                local_30 = local_48;
                if (local_6 == '\0') {
                  fVar2 = local_54 * local_2c +
                          local_48 * local_20 + local_4c * local_24 + local_50 * local_28;
                  if (fVar2 < (float)PTR_00c46888 != (NAN(fVar2) || NAN((float)PTR_00c46888))) {
                    pfVar5 = (float *)FUN_00455350(local_80);
                    local_3c = *pfVar5;
                    local_38 = pfVar5[1];
                    local_34 = pfVar5[2];
                    local_30 = pfVar5[3];
                  }
                }
                else {
                  local_6 = '\0';
                }
                pfVar5 = (float *)FUN_00455ce0(local_70,piVar1[2]);
                local_3c = *pfVar5;
                local_38 = pfVar5[1];
                local_2c = local_3c + local_2c;
                local_34 = pfVar5[2];
                local_30 = pfVar5[3];
                local_28 = local_28 + local_38;
                local_7 = '\x01';
                local_24 = local_24 + local_34;
                local_20 = local_20 + local_30;
              }
              fVar2 = _DAT_00c470bc;
              if ((NAN(local_44) || NAN(_DAT_00c470bc)) == (local_44 == _DAT_00c470bc)) {
                local_5 = '\x01';
                local_40 = local_44 * (float)piVar1[2] + local_40;
              }
              else {
                local_10 = local_10 - (float)piVar1[2];
              }
            }
            goto LAB_00431e0a;
          }
        }
        local_c = local_c - (float)piVar1[2];
        local_10 = local_10 - (float)piVar1[2];
      }
LAB_00431e0a:
      bVar7 = (char)uVar6 + 1;
      uVar6 = (uint)bVar7;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
  }
  *param_4 = fVar2;
  param_4[4] = fVar2;
  param_4[7] = fVar2;
  if (local_8 != '\0') {
    fVar3 = 1.0 / local_c;
    local_1c = local_1c * fVar3;
    *param_4 = local_1c;
    local_18 = local_18 * fVar3;
    param_4[1] = local_18;
    local_14 = fVar3 * local_14;
    param_4[2] = local_14;
  }
  if (local_7 != '\0') {
    FUN_00455870();
    fVar2 = _DAT_00c470bc;
    param_4[3] = local_2c;
    param_4[4] = local_28;
    param_4[5] = local_24;
    param_4[6] = local_20;
  }
  if (local_5 != '\0') {
    param_4[7] = local_40 / local_10;
  }
  fVar3 = param_4[7];
  uVar8 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
          (ushort)(fVar2 == fVar3) << 0xe;
  if ((NAN(fVar2) || NAN(fVar3)) != (fVar2 == fVar3)) {
    fVar3 = param_4[4];
    uVar8 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
            (ushort)(fVar2 == fVar3) << 0xe;
    if ((NAN(fVar2) || NAN(fVar3)) != (fVar2 == fVar3)) {
      fVar3 = *param_4;
      uVar6 = (uint)(ushort)((ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10
                            | (ushort)(fVar2 == fVar3) << 0xe);
      if ((NAN(fVar2) || NAN(fVar3)) != (fVar2 == fVar3)) {
        return uVar6;
      }
      goto LAB_00431eaf;
    }
  }
  uVar6 = (uint)uVar8;
LAB_00431eaf:
  return CONCAT31((int3)(uVar6 >> 8),1);
}



// --- FUN_00431ec0 @ 00431ec0 (93 bytes) ---

uint __thiscall FUN_00431ec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_00431ac0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00431b30(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_00431f20 @ 00431f20 (79 bytes) ---

void FUN_00431f20(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a000(param_1);
  param_1 = FUN_0045f240(DAT_00d6f804);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00431f70 @ 00431f70 (17 bytes) ---

void FUN_00431f70(int *param_1)

{
  (**(code **)(*param_1 + 0x68))();
  return;
}



// --- FUN_00431fe0 @ 00431fe0 (31 bytes) ---

void FUN_00431fe0(undefined4 param_1)

{
  FUN_00439b00(param_1);
  FUN_00455ae0(param_1);
  return;
}



// --- FUN_00432000 @ 00432000 (9 bytes) ---

void FUN_00432000(void)

{
  FUN_00438da0();
  return;
}



// --- FUN_00432010 @ 00432010 (31 bytes) ---

void FUN_00432010(undefined4 param_1)

{
  FUN_00439560(param_1);
  FUN_004558d0(param_1);
  return;
}



// --- FUN_00432040 @ 00432040 (35 bytes) ---

undefined4 __thiscall FUN_00432040(undefined4 param_1,byte param_2)

{
  FUN_00438ed0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_00432070 @ 00432070 (121 bytes) ---

undefined4 * __thiscall FUN_00432070(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00438880();
    *puVar1 = &PTR_FUN_00c49008;
    puVar1[0xc] = DAT_00d6f87c;
    puVar1[0xd] = DAT_00d6f880;
    puVar1[0xe] = DAT_00d6f884;
    puVar1[0xf] = DAT_00d6f888;
  }
  FUN_00439980(puVar1,param_2);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x3c);
  return puVar1;
}



// --- FUN_004320f0 @ 004320f0 (49 bytes) ---

bool FUN_004320f0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_00418310(param_1 + 0x30);
  return cVar1 == '\0';
}



// --- FUN_00432130 @ 00432130 (226 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432130(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    puVar1 = (undefined4 *)(param_1 + 0x30);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x54))(param_2,param_3,puVar1);
    if (cVar2 != '\0') {
      *param_4 = *puVar1;
      param_4[1] = *(undefined4 *)(param_1 + 0x34);
      param_4[2] = *(undefined4 *)(param_1 + 0x38);
      param_4[3] = *(undefined4 *)(param_1 + 0x3c);
      return 1;
    }
    *param_4 = DAT_00d6f87c;
    param_4[1] = DAT_00d6f880;
    param_4[2] = DAT_00d6f884;
    param_4[3] = DAT_00d6f888;
    *puVar1 = *param_4;
    *(undefined4 *)(param_1 + 0x34) = param_4[1];
    *(undefined4 *)(param_1 + 0x38) = param_4[2];
    *(undefined4 *)(param_1 + 0x3c) = param_4[3];
    return 0;
  }
  *param_4 = DAT_00d6f87c;
  param_4[1] = DAT_00d6f880;
  param_4[2] = DAT_00d6f884;
  param_4[3] = DAT_00d6f888;
  *(undefined4 *)(param_1 + 0x30) = *param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4[1];
  *(undefined4 *)(param_1 + 0x38) = param_4[2];
  *(undefined4 *)(param_1 + 0x3c) = param_4[3];
  return 0;
}



// --- FUN_00432220 @ 00432220 (548 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432220(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  float *pfVar7;
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_6;
  byte local_5;
  
  pfVar1 = (float *)(param_1 + 0x30);
  *pfVar1 = 0.0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  local_6 = '\0';
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_5 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  local_c = 0.0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar5 = (uint)local_5 * 0x18;
      piVar4 = *(int **)(*(int *)(param_1 + 0x14) + iVar5);
      iVar2 = *(int *)(param_1 + 0x14) + iVar5;
      if ((((piVar4 != (int *)0x0) && (0.0 < *(float *)(iVar2 + 8) != NAN(*(float *)(iVar2 + 8))))
          && (piVar4 != (int *)0x0)) &&
         (NAN(*(float *)(iVar2 + 8)) == (*(float *)(iVar2 + 8) == 0.0))) {
        fVar3 = param_2;
        if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
          fVar3 = *(float *)(iVar2 + 0x14);
        }
        if (((NAN(_DAT_00c49a08) || NAN(fVar3)) == (_DAT_00c49a08 == fVar3)) &&
           (cVar6 = (**(code **)(*piVar4 + 0x54))(fVar3,param_3,&local_1c), cVar6 != '\0')) {
          if ((0.0 < local_c != NAN(local_c)) &&
             (fVar3 = *pfVar1 * local_1c +
                      *(float *)(param_1 + 0x34) * local_18 +
                      *(float *)(param_1 + 0x38) * local_14 + *(float *)(param_1 + 0x3c) * local_10,
             fVar3 < 0.0 != NAN(fVar3))) {
            pfVar7 = (float *)FUN_00455350(local_2c);
            local_1c = *pfVar7;
            local_18 = pfVar7[1];
            local_14 = pfVar7[2];
            local_10 = pfVar7[3];
          }
          pfVar7 = (float *)FUN_00455ce0(local_3c,*(undefined4 *)
                                                   (*(int *)(param_1 + 0x14) + 8 + iVar5));
          local_1c = *pfVar7;
          local_18 = pfVar7[1];
          local_14 = pfVar7[2];
          local_10 = pfVar7[3];
          pfVar7 = (float *)FUN_00455ce0(local_4c,local_c);
          *pfVar1 = *pfVar7;
          *(float *)(param_1 + 0x34) = pfVar7[1];
          *(float *)(param_1 + 0x38) = pfVar7[2];
          *(float *)(param_1 + 0x3c) = pfVar7[3];
          *pfVar1 = local_1c + *pfVar1;
          *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + local_18;
          *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + local_14;
          *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + local_10;
          FUN_00455870();
          local_6 = '\x01';
          local_c = *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar5) + local_c;
        }
      }
      local_5 = local_5 + 1;
    } while (local_5 < *(byte *)(param_1 + 0xd));
    if (local_6 != '\0') {
      *param_4 = *pfVar1;
      param_4[1] = *(float *)(param_1 + 0x34);
      param_4[2] = *(float *)(param_1 + 0x38);
      param_4[3] = *(float *)(param_1 + 0x3c);
      return 1;
    }
  }
  *pfVar1 = DAT_00d6f87c;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d6f880;
  *(undefined4 *)(param_1 + 0x38) = DAT_00d6f884;
  *(undefined4 *)(param_1 + 0x3c) = DAT_00d6f888;
  *param_4 = *pfVar1;
  param_4[1] = *(float *)(param_1 + 0x34);
  param_4[2] = *(float *)(param_1 + 0x38);
  param_4[3] = *(float *)(param_1 + 0x3c);
  return 0;
}



// --- FUN_00432450 @ 00432450 (93 bytes) ---

uint __thiscall FUN_00432450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_00432130(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00432220(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_004324b0 @ 004324b0 (141 bytes) ---

void FUN_004324b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a000(param_1);
  param_1 = FUN_0045f240(DAT_00d6f80c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455970("m_kQuaternionValue");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00432540 @ 00432540 (71 bytes) ---

undefined4 * __thiscall
FUN_00432540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00c490b0;
  param_1[0xc] = DAT_00d382c4;
  param_1[0xd] = DAT_00d382c8;
  param_1[0xe] = DAT_00d382cc;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return param_1;
}



// --- FUN_00432590 @ 00432590 (17 bytes) ---

void FUN_00432590(int *param_1)

{
  (**(code **)(*param_1 + 0x6c))();
  return;
}



// --- FUN_00432600 @ 00432600 (9 bytes) ---

void FUN_00432600(void)

{
  FUN_004379c0();
  return;
}



// --- FUN_00432610 @ 00432610 (31 bytes) ---

void FUN_00432610(undefined4 param_1)

{
  FUN_00439560(param_1);
  FUN_00455a60(param_1);
  return;
}



// --- FUN_00432640 @ 00432640 (114 bytes) ---

undefined4 * __thiscall FUN_00432640(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00438880();
    *puVar1 = &PTR_FUN_00c490b0;
    puVar1[0xc] = DAT_00d382c4;
    puVar1[0xd] = DAT_00d382c8;
    puVar1[0xe] = DAT_00d382cc;
    *(undefined1 *)(puVar1 + 0xf) = 0;
  }
  FUN_00439980(puVar1,param_2);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x38);
  *(undefined1 *)(puVar1 + 0xf) = *(undefined1 *)(param_1 + 0x3c);
  return puVar1;
}



// --- FUN_004326c0 @ 004326c0 (146 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004326c0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    param_2 = *(float *)(param_1 + 0x20);
  }
  if ((NAN(_DAT_00c49a08) || NAN(param_2)) == (_DAT_00c49a08 == param_2)) {
    puVar1 = (undefined4 *)(param_1 + 0x30);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x50))(param_2,param_3,puVar1);
    if (cVar2 == '\0') {
      *puVar1 = DAT_00d382c4;
      *(undefined4 *)(param_1 + 0x34) = DAT_00d382c8;
      *(undefined4 *)(param_1 + 0x38) = DAT_00d382cc;
      *param_4 = *puVar1;
      param_4[1] = *(undefined4 *)(param_1 + 0x34);
      param_4[2] = *(undefined4 *)(param_1 + 0x38);
      return 0;
    }
    *param_4 = *puVar1;
    param_4[1] = *(undefined4 *)(param_1 + 0x34);
    param_4[2] = *(undefined4 *)(param_1 + 0x38);
    return 1;
  }
  return 0;
}



// --- FUN_00432760 @ 00432760 (387 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432760(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar3 = 1.0;
  local_8 = 1.0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x30) = DAT_00d6f920;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d6f924;
  bVar7 = 0;
  *(undefined4 *)(param_1 + 0x38) = DAT_00d6f928;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar5 = (uint)bVar7 * 0x18;
      piVar4 = *(int **)(*(int *)(param_1 + 0x14) + iVar5);
      iVar1 = *(int *)(param_1 + 0x14) + iVar5;
      if ((piVar4 != (int *)0x0) && (0.0 < *(float *)(iVar1 + 8) != NAN(*(float *)(iVar1 + 8)))) {
        if ((piVar4 != (int *)0x0) && (NAN(*(float *)(iVar1 + 8)) == (*(float *)(iVar1 + 8) == 0.0))
           ) {
          fVar2 = param_2;
          if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
            fVar2 = *(float *)(iVar1 + 0x14);
          }
          if ((NAN(_DAT_00c49a08) || NAN(fVar2)) == (_DAT_00c49a08 == fVar2)) {
            cVar6 = (**(code **)(*piVar4 + 0x50))(fVar2,param_3,&local_14);
            if (cVar6 == '\0') {
              fVar3 = local_8 - *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar5);
              local_8 = fVar3;
            }
            else {
              fVar3 = *(float *)(*(int *)(param_1 + 0x14) + 8 + iVar5);
              *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + local_14 * fVar3;
              *(float *)(param_1 + 0x34) = local_10 * fVar3 + *(float *)(param_1 + 0x34);
              *(float *)(param_1 + 0x38) = local_c * fVar3 + *(float *)(param_1 + 0x38);
              *(undefined1 *)(param_1 + 0x3c) = 1;
              fVar3 = local_8;
            }
            goto LAB_0043285e;
          }
        }
        fVar3 = fVar3 - *(float *)(iVar1 + 8);
        local_8 = fVar3;
      }
LAB_0043285e:
      bVar7 = bVar7 + 1;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    fVar3 = 1.0 / fVar3;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) * fVar3;
    *(float *)(param_1 + 0x34) = fVar3 * *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = fVar3 * *(float *)(param_1 + 0x38);
    *param_4 = *(undefined4 *)(param_1 + 0x30);
    param_4[1] = *(undefined4 *)(param_1 + 0x34);
    param_4[2] = *(undefined4 *)(param_1 + 0x38);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x30) = DAT_00d382c4;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d382c8;
  *(undefined4 *)(param_1 + 0x38) = DAT_00d382cc;
  *param_4 = *(undefined4 *)(param_1 + 0x30);
  param_4[1] = *(undefined4 *)(param_1 + 0x34);
  param_4[2] = *(undefined4 *)(param_1 + 0x38);
  return 0;
}



// --- FUN_004328f0 @ 004328f0 (93 bytes) ---

uint __thiscall FUN_004328f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    uVar1 = FUN_004326c0(param_2,param_3,param_4);
    *(undefined4 *)(param_1 + 8) = param_2;
    return uVar1;
  }
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_00439090();
    uVar1 = FUN_00432760(param_2,param_3,param_4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return uVar1;
}



// --- FUN_00432950 @ 00432950 (86 bytes) ---

void __thiscall FUN_00432950(int param_1,undefined4 param_2)

{
  FUN_00439b00(param_2);
  FUN_004559e0(param_2);
  if ((((NAN(DAT_00d382c4) || NAN(*(float *)(param_1 + 0x30))) ==
        (DAT_00d382c4 == *(float *)(param_1 + 0x30))) ||
      ((NAN(DAT_00d382c8) || NAN(*(float *)(param_1 + 0x34))) ==
       (DAT_00d382c8 == *(float *)(param_1 + 0x34)))) ||
     ((NAN(DAT_00d382cc) || NAN(*(float *)(param_1 + 0x38))) ==
      (DAT_00d382cc == *(float *)(param_1 + 0x38)))) {
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  return;
}



// --- FUN_004329b0 @ 004329b0 (49 bytes) ---

bool FUN_004329b0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00438e00(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_00418780(param_1 + 0x30);
  return cVar1 == '\0';
}



// --- FUN_004329f0 @ 004329f0 (141 bytes) ---

void FUN_004329f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0043a000(param_1);
  param_1 = FUN_0045f240(DAT_00d6f814);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455270("m_kPoint3Value");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00432a80 @ 00432a80 (50 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00432a80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00439760(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_00c49158;
  param_1[0xc] = _DAT_00c4987c;
  return param_1;
}



