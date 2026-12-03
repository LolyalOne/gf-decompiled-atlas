// === GrandFantasia.exe FULL DECOMPILE batch_0537.c (funcs 21441..21480 / 52225) ===

// --- FUN_009e0860 @ 009e0860 (157 bytes) ---

void __fastcall FUN_009e0860(int *param_1)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  char local_24;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c228;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  param_1[1] = 0;
  FUN_009bda80(param_1,1);
  local_8 = 0;
  if (local_24 == '\0') {
    FUN_009e0936();
    return;
  }
  piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
  local_8 = 1;
  if ((*(int *)piVar1[8] == 0) || (piVar2 = (int *)piVar1[0xc], *piVar2 < 1)) {
    uVar4 = (**(code **)(*piVar1 + 0x14))();
  }
  else {
    *piVar2 = *piVar2 + -1;
    pbVar3 = *(byte **)piVar1[8];
    *(byte **)piVar1[8] = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
  }
  if (uVar4 == 0xffffffff) {
    local_8 = 0;
    FUN_009e0936();
    return;
  }
  param_1[1] = param_1[1] + 1;
  local_8 = 0;
  FUN_009e0936();
  return;
}



// --- Catch_All@009e08fd @ 009e08fd (59 bytes) ---

undefined * Catch_All_009e08fd(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_009e092e;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_009e0936 @ 009e0936 (83 bytes) ---

void FUN_009e0936(void)

{
  int iVar1;
  uint uVar2;
  uint unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  
  if (unaff_EBX != 0) {
    uVar2 = *(uint *)((int)unaff_ESI + *(int *)(*unaff_ESI + 4) + 8) | unaff_EBX;
    if (*(int *)((int)unaff_ESI + *(int *)(*unaff_ESI + 4) + 0x28) == 0) {
      uVar2 = uVar2 | 4;
    }
    FUN_0086f100(uVar2,0);
  }
  iVar1 = *(int *)(*(int *)(**(int **)(unaff_EBP + -0x24) + 4) + 0x28 +
                  (int)*(int **)(unaff_EBP + -0x24));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (iVar1 != 0) {
    FUN_00a32055();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009e09a0 @ 009e09a0 (131 bytes) ---

void __fastcall FUN_009e09a0(int *param_1)

{
  int *piVar1;
  char local_24;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c248;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  param_1[1] = 0;
  FUN_009bda80(param_1,1);
  local_8 = 0;
  if (local_24 != '\0') {
    piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
    local_8 = 1;
    if ((*(int *)piVar1[8] == 0) || (*(int *)piVar1[0xc] < 1)) {
      (**(code **)(*piVar1 + 0x10))();
    }
    local_8 = 0;
    FUN_009e0a5c();
    return;
  }
  FUN_009e0a5c();
  return;
}



// --- Catch_All@009e0a23 @ 009e0a23 (59 bytes) ---

undefined * Catch_All_009e0a23(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_009e0a54;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_009e0a5c @ 009e0a5c (83 bytes) ---

void FUN_009e0a5c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_EBP;
  int *unaff_ESI;
  uint unaff_EDI;
  
  if (unaff_EDI != 0) {
    uVar2 = *(uint *)((int)unaff_ESI + *(int *)(*unaff_ESI + 4) + 8) | unaff_EDI;
    if (*(int *)((int)unaff_ESI + *(int *)(*unaff_ESI + 4) + 0x28) == 0) {
      uVar2 = uVar2 | 4;
    }
    FUN_0086f100(uVar2,0);
  }
  iVar1 = *(int *)(*(int *)(**(int **)(unaff_EBP + -0x24) + 4) + 0x28 +
                  (int)*(int **)(unaff_EBP + -0x24));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (iVar1 != 0) {
    FUN_00a32055();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009e0ac0 @ 009e0ac0 (32 bytes) ---

undefined4 * __fastcall FUN_009e0ac0(undefined4 *param_1)

{
  FUN_009ddff0();
  param_1[2] = param_1[2] | 0x40000000;
  *param_1 = CEditBoxAttribute::vftable;
  param_1[0x15] = 8;
  return param_1;
}



// --- FUN_009e0af0 @ 009e0af0 (91 bytes) ---

undefined4 FUN_009e0af0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"_pkParentNode != 0","error.log","..\\EditBoxAttribute.cpp",0x16);
  }
  if ((char)param_2 != '\0') {
    FUN_009d8080(param_1,param_2);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_2);
    }
  }
  return 1;
}



// --- FUN_009e0b50 @ 009e0b50 (36 bytes) ---

undefined4 * __thiscall FUN_009e0b50(undefined4 *param_1,byte param_2)

{
  *param_1 = CEditBoxAttribute::vftable;
  FUN_009de010();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009e0b80 @ 009e0b80 (116 bytes) ---

undefined4 * __fastcall FUN_009e0b80(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c268;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d9d10(6);
  local_8 = 0;
  *param_1 = CTrackBarAttribute::vftable;
  param_1[0x25] = 100;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 10;
  FUN_009d7930();
  param_1[2] = param_1[2] | 0x200000;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009e0c00 @ 009e0c00 (84 bytes) ---

void __fastcall FUN_009e0c00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c27a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTrackBarAttribute::vftable;
  local_8 = 0;
  FUN_009d79a0();
  local_8 = 0xffffffff;
  FUN_009d9d60();
  ExceptionList = local_10;
  return;
}



// --- FUN_009e0c60 @ 009e0c60 (413 bytes) ---

undefined4 __thiscall FUN_009e0c60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"_pkParentNode!=0","error.log","..\\TrackBarAttribute.cpp",0x1a);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("TrackNode");
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0x94);
      if (iVar3 != iVar1 + 0x44) {
        while (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0x2c) < 0x10) {
            pbVar2 = (byte *)(iVar3 + 0x18);
          }
          else {
            pbVar2 = *(byte **)(iVar3 + 0x18);
          }
          iVar1 = 4;
          bVar6 = false;
          iVar3 = 0;
          bVar7 = true;
          pbVar4 = pbVar2;
          pbVar5 = &DAT_00cb1464;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar6 = *pbVar4 < *pbVar5;
            bVar7 = *pbVar4 == *pbVar5;
            pbVar4 = pbVar4 + 1;
            pbVar5 = pbVar5 + 1;
          } while (bVar7);
          if (!bVar7) {
            iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          }
          if (iVar3 == 0) {
            iVar1 = FUN_009daaf0();
            param_1[0x25] = iVar1;
          }
          else {
            iVar1 = 4;
            bVar6 = false;
            iVar3 = 0;
            bVar7 = true;
            pbVar4 = pbVar2;
            pbVar5 = &DAT_00cb1460;
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar6 = *pbVar4 < *pbVar5;
              bVar7 = *pbVar4 == *pbVar5;
              pbVar4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
            } while (bVar7);
            if (!bVar7) {
              iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            }
            if (iVar3 == 0) {
              iVar1 = FUN_009daaf0();
              param_1[0x26] = iVar1;
            }
            else {
              iVar1 = 4;
              bVar6 = false;
              iVar3 = 0;
              bVar7 = true;
              pbVar4 = pbVar2;
              pbVar5 = &DAT_00cb1eac;
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar6 = *pbVar4 < *pbVar5;
                bVar7 = *pbVar4 == *pbVar5;
                pbVar4 = pbVar4 + 1;
                pbVar5 = pbVar5 + 1;
              } while (bVar7);
              if (!bVar7) {
                iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
              }
              if (iVar3 == 0) {
                iVar1 = FUN_009daaf0();
                param_1[0x27] = iVar1;
              }
              else {
                iVar3 = 5;
                bVar6 = false;
                iVar1 = 0;
                bVar7 = true;
                pbVar4 = &DAT_00cb1ea4;
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar6 = *pbVar2 < *pbVar4;
                  bVar7 = *pbVar2 == *pbVar4;
                  pbVar2 = pbVar2 + 1;
                  pbVar4 = pbVar4 + 1;
                } while (bVar7);
                if (!bVar7) {
                  iVar1 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
                }
                if (iVar1 == 0) {
                  iVar1 = FUN_009daaf0();
                  param_1[0x28] = iVar1;
                }
              }
            }
          }
          iVar3 = FUN_009da830();
        }
      }
      iVar1 = FUN_009dad20("ThumbUV");
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 4))(iVar1,"ThumbUV",param_1 + 0x29,1);
      }
    }
  }
  return 1;
}



// --- FUN_009e0e00 @ 009e0e00 (30 bytes) ---

undefined4 __thiscall FUN_009e0e00(undefined4 param_1,byte param_2)

{
  FUN_009e0c00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009e0e30 @ 009e0e30 (28 bytes) ---

undefined4 * __fastcall FUN_009e0e30(undefined4 *param_1)

{
  FUN_009ddff0();
  *param_1 = CSingleLineEditAttribute::vftable;
  param_1[0x26] = 0;
  return param_1;
}



// --- FUN_009e0e60 @ 009e0e60 (152 bytes) ---

undefined4 __thiscall FUN_009e0e60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\SingleLineEditAttribute.cpp",0x18);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("EditNode");
    if (iVar1 != 0) {
      FUN_009de020(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("SingleEditNode");
    if (iVar1 != 0) {
      uVar2 = FUN_009d7f00(iVar1,"EditType");
      *(undefined4 *)(param_1 + 0x98) = uVar2;
    }
  }
  return 1;
}



// --- FUN_009e0f00 @ 009e0f00 (36 bytes) ---

undefined4 * __thiscall FUN_009e0f00(undefined4 *param_1,byte param_2)

{
  *param_1 = CSingleLineEditAttribute::vftable;
  FUN_009de010();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009e0f30 @ 009e0f30 (51 bytes) ---

undefined1 FUN_009e0f30(char param_1,char *param_2)

{
  char cVar1;
  
  if (param_1 != '\0') {
    cVar1 = *param_2;
    while( true ) {
      if (cVar1 == '\0') {
        return 0;
      }
      param_2 = param_2 + 1;
      if (cVar1 == param_1) break;
      cVar1 = *param_2;
    }
  }
  return 1;
}



// --- FUN_009e0f70 @ 009e0f70 (28 bytes) ---

void __fastcall FUN_009e0f70(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401430(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// --- FUN_009e0f90 @ 009e0f90 (54 bytes) ---

undefined4 __fastcall FUN_009e0f90(undefined4 *param_1)

{
  char *pcVar1;
  
  *param_1 = (char *)param_1[1];
  pcVar1 = _strchr((char *)param_1[1],10);
  param_1[1] = pcVar1;
  if (pcVar1 != (char *)0x0) {
    if (pcVar1[-1] == '\r') {
      pcVar1[-1] = '\0';
    }
    *(undefined1 *)param_1[1] = 0;
    param_1[1] = param_1[1] + 1;
    return *param_1;
  }
  return 0;
}



// --- FUN_009e0fd0 @ 009e0fd0 (90 bytes) ---

char * FUN_009e0fd0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = DAT_00d77ac4;
  if (param_1 != (char *)0x0) {
    DAT_00d77ac4 = param_1;
    pcVar3 = param_1;
  }
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    cVar1 = *param_2;
    pcVar2 = param_2;
    while (cVar1 != '\0') {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *pcVar3) goto LAB_009e1013;
      cVar1 = *pcVar2;
    }
  }
LAB_009e1013:
  *pcVar3 = '\0';
  pcVar2 = DAT_00d77ac4;
  DAT_00d77ac4 = pcVar3 + 1;
  return pcVar2;
}



// --- FUN_009e1030 @ 009e1030 (54 bytes) ---

long __thiscall FUN_009e1030(int param_1,long param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return param_2;
  }
  if (0xf < *(uint *)(param_1 + 0x34)) {
    lVar1 = _atol(*(char **)(param_1 + 0x20));
    return lVar1;
  }
  lVar1 = _atol((char *)(param_1 + 0x20));
  return lVar1;
}



// --- FUN_009e1070 @ 009e1070 (136 bytes) ---

void __thiscall FUN_009e1070(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  char *pcVar2;
  double dVar3;
  
  pcVar2 = (char *)FUN_009e0fd0(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    fVar1 = (float)dVar3;
  }
  *param_2 = fVar1;
  pcVar2 = (char *)FUN_009e0fd0(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    fVar1 = (float)dVar3;
  }
  param_2[1] = fVar1;
  pcVar2 = (char *)FUN_009e0fd0(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 != (char *)0x0) {
    dVar3 = _atof(pcVar2);
    param_2[2] = (float)dVar3;
    return;
  }
  param_2[2] = 0.0;
  return;
}



// --- FUN_009e1100 @ 009e1100 (219 bytes) ---

undefined4 * __thiscall FUN_009e1100(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_48;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c298;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004fe0f0(param_2,0,0x8000);
  local_8 = 0;
  cVar1 = (**(code **)(local_48 + 4))();
  if (cVar1 == '\0') {
    local_18 = "..\\INI.cpp";
    local_14 = 0xbb;
    FUN_004feca0(&local_18,0,"Open %s failed!!",param_2);
  }
  else {
    iVar2 = FUN_004fddf0();
    if (iVar2 != 0) {
      iVar3 = FUN_004013f0(iVar2 + 2);
      param_1[2] = iVar3;
      if (iVar3 != 0) {
        FUN_00434fa0(iVar3,iVar2);
        *(undefined1 *)(iVar2 + param_1[2]) = 10;
        *(undefined1 *)(param_1[2] + 1 + iVar2) = 0;
        param_1[1] = param_1[2];
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004db3a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009e11e0 @ 009e11e0 (67 bytes) ---

void __thiscall FUN_009e11e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  DAT_00d77ac4 = 0;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  return;
}



// --- FUN_009e1270 @ 009e1270 (464 bytes) ---

undefined4 __thiscall FUN_009e1270(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c2aa;
  local_10 = ExceptionList;
  local_18 = DAT_00cb2120;
  local_14 = DAT_00cb2124;
  ExceptionList = &local_10;
  *(char **)(param_1 + 0x54) = param_2;
  iVar2 = _strncmp(param_2,"locate",6);
  FUN_009e1100(param_2);
  local_8 = 0;
  if (local_1c == 0) {
    FUN_009e0f70();
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 0x68) = param_3;
    *(undefined4 *)(param_1 + 0x58) = param_4;
  }
  while( true ) {
    pcVar3 = _strchr(local_20,10);
    if (pcVar3 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      local_20 = (char *)0x0;
    }
    else {
      if (pcVar3[-1] == '\r') {
        pcVar3[-1] = '\0';
      }
      *pcVar3 = '\0';
      pcVar4 = local_20;
      local_20 = pcVar3 + 1;
    }
    *(char **)(param_1 + 0x5c) = pcVar4;
    if (pcVar4 == (char *)0x0) break;
    if ((iVar2 == 0) || (pcVar3 = _strstr(pcVar4,"//"), pcVar3 == (char *)0x0)) {
      pcVar3 = _strstr(*(char **)(param_1 + 0x5c),"[");
      if ((pcVar3 == (char *)0x0) ||
         (pcVar3 = _strstr(*(char **)(param_1 + 0x5c),"]"), pcVar3 == (char *)0x0)) {
        pcVar3 = (char *)FUN_009e0fd0(*(undefined4 *)(param_1 + 0x5c),&local_18);
        *(char **)(param_1 + 0x60) = pcVar3;
        if ((*pcVar3 != '\0') && (*(int *)(param_1 + 0x68) != 0)) {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
          pcVar4 = (char *)FUN_009e0fd0(0,&local_18);
          pcVar3 = pcVar4;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
          (**(code **)(param_1 + 0x68))(param_1);
        }
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x5c);
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      }
    }
  }
  FUN_009e0f70();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009e1440 @ 009e1440 (76 bytes) ---

int __fastcall FUN_009e1440(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  return param_1 + 0x1c;
}



// --- FUN_009e1490 @ 009e1490 (253 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e1490(int param_1,float *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  *param_2 = (float)dVar5 * _DAT_00c728fc;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  param_2[1] = (float)dVar5 * _DAT_00c728fc;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  param_2[2] = (float)dVar5 * _DAT_00c728fc;
  return;
}



// --- FUN_009e1590 @ 009e1590 (289 bytes) ---

void __thiscall FUN_009e1590(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  double dVar7;
  
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar6 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x20);
  }
  dVar7 = _atof(pcVar6);
  *param_2 = (float)dVar7;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar4 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
  }
  pcVar6 = *(char **)(param_1 + 0x60);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  if (*(int *)(param_1 + 0x30) == 0) {
    fVar3 = 0.0;
  }
  else if (*(uint *)(param_1 + 0x34) < 0x10) {
    dVar7 = _atof((char *)(param_1 + 0x20));
    fVar3 = (float)dVar7;
  }
  else {
    dVar7 = _atof(*(char **)(param_1 + 0x20));
    fVar3 = (float)dVar7;
  }
  iVar2 = *(int *)(param_1 + 0x60);
  param_2[1] = fVar3;
  if (iVar2 != 0) {
    uVar4 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
  }
  pcVar6 = *(char **)(param_1 + 0x60);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  if (*(int *)(param_1 + 0x30) != 0) {
    if (0xf < *(uint *)(param_1 + 0x34)) {
      dVar7 = _atof(*(char **)(param_1 + 0x20));
      param_2[2] = (float)dVar7;
      return;
    }
    dVar7 = _atof((char *)(param_1 + 0x20));
    param_2[2] = (float)dVar7;
    return;
  }
  param_2[2] = 0.0;
  return;
}



// --- FUN_009e16c0 @ 009e16c0 (16 bytes) ---

void FUN_009e16c0(void)

{
  if (DAT_00d77ac8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d77ac8);
  }
  return;
}



// --- FUN_009e16e0 @ 009e16e0 (73 bytes) ---

void FUN_009e16e0(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d77ac8 != (undefined4 *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)*DAT_00d77ac8)(local_104);
  }
  return;
}



// --- FUN_009e1730 @ 009e1730 (74 bytes) ---

void FUN_009e1730(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d77ac8 != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)(*DAT_00d77ac8 + 4))(local_104);
  }
  return;
}



// --- FUN_009e1780 @ 009e1780 (82 bytes) ---

void FUN_009e1780(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d77ac8 != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_3,&stack0x00000010);
    (**(code **)(*DAT_00d77ac8 + 8))(param_1,param_2,local_104);
  }
  return;
}



// --- FUN_009e17e0 @ 009e17e0 (74 bytes) ---

void FUN_009e17e0(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d77ac8 != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)(*DAT_00d77ac8 + 0xc))(local_104);
  }
  return;
}



// --- FUN_009e1830 @ 009e1830 (213 bytes) ---

undefined4 FUN_009e1830(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char local_82c [2048];
  int local_2c [8];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_004dd98b();
  piVar4 = (int *)(iVar1 + 0x40);
  piVar5 = piVar4;
  piVar6 = local_2c;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  *(undefined4 *)(iVar1 + 0x44) = 0x800;
  *(undefined4 *)(iVar1 + 0x4c) = 0x4a;
  *piVar4 = (int)local_82c;
  *(char **)(iVar1 + 0x48) = local_82c;
  local_82c[0] = '\0';
  FUN_00407980();
  piVar5 = local_2c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 1;
  }
  local_c = 0;
  local_8 = 0;
  pcVar2 = _strstr(local_82c,"MALLOC:   ");
  if (pcVar2 != (char *)0x0) {
    FID_conflict__sscanf(pcVar2,"MALLOC:   %u",&local_8);
  }
  pcVar2 = _strstr(pcVar2,"unmapped");
  if (pcVar2 != (char *)0x0) {
    pcVar2 = _strstr(pcVar2,"MALLOC: = ");
    if (pcVar2 != (char *)0x0) {
      FID_conflict__sscanf(pcVar2,"MALLOC: = %u",&local_c);
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_c;
  }
  return local_8;
}



// --- FUN_009e1910 @ 009e1910 (203 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e1910(int param_1,FILE *param_2)

{
  _fprintf(param_2,"<tr><td>\n");
  _fprintf(param_2,&DAT_00cb22ac,(double)*(float *)(param_1 + 0x9c));
  _fprintf(param_2,"</td></tr>\n");
  if (_DAT_00c49f78 < *(float *)(param_1 + 0xa0) !=
      (NAN(_DAT_00c49f78) || NAN(*(float *)(param_1 + 0xa0)))) {
    _fprintf(param_2,"<tr><td>\n");
    _fprintf(param_2,&DAT_00cb2294,(double)*(float *)(param_1 + 0xa0));
    _fprintf(param_2,"</td></tr>\n");
    return;
  }
  _fprintf(param_2,"<tr><td>\n");
  _fprintf(param_2,&DAT_00cb2260,(double)*(float *)(param_1 + 0xa0));
  _fprintf(param_2,"</td></tr>\n");
  _fprintf(param_2,"<tr><td>\n");
  _fprintf(param_2,&DAT_00cb2178);
  _fprintf(param_2,"</td></tr>\n");
  return;
}



// --- FUN_009e19e0 @ 009e19e0 (727 bytes) ---

void __fastcall FUN_009e19e0(int param_1)

{
  CHAR *pCVar1;
  char *pcVar2;
  _OSVERSIONINFOA local_a8;
  byte local_e;
  undefined1 local_9;
  char *local_8;
  
  _memset(&local_a8,0,0x9c);
  local_a8.dwOSVersionInfoSize = 0x9c;
  GetVersionExA(&local_a8);
  pCVar1 = "";
  pcVar2 = "";
  local_8 = "";
  switch(local_a8.dwMajorVersion) {
  case 3:
    *(undefined4 *)(param_1 + 0xb0) = 3;
    pcVar2 = "NT 3.51";
    break;
  case 4:
    if (local_a8.dwMinorVersion == 0) {
      if (local_a8.dwPlatformId == 1) {
        if (local_a8.szCSDVersion[0] == 'C') {
          *(undefined4 *)(param_1 + 0xb0) = 1;
          pcVar2 = "95";
        }
        else {
          *(undefined4 *)(param_1 + 0xb0) = 2;
          pcVar2 = "95 OSR2";
        }
      }
      else if (local_a8.dwPlatformId == 2) {
        *(undefined4 *)(param_1 + 0xb0) = 4;
        pcVar2 = "NT 4.0";
      }
    }
    else if (local_a8.dwMinorVersion == 10) {
      if (local_a8.szCSDVersion[0] == 'A') {
        *(undefined4 *)(param_1 + 0xb0) = 5;
        pcVar2 = "98";
      }
      else {
        *(undefined4 *)(param_1 + 0xb0) = 6;
        pcVar2 = "98 Second Edition";
      }
    }
    else if (local_a8.dwMinorVersion == 0x5a) {
      *(undefined4 *)(param_1 + 0xb0) = 7;
      pcVar2 = "ME";
    }
    break;
  case 5:
    if (local_a8.dwMinorVersion == 0) {
      *(undefined4 *)(param_1 + 0xb0) = 8;
      pcVar2 = "2000";
      pCVar1 = local_a8.szCSDVersion;
      if (local_e != 1) {
        if (local_e == 2) {
          local_8 = "Advanced Server";
        }
        else if (local_e == 0x80) {
          local_8 = "Datacenter Server";
        }
        else {
          local_8 = "Server";
        }
        break;
      }
    }
    else {
      if (local_a8.dwMinorVersion != 1) {
        if (local_a8.dwMinorVersion != 2) break;
        *(undefined4 *)(param_1 + 0xb0) = 10;
        pcVar2 = "2003";
        goto LAB_009e1c5f;
      }
      *(undefined4 *)(param_1 + 0xb0) = 9;
      pcVar2 = "XP";
      pCVar1 = local_a8.szCSDVersion;
      if (local_e == 0x200) {
        local_8 = "Home Edition";
        break;
      }
    }
    pCVar1 = local_a8.szCSDVersion;
    local_8 = "Professional";
    break;
  case 6:
    switch(local_a8.dwMinorVersion) {
    case 0:
      *(undefined4 *)(param_1 + 0xb0) = 0xb;
      pcVar2 = "Vista";
      if (local_e != 1) {
        pcVar2 = "Server 2008";
      }
      break;
    case 1:
      *(undefined4 *)(param_1 + 0xb0) = 0xc;
      pcVar2 = "7";
      if (local_e != 1) {
        pcVar2 = "Server 2008 R2";
      }
      break;
    case 2:
      *(undefined4 *)(param_1 + 0xb0) = 0xd;
      pcVar2 = "8";
      if (local_e != 1) {
        pcVar2 = "Server 2012";
      }
      break;
    case 3:
      *(undefined4 *)(param_1 + 0xb0) = 0xe;
      pcVar2 = "8.1";
      if (local_e != 1) {
        pcVar2 = "Server 2014";
      }
      break;
    case 4:
      goto switchD_009e1bc5_caseD_4;
    default:
      goto switchD_009e1a37_caseD_7;
    }
    goto LAB_009e1c5f;
  case 10:
    if (local_a8.dwMinorVersion != 0) break;
switchD_009e1bc5_caseD_4:
    pcVar2 = "10";
    *(undefined4 *)(param_1 + 0xb0) = 0xf;
    if (local_e != 1) {
      pcVar2 = "Server 2016";
    }
LAB_009e1c5f:
    pCVar1 = local_a8.szCSDVersion;
  }
switchD_009e1a37_caseD_7:
  DAT_00d715ac = "main.log";
  FUN_004fe9a0(&local_9,"OS : %s %s %s %s (Build %d)","Microsoft Windows",pcVar2,local_8,pCVar1,
               local_a8.dwBuildNumber);
  _sprintf_s((char *)(param_1 + 0xb4),0x40,"%s %s %s %s","Microsoft Windows",pcVar2,local_8,pCVar1);
  return;
}



// --- FUN_009e1cf0 @ 009e1cf0 (151 bytes) ---

void __fastcall FUN_009e1cf0(DEVMODEA *param_1)

{
  DWORD DVar1;
  undefined4 uStack_8;
  
  param_1->dmSize = 0x9c;
  uStack_8 = param_1;
  EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,param_1);
  param_1->dmFields = 0x5c0000;
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&uStack_8 + 3,"Save Desktop Resolution : %d x %d %dBits %dHz",
               param_1->dmPelsWidth,param_1->dmPelsHeight,param_1->dmBitsPerPel,
               param_1->dmDisplayFrequency);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&uStack_8 + 3,"Device Name %s",param_1);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&uStack_8 + 3,"Driver Version %d",param_1->dmDriverVersion);
  DVar1 = param_1->dmPelsHeight;
  *(DWORD *)(param_1[1].dmDeviceName + 8) = param_1->dmPelsWidth;
  *(DWORD *)(param_1[1].dmDeviceName + 0xc) = DVar1;
  return;
}



// --- FUN_009e1d90 @ 009e1d90 (82 bytes) ---

void __fastcall FUN_009e1d90(DEVMODEA *param_1)

{
  undefined4 uStack_8;
  
  if (param_1[1].dmFormName[0x12] != '\0') {
    param_1->dmSize = 0x9c;
    uStack_8 = param_1;
    ChangeDisplaySettingsA(param_1,0x40000009);
    DAT_00d715ac = "main.log";
    FUN_004fe9a0((int)&uStack_8 + 3,"Restore Desktop Resolution : %d x %d %dBits %dHz",
                 param_1->dmPelsWidth,param_1->dmPelsHeight,param_1->dmBitsPerPel,
                 param_1->dmDisplayFrequency);
  }
  return;
}



// --- FUN_009e1df0 @ 009e1df0 (568 bytes) ---

undefined4 FUN_009e1df0(DWORD param_1,DWORD param_2,DWORD param_3,DWORD param_4)

{
  DWORD DVar1;
  BOOL BVar2;
  LONG LVar3;
  DWORD iModeNum;
  char *pcVar4;
  DEVMODEA local_a4;
  int local_8;
  
  DVar1 = param_4;
  iModeNum = 0;
  do {
    local_a4.dmSize = 0x9c;
    BVar2 = EnumDisplaySettingsA((LPCSTR)0x0,iModeNum,&local_a4);
    iModeNum = iModeNum + 1;
    if (BVar2 == 0) {
      BVar2 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&local_a4);
      if ((((BVar2 != 0) && (local_a4.dmPelsWidth == param_1)) && (local_a4.dmPelsHeight == param_2)
          ) && ((local_a4.dmBitsPerPel == param_3 && (local_a4.dmDisplayFrequency == DVar1)))) {
        return 1;
      }
      DAT_00d715ac = "main.log";
      FUN_004fe9a0((int)&param_3 + 3,
                   "Apply Desktop Resolution : other reason, %d, %d x %d %dBits %dHz",iModeNum,
                   param_1,param_2,param_3,DVar1);
      return 0;
    }
  } while (((local_a4.dmPelsWidth != param_1) || (local_a4.dmPelsHeight != param_2)) ||
          ((local_a4.dmBitsPerPel != param_3 ||
           ((0 < (int)DVar1 && (local_a4.dmDisplayFrequency != DVar1))))));
  local_a4.dmFields = 0x5c0000;
  LVar3 = ChangeDisplaySettingsA(&local_a4,0);
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : %d x %d %dBits %dHz",
               local_a4.dmPelsWidth,local_a4.dmPelsHeight,local_a4.dmBitsPerPel,
               local_a4.dmDisplayFrequency);
  if (LVar3 == 0) {
    DAT_00d715ac = "main.log";
    FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_SUCCESSFUL");
    *(undefined1 *)(local_8 + 0xf4) = 1;
    return 1;
  }
  if (LVar3 != -6) {
    if (LVar3 == -4) {
      pcVar4 = "Apply Desktop Resolution : DISP_CHANGE_BADFLAGS";
    }
    else {
      if (LVar3 == -2) {
        DAT_00d715ac = "main.log";
        FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_BADMODE");
        return 0;
      }
      if (LVar3 == -5) {
        DAT_00d715ac = "main.log";
        FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_BADPARAM");
        return 0;
      }
      if (LVar3 == -1) {
        pcVar4 = "Apply Desktop Resolution : DISP_CHANGE_FAILED";
      }
      else {
        if (LVar3 == -3) {
          DAT_00d715ac = "main.log";
          FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_NOTUPDATED");
          return 0;
        }
        if (LVar3 == 1) {
          DAT_00d715ac = "main.log";
          FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_RESTART");
          return 0;
        }
        pcVar4 = "Apply Desktop Resolution : other reason";
      }
    }
    DAT_00d715ac = "main.log";
    FUN_004fe9a0((int)&param_3 + 3,pcVar4);
    return 0;
  }
  DAT_00d715ac = "main.log";
  FUN_004fe9a0((int)&param_3 + 3,"Apply Desktop Resolution : DISP_CHANGE_BADDUALVIEW");
  return 0;
}



// --- FUN_009e2030 @ 009e2030 (522 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009e21cf) */
/* WARNING: Removing unreachable block (ram,0x009e2205) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009e2030(void)

{
  BOOL BVar1;
  float10 fVar2;
  _MEMORYSTATUSEX local_80;
  PROCESS_MEMORY_COUNTERS local_40;
  undefined4 local_18;
  float fStack_14;
  float local_10;
  float local_c;
  undefined1 local_5;
  
  local_80.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_80);
  fStack_14 = 0.0;
  local_18 = 0;
  fVar2 = (float10)FUN_004de1a0((double)CONCAT44(local_80.ullTotalPhys._4_4_ >> 0x14,
                                                 local_80.ullTotalPhys._0_4_ >> 0x14 |
                                                 local_80.ullTotalPhys._4_4_ << 0xc) + -0.0);
  local_c = (float)fVar2;
  local_10 = (float)((-(float10)0 +
                     (float10)CONCAT44(local_80.ullAvailPhys._4_4_ >> 10,
                                       local_80.ullAvailPhys._0_4_ >> 10 |
                                       local_80.ullAvailPhys._4_4_ << 0x16)) *
                    (float10)_DAT_00c47a2c);
  local_18 = 0;
  DAT_00d715ac = "error.log";
  fStack_14 = (float)((-(float10)0 +
                      (float10)CONCAT44(local_80.ullAvailVirtual._4_4_ >> 10,
                                        local_80.ullAvailVirtual._0_4_ >> 10 |
                                        local_80.ullAvailVirtual._4_4_ << 0x16)) *
                     (float10)_DAT_00c47a2c);
  FUN_004fe9a0(&local_5,"Memory Percent : %d",local_80.dwMemoryLoad);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Memory Total : %0.3f MB",(double)local_c);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Memory Available : %0.3f MB",(double)local_10);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Virtual Memory Available : %0.3f MB",(double)fStack_14);
  if ((_DAT_00d77ad4 & 1) == 0) {
    _DAT_00d77ad4 = _DAT_00d77ad4 | 1;
    DAT_00d77ad0 = GetCurrentProcess();
  }
  if (DAT_00d77ad0 != (HANDLE)0x0) {
    BVar1 = GetProcessMemoryInfo(DAT_00d77ad0,&local_40,0x28);
    if (BVar1 != 0) {
      fStack_14 = (float)(local_40.PeakWorkingSetSize >> 10);
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_5,"Process PeakWorkingSetSize : %0.3f MB",
                   (double)((float)(int)fStack_14 * _DAT_00c47a2c));
      fStack_14 = (float)(local_40.PagefileUsage >> 10);
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_5,"Process PagefileUsage : %0.3f MB",
                   (double)((float)(int)fStack_14 * _DAT_00c47a2c));
    }
    CloseHandle(DAT_00d77ad0);
  }
  return;
}



