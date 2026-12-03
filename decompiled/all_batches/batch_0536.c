// === GrandFantasia.exe FULL DECOMPILE batch_0536.c (funcs 21401..21440 / 52225) ===

// --- FUN_009ddc50 @ 009ddc50 (36 bytes) ---

undefined4 * __thiscall FUN_009ddc50(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlText::vftable;
  FUN_009db380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ddc80 @ 009ddc80 (144 bytes) ---

undefined4 * __fastcall FUN_009ddc80(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1c12e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = TiXmlPrinter::vftable;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  local_8 = 1;
  uStack_7 = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_004096a0(&DAT_00c53934,4);
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  _local_8 = CONCAT31(uStack_7,2);
  *(undefined1 *)(param_1 + 0x12) = 0;
  FUN_004096a0(&DAT_00c455b4,1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ddd10 @ 009ddd10 (30 bytes) ---

undefined4 __thiscall FUN_009ddd10(undefined4 param_1,byte param_2)

{
  FUN_009dda80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ddd40 @ 009ddd40 (41 bytes) ---

void __fastcall FUN_009ddd40(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00404100(param_1 + 0x28,0,0xffffffff);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  return;
}



// --- FUN_009ddd70 @ 009ddd70 (559 bytes) ---

int * FUN_009ddd70(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *local_28;
  char local_24;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c150;
  local_10 = ExceptionList;
  uVar8 = *(uint *)(param_2 + 0x14);
  uVar6 = *(uint *)(*(int *)(*param_1 + 4) + 0x18 + (int)param_1);
  uVar9 = 0;
  local_18 = 0;
  if (((int)uVar6 < 1) || (uVar6 <= uVar8)) {
    local_1c = 0;
  }
  else {
    local_1c = uVar6 - uVar8;
  }
  ExceptionList = &local_10;
  FUN_0086fe40(param_1);
  if (local_24 == '\0') {
    local_18 = 4;
    goto LAB_009ddf28;
  }
  local_8 = 1;
  if ((*(uint *)(*(int *)(*param_1 + 4) + 0x10 + (int)param_1) & 0x1c0) == 0x40) {
LAB_009dde50:
    for (; uVar9 < uVar8; uVar9 = uVar9 + 1) {
      if (*(uint *)(param_2 + 0x14) < uVar9) {
        FUN_004dd294();
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar7 = param_2 + 4;
      }
      else {
        iVar7 = *(int *)(param_2 + 4);
      }
      piVar2 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
      bVar1 = *(byte *)(iVar7 + uVar9);
      if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 < 1)) {
        uVar6 = (**(code **)(*piVar2 + 4))(bVar1);
      }
      else {
        *piVar3 = *piVar3 + -1;
        pbVar4 = *(byte **)piVar2[9];
        *(byte **)piVar2[9] = pbVar4 + 1;
        *pbVar4 = bVar1;
        uVar6 = (uint)bVar1;
      }
      if (uVar6 == 0xffffffff) {
        local_18 = 4;
        break;
      }
    }
    if (local_18 == 0) {
      for (; local_1c != 0; local_1c = local_1c + -1) {
        bVar1 = *(byte *)(*(int *)(*param_1 + 4) + 0x30 + (int)param_1);
        piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x28);
        if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 < 1)) {
          uVar8 = (**(code **)(*piVar2 + 4))(bVar1);
        }
        else {
          *piVar3 = *piVar3 + -1;
          pbVar4 = *(byte **)piVar2[9];
          *(byte **)piVar2[9] = pbVar4 + 1;
          *pbVar4 = bVar1;
          uVar8 = (uint)bVar1;
        }
        if (uVar8 == 0xffffffff) {
          local_18 = 4;
          break;
        }
      }
    }
  }
  else {
    for (; local_1c != 0; local_1c = local_1c + -1) {
      bVar1 = *(byte *)((int)param_1 + *(int *)(*param_1 + 4) + 0x30);
      piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x28);
      if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 < 1)) {
        uVar6 = (**(code **)(*piVar2 + 4))(bVar1);
      }
      else {
        *piVar3 = *piVar3 + -1;
        pbVar4 = *(byte **)piVar2[9];
        *(byte **)piVar2[9] = pbVar4 + 1;
        *pbVar4 = bVar1;
        uVar6 = (uint)bVar1;
      }
      if (uVar6 == 0xffffffff) {
        local_18 = 4;
        break;
      }
    }
    uVar9 = 0;
    if (local_18 == 0) goto LAB_009dde50;
  }
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + 4) + 0x18) = 0;
LAB_009ddf28:
  local_8 = 0;
  if (local_18 != 0) {
    local_18 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | local_18;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      local_18 = local_18 | 4;
    }
    FUN_0086f100(local_18,0);
  }
  local_8 = 6;
  cVar5 = thunk_FUN_004e1a02();
  if (cVar5 == '\0') {
    FUN_0086fec0();
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_28 + 4) + 0x28 + (int)local_28) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@009ddf9f @ 009ddf9f (59 bytes) ---

undefined * Catch_All_009ddf9f(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_009ddfd0;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_009ddff0 @ 009ddff0 (27 bytes) ---

undefined4 * __fastcall FUN_009ddff0(undefined4 *param_1)

{
  FUN_009d9d10(2);
  *param_1 = CEditAttribute::vftable;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return param_1;
}



// --- FUN_009de010 @ 009de010 (11 bytes) ---

void __fastcall FUN_009de010(undefined4 *param_1)

{
  *param_1 = CEditAttribute::vftable;
  FUN_009d9d60();
  return;
}



// --- FUN_009de020 @ 009de020 (80 bytes) ---

undefined4 __thiscall FUN_009de020(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\EditAttribute.cpp",0x16);
  }
  if (param_3 != '\0') {
    iVar1 = FUN_009d7f00(param_2,"ReadOnly");
    *(bool *)(param_1 + 0x94) = iVar1 == 1;
  }
  return 1;
}



// --- FUN_009de070 @ 009de070 (36 bytes) ---

undefined4 * __thiscall FUN_009de070(undefined4 *param_1,byte param_2)

{
  *param_1 = CEditAttribute::vftable;
  FUN_009d9d60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009de0a0 @ 009de0a0 (223 bytes) ---

void FUN_009de0a0(uint param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte local_20 [28];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_20[8] = 0xc0;
  local_20[9] = 0;
  local_20[10] = 0;
  local_20[0xb] = 0;
  local_20[0xc] = 0xe0;
  local_20[0xd] = 0;
  local_20[0xe] = 0;
  local_20[0xf] = 0;
  local_20[0x10] = 0xf0;
  local_20[0x11] = 0;
  local_20[0x12] = 0;
  local_20[0x13] = 0;
  local_20[0x14] = 0xf8;
  local_20[0x15] = 0;
  local_20[0x16] = 0;
  local_20[0x17] = 0;
  local_20[0x18] = 0xfc;
  local_20[0x19] = 0;
  local_20[0x1a] = 0;
  local_20[0x1b] = 0;
  if (param_1 < 0x80) {
    *param_3 = 1;
  }
  else if (param_1 < 0x800) {
    *param_3 = 2;
  }
  else if (param_1 < 0x10000) {
    *param_3 = 3;
  }
  else {
    if (0x1fffff < param_1) {
      *param_3 = 0;
      return;
    }
    *param_3 = 4;
  }
  pbVar1 = (byte *)(param_2 + *param_3);
  switch(*param_3) {
  case 4:
    pbVar1 = pbVar1 + -1;
    *pbVar1 = (byte)param_1 & 0x3f | 0x80;
    param_1 = param_1 >> 6;
  case 3:
    pbVar1 = pbVar1 + -1;
    *pbVar1 = (byte)param_1 & 0x3f | 0x80;
    param_1 = param_1 >> 6;
  case 2:
    pbVar1 = pbVar1 + -1;
    *pbVar1 = (byte)param_1 & 0x3f | 0x80;
    param_1 = param_1 >> 6;
  case 1:
    pbVar1[-1] = local_20[*param_3 * 4] | (byte)param_1;
    return;
  default:
    return;
  }
}



// --- FUN_009de190 @ 009de190 (31 bytes) ---

int FUN_009de190(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = _isalpha((uint)param_1);
    return iVar1;
  }
  return 1;
}



// --- FUN_009de1b0 @ 009de1b0 (31 bytes) ---

int FUN_009de1b0(byte param_1)

{
  int iVar1;
  
  if (param_1 < 0x7f) {
    iVar1 = _isalnum((uint)param_1);
    return iVar1;
  }
  return 1;
}



// --- FUN_009de1d0 @ 009de1d0 (251 bytes) ---

void __thiscall FUN_009de1d0(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  if (0 < param_1[3]) {
    iVar4 = param_1[1];
    iVar7 = *param_1;
    pbVar6 = (byte *)param_1[2];
joined_r0x009de1eb:
    pbVar3 = pbVar6;
    if (pbVar3 < param_2) {
      switch((uint)*pbVar3) {
      case 0:
        goto switchD_009de207_caseD_0;
      default:
        if (param_3 == 1) {
          iVar5 = *(int *)(&DAT_00cb1a28 + (uint)*pbVar3 * 4);
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          pbVar6 = pbVar3 + iVar5;
        }
        else {
LAB_009de2ad:
          pbVar6 = pbVar3 + 1;
        }
        goto LAB_009de2b0;
      case 9:
        iVar4 = (iVar4 / param_1[3] + 1) * param_1[3];
        pbVar6 = pbVar3 + 1;
        goto joined_r0x009de1eb;
      case 10:
        iVar7 = iVar7 + 1;
        iVar4 = 0;
        pbVar6 = pbVar3 + 1;
        if (pbVar3[1] == 0xd) {
          pbVar6 = pbVar3 + 2;
        }
        goto joined_r0x009de1eb;
      case 0xd:
        iVar7 = iVar7 + 1;
        iVar4 = 0;
        pbVar6 = pbVar3 + 1;
        if (pbVar3[1] == 10) {
          pbVar6 = pbVar3 + 2;
        }
        goto joined_r0x009de1eb;
      case 0xef:
        goto switchD_009de207_caseD_ef;
      }
    }
    *param_1 = iVar7;
    param_1[1] = iVar4;
    param_1[2] = (int)pbVar3;
switchD_009de207_caseD_0:
  }
  return;
switchD_009de207_caseD_ef:
  if (param_3 != 1) goto LAB_009de2ad;
  bVar1 = pbVar3[1];
  pbVar6 = pbVar3;
  if ((bVar1 != 0) && (bVar2 = pbVar3[2], bVar2 != 0)) {
    if ((bVar1 == 0xbb) && (bVar2 == 0xbf)) {
      pbVar6 = pbVar3 + 3;
      goto joined_r0x009de1eb;
    }
    if (bVar1 == 0xbf) {
      if (bVar2 == 0xbe) {
        pbVar6 = pbVar3 + 3;
        goto joined_r0x009de1eb;
      }
      if (bVar2 == 0xbf) {
        pbVar6 = pbVar3 + 3;
        goto joined_r0x009de1eb;
      }
    }
    pbVar6 = pbVar3 + 3;
LAB_009de2b0:
    iVar4 = iVar4 + 1;
  }
  goto joined_r0x009de1eb;
}



// --- FUN_009de3e0 @ 009de3e0 (173 bytes) ---

byte * FUN_009de3e0(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  if ((param_1 == (byte *)0x0) || (bVar2 = *param_1, bVar2 == 0)) {
    return (byte *)0x0;
  }
  if (param_2 != 1) {
    while (((iVar1 = _isspace((uint)bVar2), iVar1 != 0 || (bVar2 == 10)) || (bVar2 == 0xd))) {
      bVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (bVar2 == 0) {
        return param_1;
      }
    }
    return param_1;
  }
  do {
    if (bVar2 == 0xef) {
      if ((param_1[1] == 0xbb) && (param_1[2] == 0xbf)) {
        param_1 = param_1 + 3;
      }
      else {
        if (param_1[1] != 0xbf) goto LAB_009de434;
        if (param_1[2] == 0xbe) {
          param_1 = param_1 + 3;
        }
        else {
          if (param_1[2] != 0xbf) goto LAB_009de434;
          param_1 = param_1 + 3;
        }
      }
    }
    else {
LAB_009de434:
      iVar1 = _isspace((uint)bVar2);
      if (((iVar1 == 0) && (bVar2 != 10)) && (bVar2 != 0xd)) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    bVar2 = *param_1;
    if (bVar2 == 0) {
      return param_1;
    }
  } while( true );
}



// --- FUN_009de490 @ 009de490 (166 bytes) ---

undefined4 FUN_009de490(char *param_1,char *param_2,char param_3,int param_4)

{
  char cVar1;
  int _C;
  int _C_00;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  if (param_3 == '\0') {
    do {
      if (*param_2 == '\0') {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
    cVar1 = *param_2;
  }
  else {
    do {
      if (*param_2 == '\0') {
        return 1;
      }
      _C = (int)*param_1;
      if ((param_4 != 1) || (_C < 0x80)) {
        _C = _tolower(_C);
      }
      _C_00 = (int)*param_2;
      if ((param_4 != 1) || (_C_00 < 0x80)) {
        _C_00 = _tolower(_C_00);
      }
      if (_C != _C_00) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
    cVar1 = *param_2;
  }
  if (cVar1 == '\0') {
    return 1;
  }
  return 0;
}



// --- FUN_009de540 @ 009de540 (82 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009de54e) */

undefined4 __fastcall FUN_009de540(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      if (*(uint *)(param_1 + 0x38) < 0x10) {
        iVar2 = param_1 + 0x24;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24);
      }
      bVar1 = *(byte *)(iVar2 + uVar3);
      iVar2 = _isspace((uint)bVar1);
      if (((iVar2 == 0) && (bVar1 != 10)) && (bVar1 != 0xd)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x34));
  }
  return 1;
}



// --- FUN_009de5a0 @ 009de5a0 (537 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009de769) */
/* WARNING: Removing unreachable block (ram,0x009de7aa) */

char * FUN_009de5a0(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  
  iVar4 = 0;
  *param_3 = 0;
  cVar2 = param_1[1];
  if ((cVar2 != '\0') && (cVar2 == '#')) {
    if (param_1[2] != '\0') {
      iVar5 = 1;
      if (param_1[2] == 'x') {
        if (((param_1[3] != '\0') && (pcVar1 = _strchr(param_1 + 3,0x3b), pcVar1 != (char *)0x0)) &&
           (*pcVar1 != '\0')) {
          iVar7 = (int)pcVar1 - (int)param_1;
          cVar2 = pcVar1[-1];
          while (cVar2 != 'x') {
            if ((cVar2 < '0') || ('9' < cVar2)) {
              if ((cVar2 < 'a') || ('f' < cVar2)) {
                if ((cVar2 < 'A') || ('F' < cVar2)) goto LAB_009de5f9;
                iVar3 = cVar2 + -0x37;
              }
              else {
                iVar3 = cVar2 + -0x57;
              }
            }
            else {
              iVar3 = cVar2 + -0x30;
            }
            iVar4 = iVar4 + iVar3 * iVar5;
            iVar5 = iVar5 << 4;
            cVar2 = pcVar1[-2];
            pcVar1 = pcVar1 + -1;
          }
LAB_009de6dd:
          if (param_4 != 1) {
            *param_2 = (char)iVar4;
            *param_3 = 1;
            FUN_006703d0();
            return param_1 + iVar7 + 1;
          }
          FUN_009de0a0(iVar4,param_2,param_3);
          FUN_006703d0();
          return param_1 + iVar7 + 1;
        }
      }
      else {
        pcVar1 = _strchr(param_1 + 2,0x3b);
        if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
          cVar2 = pcVar1[-1];
          iVar7 = (int)pcVar1 - (int)param_1;
          if (cVar2 != '#') {
            iVar4 = 0;
            do {
              if ((cVar2 < '0') || ('9' < cVar2)) goto LAB_009de5f9;
              iVar3 = (int)cVar2;
              cVar2 = pcVar1[-2];
              iVar4 = iVar4 + (iVar3 + -0x30) * iVar5;
              iVar5 = iVar5 * 10;
              pcVar1 = pcVar1 + -1;
            } while (cVar2 != '#');
          }
          goto LAB_009de6dd;
        }
      }
LAB_009de5f9:
      FUN_006703d0();
      return (char *)0x0;
    }
  }
  iVar4 = 0;
  ppuVar6 = &PTR_s__amp__00d445cc;
  do {
    iVar5 = _strncmp(*ppuVar6,param_1,(size_t)ppuVar6[1]);
    if (iVar5 == 0) {
      *param_2 = (&DAT_00d445d4)[iVar4 * 0xc];
      *param_3 = 1;
      return param_1 + (&DAT_00d445d0)[iVar4 * 3];
    }
    ppuVar6 = ppuVar6 + 3;
    iVar4 = iVar4 + 1;
  } while ((int)ppuVar6 < 0xd44608);
  *param_2 = *param_1;
  return param_1 + 1;
}



// --- FUN_009de7c0 @ 009de7c0 (143 bytes) ---

byte * FUN_009de7c0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  FUN_004096a0(&DAT_00c4f132,0);
  if (((param_1 == (byte *)0x0) || (bVar1 = *param_1, bVar1 == 0)) ||
     ((pbVar3 = param_1, bVar1 < 0x7f &&
      ((iVar2 = _isalpha((uint)bVar1), iVar2 == 0 && (*param_1 != 0x5f)))))) {
    return (byte *)0x0;
  }
  do {
    bVar1 = *pbVar3;
    if ((bVar1 == 0) ||
       (((((bVar1 < 0x7f && (iVar2 = _isalnum((uint)bVar1), iVar2 == 0)) &&
          (bVar1 = *pbVar3, bVar1 != 0x5f)) && ((bVar1 != 0x2d && (bVar1 != 0x2e)))) &&
        (bVar1 != 0x3a)))) break;
    pbVar3 = pbVar3 + 1;
  } while (pbVar3 != (byte *)0x0);
  if (0 < (int)pbVar3 - (int)param_1) {
    FUN_004096a0(param_1,(int)pbVar3 - (int)param_1);
  }
  return pbVar3;
}



// --- FUN_009de850 @ 009de850 (424 bytes) ---

byte * FUN_009de850(byte *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  int local_8;
  
  FUN_004096a0(&DAT_00c4f132,0);
  uVar4 = param_6;
  uVar3 = param_5;
  if (((char)param_3 == '\0') || (DAT_00d444e4 == '\0')) {
    pbVar6 = param_1;
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    while (*pbVar6 != 0) {
      param_3._0_1_ = FUN_009de490(pbVar6,param_4,uVar3,uVar4);
      if ((char)param_3 != '\0') goto LAB_009de9c6;
      param_3._2_1_ = (char)param_3;
      param_3._1_1_ = (char)param_3;
      param_3._3_1_ = param_3._2_1_;
      pbVar6 = (byte *)FUN_009e07d0(pbVar6,&param_3,&param_1,uVar4);
      FUN_00404210(&param_3,param_1);
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
  }
  else {
    param_3._3_1_ = '\0';
    pbVar6 = (byte *)FUN_009de3e0(param_1,param_6);
    while( true ) {
      if (pbVar6 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (*pbVar6 == 0) break;
      cVar5 = FUN_009de490(pbVar6,param_4,param_5,param_6);
      if (cVar5 != '\0') goto LAB_009de9c6;
      bVar2 = *pbVar6;
      if ((((bVar2 == 0xd) || (bVar2 == 10)) || (iVar7 = _isspace((uint)bVar2), iVar7 != 0)) ||
         ((bVar2 == 10 || (bVar2 == 0xd)))) {
        pbVar6 = pbVar6 + 1;
        param_3._3_1_ = '\x01';
      }
      else {
        if (param_3._3_1_ != '\0') {
          FUN_0065b4a0(1,0x20);
          param_3._3_1_ = '\0';
        }
        param_1 = (byte *)0x0;
        pbVar6 = (byte *)FUN_009e07d0(pbVar6,&param_1,&local_8,param_6);
        if (local_8 == 1) {
          FUN_0065b4a0(1,param_1);
        }
        else {
          FUN_00404210(&param_1,local_8);
        }
      }
    }
  }
LAB_009de9de:
  if ((pbVar6 != (byte *)0x0) && (*pbVar6 != 0)) {
    return pbVar6;
  }
  return (byte *)0x0;
LAB_009de9c6:
  if (*pbVar6 != 0) {
    pcVar1 = param_4 + 1;
    do {
      cVar5 = *param_4;
      param_4 = param_4 + 1;
    } while (cVar5 != '\0');
    pbVar6 = pbVar6 + ((int)param_4 - (int)pcVar1);
  }
  goto LAB_009de9de;
}



// --- FUN_009dea00 @ 009dea00 (106 bytes) ---

void __thiscall FUN_009dea00(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *extraout_ECX;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    *(int *)(param_1 + 0x48) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    pcVar2 = (&PTR_s_No_error_00d44628)[param_2];
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    if ((param_3 != 0) && (param_4 != 0)) {
      FUN_009de1d0(param_3,param_5);
      *(undefined4 *)(param_1 + 0x6c) = *extraout_ECX;
      *(undefined4 *)(param_1 + 0x70) = extraout_ECX[1];
    }
  }
  return;
}



// --- FUN_009dea70 @ 009dea70 (202 bytes) ---

char * __thiscall
FUN_009dea70(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *extraout_ECX;
  
  iVar3 = FUN_009da050();
  pcVar4 = (char *)FUN_009de3e0(param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    FUN_009de1d0(pcVar4,param_4);
    *(undefined4 *)(param_1 + 4) = *extraout_ECX;
    *(undefined4 *)(param_1 + 8) = extraout_ECX[1];
    param_3 = extraout_ECX;
  }
  if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) || (*pcVar4 != '<')) {
    if (iVar3 != 0) {
      FUN_009dea00(9,pcVar4,param_3,param_4);
    }
    return (char *)0x0;
  }
  FUN_004096a0(&DAT_00c4f132,0);
  while( true ) {
    pcVar2 = pcVar4 + 1;
    if (pcVar2 == (char *)0x0) {
      if (iVar3 != 0) {
        FUN_009dea00(9,0,0,param_4);
      }
      return (char *)0x0;
    }
    cVar1 = *pcVar2;
    if (cVar1 == '\0') break;
    if (cVar1 == '>') goto LAB_009deb0b;
    FUN_0065b4a0(1,cVar1);
    pcVar4 = pcVar2;
  }
  if (*pcVar2 != '>') {
    return pcVar2;
  }
LAB_009deb0b:
  return pcVar4 + 2;
}



// --- FUN_009deb40 @ 009deb40 (314 bytes) ---

char * __thiscall
FUN_009deb40(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *extraout_ECX;
  
  iVar1 = FUN_009da050();
  FUN_004096a0(&DAT_00c4f132,0);
  pcVar2 = (char *)FUN_009de3e0(param_2,param_4);
  if (param_3 != (undefined4 *)0x0) {
    FUN_009de1d0(pcVar2,param_4);
    *(undefined4 *)(param_1 + 4) = *extraout_ECX;
    *(undefined4 *)(param_1 + 8) = extraout_ECX[1];
    param_3 = extraout_ECX;
  }
  pcVar3 = "<!--";
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    do {
      if (*pcVar3 == '\0') goto LAB_009debd9;
    } while (((pcVar2 + -0xcb19c0)[(int)pcVar3] == *pcVar3) &&
            (pcVar3 = pcVar3 + 1, (pcVar2 + -0xcb19c0)[(int)pcVar3] != '\0'));
    if (*pcVar3 == '\0') {
LAB_009debd9:
      pcVar3 = "<!--";
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar2 = pcVar2 + (int)(pcVar4 + -0xcb19c0);
      FUN_004096a0(&DAT_00c4f132,0);
      if (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar2 + -0xcb19bc;
        while (*pcVar2 != '\0') {
          pcVar4 = "-->";
          do {
            if (*pcVar4 == '\0') goto LAB_009dec58;
          } while ((pcVar3[(int)pcVar4] == *pcVar4) &&
                  (pcVar4 = pcVar4 + 1, pcVar3[(int)pcVar4] != '\0'));
          if (*pcVar4 == '\0') {
LAB_009dec58:
            if (*pcVar2 == '\0') {
              return pcVar2;
            }
            pcVar3 = "-->";
            do {
              pcVar4 = pcVar3;
              pcVar3 = pcVar4 + 1;
            } while (*pcVar4 != '\0');
            return pcVar2 + (int)(pcVar4 + -0xcb19bc);
          }
          FUN_00404210(pcVar2,1);
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
          if (pcVar2 == (char *)0x0) {
            return (char *)0x0;
          }
        }
      }
      return pcVar2;
    }
  }
  if (iVar1 != 0) {
    FUN_009dea00(10,pcVar2,param_3,param_4);
  }
  return (char *)0x0;
}



// --- FUN_009dec80 @ 009dec80 (390 bytes) ---

char * __thiscall FUN_009dec80(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *extraout_ECX;
  undefined *puVar4;
  
  pcVar2 = (char *)FUN_009de3e0(param_2,param_4);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if (param_3 != 0) {
      FUN_009de1d0(pcVar2,param_4);
      *(undefined4 *)(param_1 + 4) = *extraout_ECX;
      *(undefined4 *)(param_1 + 8) = extraout_ECX[1];
    }
    pcVar3 = (char *)FUN_009de7c0(pcVar2,param_1 + 0x14,param_4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar2 = (char *)FUN_009de3e0(pcVar3,param_4);
      if ((pcVar2 == (char *)0x0) || ((*pcVar2 == '\0' || (*pcVar2 != '=')))) {
        if (*(int *)(param_1 + 0x10) == 0) {
          return (char *)0x0;
        }
        FUN_009dea00(6,pcVar2,param_3,param_4);
        return (char *)0x0;
      }
      pcVar2 = (char *)FUN_009de3e0(pcVar2 + 1,param_4);
      if ((pcVar2 != (char *)0x0) && (cVar1 = *pcVar2, cVar1 != '\0')) {
        if (cVar1 == '\'') {
          puVar4 = &DAT_00c5f8f0;
        }
        else {
          if (cVar1 != '\"') {
            FUN_005000d0(&DAT_00c4f132);
            while( true ) {
              if (*pcVar2 == '\0') {
                return pcVar2;
              }
              cVar1 = FUN_009e07a0(*pcVar2);
              if (cVar1 != '\0') {
                return pcVar2;
              }
              cVar1 = *pcVar2;
              if (cVar1 == '/') {
                return pcVar2;
              }
              if (cVar1 == '>') break;
              if ((cVar1 == '\'') || (cVar1 == '\"')) {
                if (*(int *)(param_1 + 0x10) == 0) {
                  return (char *)0x0;
                }
                FUN_009dea00(6,pcVar2,param_3,param_4);
                return (char *)0x0;
              }
              FUN_0065b4a0(1,cVar1);
              pcVar2 = pcVar2 + 1;
              if (pcVar2 == (char *)0x0) {
                return (char *)0x0;
              }
            }
            return pcVar2;
          }
          puVar4 = &DAT_00cb18b0;
        }
        pcVar2 = (char *)FUN_009de850(pcVar2 + 1,param_1 + 0x30,0,puVar4,0,param_4);
        return pcVar2;
      }
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_009dea00(6,pcVar2,param_3,param_4);
    }
  }
  return (char *)0x0;
}



// --- FUN_009dee10 @ 009dee10 (470 bytes) ---

char * __thiscall FUN_009dee10(int param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c168;
  local_10 = ExceptionList;
  local_14 = param_1 + 0x20;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = FUN_009da050();
  if (param_3 != (undefined4 *)0x0) {
    FUN_009de1d0(param_2,param_4);
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = param_3[1];
  }
  if (*(char *)(param_1 + 0x44) == '\0') {
    pcVar1 = "<![CDATA[";
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      do {
        if (*pcVar1 == '\0') goto LAB_009deed7;
      } while (((param_2 + -0xcb19b0)[(int)pcVar1] == *pcVar1) &&
              (pcVar1 = pcVar1 + 1, (param_2 + -0xcb19b0)[(int)pcVar1] != '\0'));
      if (*pcVar1 == '\0') goto LAB_009deed7;
    }
    pcVar1 = (char *)FUN_009de850(param_2,local_14,1,&DAT_00c5f694,0,param_4);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      ExceptionList = local_10;
      return pcVar1 + -1;
    }
  }
  else {
LAB_009deed7:
    *(undefined1 *)(param_1 + 0x44) = 1;
    pcVar1 = "<![CDATA[";
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      do {
        if (*pcVar1 == '\0') goto LAB_009def32;
      } while (((param_2 + -0xcb19b0)[(int)pcVar1] == *pcVar1) &&
              (pcVar1 = pcVar1 + 1, (param_2 + -0xcb19b0)[(int)pcVar1] != '\0'));
      if (*pcVar1 == '\0') {
LAB_009def32:
        pcVar1 = "<![CDATA[";
        do {
          pcVar2 = pcVar1;
          pcVar1 = pcVar2 + 1;
        } while (*pcVar2 != '\0');
        param_2 = param_2 + (int)(pcVar2 + -0xcb19b0);
        if (param_2 != (char *)0x0) {
          pcVar1 = param_2 + -0xcb19ac;
          while (*param_2 != '\0') {
            pcVar2 = "]]>";
            do {
              if (*pcVar2 == '\0') goto LAB_009def96;
            } while ((pcVar1[(int)pcVar2] == *pcVar2) &&
                    (pcVar2 = pcVar2 + 1, pcVar1[(int)pcVar2] != '\0'));
            if (*pcVar2 == '\0') break;
            FUN_0065b4a0(1,*param_2);
            param_2 = param_2 + 1;
            pcVar1 = pcVar1 + 1;
            if (param_2 == (char *)0x0) break;
          }
        }
LAB_009def96:
        local_1c = 0xf;
        local_20 = 0;
        local_30 = local_30 & 0xffffff00;
        local_8 = 0;
        pcVar1 = (char *)FUN_009de850(param_2,local_34,0,&DAT_00cb19ac,0,param_4);
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
        ExceptionList = local_10;
        return pcVar1;
      }
    }
    if (local_18 != 0) {
      FUN_009dea00(0xe,param_2,param_3,param_4);
    }
  }
  ExceptionList = local_10;
  return (char *)0x0;
}



// --- FUN_009deff0 @ 009deff0 (992 bytes) ---

/* WARNING: Type propagation algorithm not settling */

byte * __thiscall FUN_009deff0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *******pppppppcVar5;
  undefined4 *extraout_ECX;
  char *******pppppppcVar6;
  byte *pbVar7;
  char *******local_e4 [4];
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_ac;
  undefined4 local_9c;
  undefined4 local_98;
  char *******local_90 [4];
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined **local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_58;
  undefined4 local_48;
  undefined4 local_44;
  char *******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c190;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar3 = (char *)FUN_009de3e0(param_2,param_4);
  iVar4 = FUN_009da050();
  if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) ||
     (cVar2 = FUN_009de490(pcVar3,"<?xml",1,param_4), cVar2 == '\0')) {
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x44) == '\0')) {
      *(undefined1 *)(iVar4 + 0x44) = 1;
      *(undefined4 *)(iVar4 + 0x48) = 0xb;
      pcVar3 = PTR_s_Error_parsing_Declaration__00d44654;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(PTR_s_Error_parsing_Declaration__00d44654,
                   (int)pcVar3 - (int)(PTR_s_Error_parsing_Declaration__00d44654 + 1));
      *(undefined4 *)(iVar4 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
    }
  }
  else {
    if (param_3 != 0) {
      FUN_009de1d0(pcVar3,param_4);
      *(undefined4 *)(param_1 + 4) = *extraout_ECX;
      *(undefined4 *)(param_1 + 8) = extraout_ECX[1];
    }
    local_1c = param_1 + 0x44;
    pbVar7 = (byte *)(pcVar3 + 5);
    FUN_004096a0(&DAT_00c4f132,0);
    local_18 = param_1 + 0x60;
    FUN_004096a0(&DAT_00c4f132,0);
    local_14 = param_1 + 0x7c;
    FUN_004096a0(&DAT_00c4f132,0);
    while (pbVar7 != (byte *)0x0) {
      if (*pbVar7 == 0) {
        ExceptionList = local_10;
        return (byte *)0x0;
      }
      if (*pbVar7 == 0x3e) {
        ExceptionList = local_10;
        return pbVar7 + 1;
      }
      pbVar7 = (byte *)FUN_009de3e0(pbVar7,param_4);
      cVar2 = FUN_009de490(pbVar7,"version",1,param_4);
      if (cVar2 == '\0') {
        cVar2 = FUN_009de490(pbVar7,"encoding",1,param_4);
        if (cVar2 != '\0') {
          local_bc = 0xffffffff;
          local_c0 = 0xffffffff;
          local_b8 = 0;
          local_c4 = TiXmlAttribute::vftable;
          local_98 = 0xf;
          local_9c = 0;
          local_ac = 0;
          local_7c = 0xf;
          local_80 = 0;
          local_90[0] = (char *******)((uint)local_90[0] & 0xffffff00);
          local_b4 = 0;
          local_74 = 0;
          local_78 = 0;
          local_8 = 1;
          pbVar7 = (byte *)FUN_009dec80(pbVar7,param_3,param_4);
          pppppppcVar6 = local_90[0];
          if (local_7c < 0x10) {
            pppppppcVar6 = (char *******)local_90;
          }
          pppppppcVar5 = pppppppcVar6;
          do {
            cVar2 = *(char *)pppppppcVar5;
            pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
          } while (cVar2 != '\0');
          FUN_004096a0(pppppppcVar6,(int)pppppppcVar5 - (int)((int)pppppppcVar6 + 1));
          goto LAB_009df16f;
        }
        cVar2 = FUN_009de490(pbVar7,"standalone",1,param_4);
        if (cVar2 != '\0') {
          local_d0 = 0xf;
          local_d4 = 0;
          local_e4[0] = (char *******)((uint)local_e4[0] & 0xffffff00);
          local_c8 = 0;
          local_cc = 0;
          local_8 = 2;
          pbVar7 = (byte *)FUN_009dec80(pbVar7,param_3,param_4);
          pppppppcVar6 = local_e4[0];
          if (local_d0 < 0x10) {
            pppppppcVar6 = (char *******)local_e4;
          }
          pppppppcVar5 = pppppppcVar6;
          do {
            cVar2 = *(char *)pppppppcVar5;
            pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
          } while (cVar2 != '\0');
          FUN_004096a0(pppppppcVar6,(int)pppppppcVar5 - (int)((int)pppppppcVar6 + 1));
          goto LAB_009df16f;
        }
        while( true ) {
          if (pbVar7 == (byte *)0x0) {
            ExceptionList = local_10;
            return (byte *)0x0;
          }
          bVar1 = *pbVar7;
          if (((bVar1 == 0) || (bVar1 == 0x3e)) ||
             ((iVar4 = _isspace((uint)bVar1), iVar4 != 0 || ((bVar1 == 10 || (bVar1 == 0xd))))))
          break;
          pbVar7 = pbVar7 + 1;
        }
      }
      else {
        local_68 = 0xffffffff;
        local_6c = 0xffffffff;
        local_64 = 0;
        local_70 = TiXmlAttribute::vftable;
        local_44 = 0xf;
        local_48 = 0;
        local_58 = 0;
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (char *******)((uint)local_3c[0] & 0xffffff00);
        local_60 = 0;
        local_20 = 0;
        local_24 = 0;
        local_8 = 0;
        pbVar7 = (byte *)FUN_009dec80(pbVar7,param_3,param_4);
        pppppppcVar6 = local_3c[0];
        if (local_28 < 0x10) {
          pppppppcVar6 = (char *******)local_3c;
        }
        pppppppcVar5 = pppppppcVar6;
        do {
          cVar2 = *(char *)pppppppcVar5;
          pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
        } while (cVar2 != '\0');
        FUN_004096a0(pppppppcVar6,(int)pppppppcVar5 - (int)((int)pppppppcVar6 + 1));
LAB_009df16f:
        local_8 = 0xffffffff;
        FUN_009dd810();
      }
    }
  }
  ExceptionList = local_10;
  return (byte *)0x0;
}



// --- FUN_009df3e0 @ 009df3e0 (594 bytes) ---

int __thiscall FUN_009df3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c1dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar2 = (char *)FUN_009de3e0(param_2,param_3);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*pcVar2 != '<')) {
    ExceptionList = local_10;
    return 0;
  }
  pcVar2 = (char *)FUN_009de3e0(pcVar2,param_3);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  cVar1 = FUN_009de490(pcVar2,"<?xml",1,param_3);
  if (cVar1 != '\0') {
    iVar3 = FUN_00401370(0x98);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009dd8d0();
    }
    goto LAB_009df5ef;
  }
  cVar1 = *pcVar2;
  pcVar4 = "<!--";
  if (cVar1 == '\0') {
LAB_009df4e1:
    pcVar4 = "<![CDATA[";
    if (cVar1 != '\0') {
      do {
        if (*pcVar4 == '\0') goto LAB_009df509;
      } while (((pcVar2 + -0xcb19b0)[(int)pcVar4] == *pcVar4) &&
              (pcVar4 = pcVar4 + 1, (pcVar2 + -0xcb19b0)[(int)pcVar4] != '\0'));
      if (*pcVar4 == '\0') {
LAB_009df509:
        iVar3 = FUN_00401370(0x48);
        local_8 = 2;
        if (iVar3 == 0) {
          iVar3 = 0;
          uRam00000044 = 1;
        }
        else {
          iVar3 = FUN_009ddba0(&DAT_00c4f132);
          *(undefined1 *)(iVar3 + 0x44) = 1;
        }
        goto LAB_009df5ef;
      }
    }
    pcVar4 = "<!";
    if (cVar1 != '\0') {
      do {
        if (*pcVar4 == '\0') goto LAB_009df569;
      } while (((pcVar2 + -0xcb1e50)[(int)pcVar4] == *pcVar4) &&
              (pcVar4 = pcVar4 + 1, (pcVar2 + -0xcb1e50)[(int)pcVar4] != '\0'));
      if (*pcVar4 == '\0') {
LAB_009df569:
        iVar3 = FUN_00401370(0x44);
        local_8 = 3;
        if (iVar3 != 0) {
          iVar3 = FUN_009dda10();
          goto LAB_009df5ef;
        }
        goto LAB_009df5ec;
      }
    }
    iVar3 = FUN_009de190(pcVar2[1],param_3);
    if ((iVar3 == 0) && (pcVar2[1] != '_')) {
      iVar3 = FUN_00401370(0x44);
      local_8 = 5;
      if (iVar3 != 0) {
        iVar3 = FUN_009dda10();
        goto LAB_009df5ef;
      }
    }
    else {
      iVar3 = FUN_00401370(0x98);
      local_8 = 4;
      if (iVar3 != 0) {
        iVar3 = FUN_009dbb90(&DAT_00c4f132);
        goto LAB_009df5ef;
      }
    }
  }
  else {
    do {
      if (*pcVar4 == '\0') goto LAB_009df4b9;
    } while (((pcVar2 + -0xcb19c0)[(int)pcVar4] == *pcVar4) &&
            (pcVar4 = pcVar4 + 1, (pcVar2 + -0xcb19c0)[(int)pcVar4] != '\0'));
    if (*pcVar4 != '\0') goto LAB_009df4e1;
LAB_009df4b9:
    iVar3 = FUN_00401370(0x44);
    local_8 = 1;
    if (iVar3 != 0) {
      iVar3 = FUN_009dd860();
      goto LAB_009df5ef;
    }
  }
LAB_009df5ec:
  iVar3 = 0;
LAB_009df5ef:
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10) = param_1;
  }
  ExceptionList = local_10;
  return iVar3;
}



// --- FUN_009df640 @ 009df640 (418 bytes) ---

char * FUN_009df640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c1f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_009da050();
  pcVar3 = (char *)FUN_009de3e0(param_1,param_3);
  do {
    if (pcVar3 == (char *)0x0) {
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x44) == '\0')) {
        *(undefined1 *)(iVar2 + 0x44) = 1;
        *(undefined4 *)(iVar2 + 0x48) = 5;
        pcVar3 = PTR_s_Error_reading_Element_value__00d4463c;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(PTR_s_Error_reading_Element_value__00d4463c,
                     (int)pcVar3 - (int)(PTR_s_Error_reading_Element_value__00d4463c + 1));
        *(undefined4 *)(iVar2 + 0x70) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
      }
      ExceptionList = local_10;
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      ExceptionList = local_10;
      return pcVar3;
    }
    if (*pcVar3 == '<') {
      pcVar5 = "</";
      do {
        if (*pcVar5 == '\0') {
          ExceptionList = local_10;
          return pcVar3;
        }
      } while (((pcVar3 + -0xcb19a8)[(int)pcVar5] == *pcVar5) &&
              (pcVar5 = pcVar5 + 1, (pcVar3 + -0xcb19a8)[(int)pcVar5] != '\0'));
      if (*pcVar5 == '\0') {
        ExceptionList = local_10;
        return pcVar3;
      }
      piVar6 = (int *)FUN_009df3e0(pcVar3,param_3);
      if (piVar6 == (int *)0x0) {
        ExceptionList = local_10;
        return (char *)0x0;
      }
      param_1 = (**(code **)(*piVar6 + 8))(pcVar3,param_2,param_3);
LAB_009df75c:
      FUN_009da1e0(piVar6);
    }
    else {
      iVar4 = FUN_00401370(0x48);
      piVar6 = (int *)0x0;
      local_8 = 0;
      if (iVar4 != 0) {
        piVar6 = (int *)FUN_009ddba0(&DAT_00c4f132);
      }
      local_8 = 0xffffffff;
      if (piVar6 == (int *)0x0) {
        ExceptionList = local_10;
        return (char *)0x0;
      }
      if (DAT_00d444e4 == '\0') {
        param_1 = (**(code **)(*piVar6 + 8))(param_1,param_2,param_3);
      }
      else {
        param_1 = (**(code **)(*piVar6 + 8))(pcVar3);
      }
      cVar1 = FUN_009de540();
      if (cVar1 == '\0') goto LAB_009df75c;
      (**(code **)*piVar6)(1);
    }
    pcVar3 = (char *)FUN_009de3e0(param_1,param_3);
  } while( true );
}



// --- FUN_009df7f0 @ 009df7f0 (685 bytes) ---

char * __thiscall FUN_009df7f0(int param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      *(undefined1 *)(param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0xc;
      pcVar2 = PTR_s_Error_document_empty__00d44658;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(PTR_s_Error_document_empty__00d44658,
                   (int)pcVar2 - (int)(PTR_s_Error_document_empty__00d44658 + 1));
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    }
    return (char *)0x0;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 4) = *param_3;
    *(undefined4 *)(param_1 + 8) = param_3[1];
  }
  local_8 = *(undefined4 *)(param_1 + 0x68);
  local_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_c = param_2;
  *(undefined4 *)(param_1 + 4) = local_14;
  *(undefined4 *)(param_1 + 8) = local_10;
  if (((((param_4 == 0) && (*param_2 != '\0')) && (*param_2 == -0x11)) &&
      ((param_2[1] != '\0' && (param_2[1] == -0x45)))) &&
     ((param_2[2] != '\0' && (param_2[2] == -0x41)))) {
    param_4 = 1;
    *(undefined1 *)(param_1 + 0x74) = 1;
  }
  pcVar2 = (char *)FUN_009de3e0(param_2,param_4);
  if (pcVar2 == (char *)0x0) {
    if (*(char *)(param_1 + 0x44) != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0xc;
    pcVar2 = PTR_s_Error_document_empty__00d44658;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    do {
      if ((*pcVar2 == '\0') || (piVar3 = (int *)FUN_009df3e0(pcVar2,param_4), piVar3 == (int *)0x0))
      break;
      uVar4 = (**(code **)(*piVar3 + 8))(pcVar2,&local_14,param_4);
      FUN_009da1e0(piVar3);
      if ((param_4 == 0) && (iVar5 = (**(code **)(*piVar3 + 0x34))(), iVar5 != 0)) {
        iVar5 = (**(code **)(*piVar3 + 0x34))();
        if (*(uint *)(iVar5 + 0x78) < 0x10) {
          pcVar2 = (char *)(iVar5 + 100);
        }
        else {
          pcVar2 = *(char **)(iVar5 + 100);
        }
        if (*pcVar2 == '\0') {
          param_4 = 1;
        }
        else {
          pcVar7 = "UTF-8";
          do {
            if (*pcVar7 == '\0') goto LAB_009df9a1;
            iVar5 = _tolower((int)(pcVar2 + -0xcb1e5c)[(int)pcVar7]);
            iVar6 = _tolower((int)*pcVar7);
          } while ((iVar5 == iVar6) &&
                  (pcVar7 = pcVar7 + 1, (pcVar2 + -0xcb1e5c)[(int)pcVar7] != '\0'));
          if (*pcVar7 == '\0') {
LAB_009df9a1:
            param_4 = 1;
          }
          else {
            pcVar7 = "UTF8";
            if (*pcVar2 != '\0') {
              do {
                if (*pcVar7 == '\0') goto LAB_009df9e8;
                iVar5 = _tolower((int)(pcVar2 + -0xcb1e54)[(int)pcVar7]);
                iVar6 = _tolower((int)*pcVar7);
              } while ((iVar5 == iVar6) &&
                      (pcVar7 = pcVar7 + 1, (pcVar2 + -0xcb1e54)[(int)pcVar7] != '\0'));
              if (*pcVar7 == '\0') {
LAB_009df9e8:
                param_4 = 1;
                goto LAB_009df9f4;
              }
            }
            param_4 = 2;
          }
        }
      }
LAB_009df9f4:
      pcVar2 = (char *)FUN_009de3e0(uVar4,param_4);
    } while (pcVar2 != (char *)0x0);
    if (*(int *)(param_1 + 0x18) != 0) {
      return pcVar2;
    }
    if (*(char *)(param_1 + 0x44) != '\0') {
      return (char *)0x0;
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0xc;
    pcVar2 = PTR_s_Error_document_empty__00d44658;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(PTR_s_Error_document_empty__00d44658,
               (int)pcVar2 - (int)(PTR_s_Error_document_empty__00d44658 + 1));
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  return (char *)0x0;
}



// --- FUN_009dfaa0 @ 009dfaa0 (899 bytes) ---

/* WARNING: Type propagation algorithm not settling */

char * FUN_009dfaa0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 *extraout_ECX;
  undefined4 *puVar9;
  char *******local_2c [4];
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c203;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pcVar3 = (char *)FUN_009de3e0(param_1,param_3);
  iVar4 = FUN_009da050();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return (char *)0x0;
    }
    if (*(char *)(iVar4 + 0x44) != '\0') {
      ExceptionList = local_10;
      return (char *)0x0;
    }
    *(undefined1 *)(iVar4 + 0x44) = 1;
    *(undefined4 *)(iVar4 + 0x48) = 3;
    pcVar3 = PTR_s_Error_parsing_Element__00d44634;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(PTR_s_Error_parsing_Element__00d44634,
                 (int)pcVar3 - (int)(PTR_s_Error_parsing_Element__00d44634 + 1));
    *(undefined4 *)(iVar4 + 0x70) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
    ExceptionList = local_10;
    return (char *)0x0;
  }
  puVar9 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    FUN_009de1d0(pcVar3,param_3);
    *(undefined4 *)(local_14 + 4) = *extraout_ECX;
    *(undefined4 *)(local_14 + 8) = extraout_ECX[1];
    puVar9 = extraout_ECX;
  }
  if (*pcVar3 != '<') {
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return (char *)0x0;
    }
    FUN_009dea00(3,pcVar3,puVar9,param_3);
    ExceptionList = local_10;
    return (char *)0x0;
  }
  uVar5 = FUN_009de3e0(pcVar3 + 1,param_3);
  pcVar3 = (char *)FUN_009de7c0(uVar5,local_14 + 0x20,param_3);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return (char *)0x0;
    }
    FUN_009dea00(4,uVar5,param_2,param_3);
    ExceptionList = local_10;
    return (char *)0x0;
  }
  FUN_00409840(&DAT_00cb19a8);
  local_8 = 0;
  FUN_00404100(local_14 + 0x20,0,0xffffffff);
  do {
    if (*pcVar3 == '\0') {
      FUN_006703d0();
      ExceptionList = local_10;
      return pcVar3;
    }
    pcVar6 = (char *)FUN_009de3e0(pcVar3,param_3);
    if ((pcVar6 == (char *)0x0) || (cVar1 = *pcVar6, cVar1 == '\0')) {
      if (iVar4 != 0) {
        FUN_009dea00(6,pcVar3,param_2,param_3);
        FUN_006703d0();
        ExceptionList = local_10;
        return (char *)0x0;
      }
      goto LAB_009dfcf0;
    }
    if (cVar1 == '/') {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 != '>') {
        if (iVar4 != 0) {
          FUN_009dea00(7,pcVar6,param_2,param_3);
        }
LAB_009dfc46:
        FUN_006703d0();
        ExceptionList = local_10;
        return (char *)0x0;
      }
      goto LAB_009dfc53;
    }
    if (cVar1 == '>') {
      pcVar6 = (char *)FUN_009df640(pcVar6 + 1,param_2,param_3);
      if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) goto joined_r0x009dfd0b;
      pcVar3 = pcVar6;
      if (local_18 < 0x10) {
        local_2c[0] = (char *******)local_2c;
      }
      break;
    }
    iVar7 = FUN_00401370(0x54);
    if ((iVar7 == 0) || (piVar8 = (int *)FUN_009dd7d0(), piVar8 == (int *)0x0)) goto LAB_009dfc46;
    pcVar2 = *(code **)(*piVar8 + 8);
    piVar8[4] = iVar4;
    pcVar3 = (char *)(*pcVar2)(pcVar6,param_2,param_3);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      if (iVar4 != 0) {
        FUN_009dea00(3,pcVar6,param_2,param_3);
      }
      (**(code **)*piVar8)(1);
      FUN_006703d0();
      ExceptionList = local_10;
      return (char *)0x0;
    }
    iVar7 = FUN_009db2b0(piVar8 + 5);
    if (iVar7 != 0) {
      if (iVar4 != 0) {
        FUN_009dea00(3,pcVar6,param_2,param_3);
      }
      (**(code **)*piVar8)(1);
      FUN_006703d0();
      ExceptionList = local_10;
      return (char *)0x0;
    }
    FUN_009da160(piVar8);
  } while( true );
  while( true ) {
    pcVar3 = pcVar3 + 1;
    local_2c[0] = (char *******)((int)local_2c[0] + 1);
    if (*pcVar3 == '\0') break;
    if (*(char *)local_2c[0] == '\0') goto LAB_009dfcba;
    if (*pcVar3 != *(char *)local_2c[0]) break;
  }
  if (*(char *)local_2c[0] == '\0') {
LAB_009dfcba:
    pcVar6 = (char *)FUN_009de3e0(pcVar6 + local_1c,param_3);
    if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) && (*pcVar6 == '>')) {
LAB_009dfc53:
      FUN_006703d0();
      ExceptionList = local_10;
      return pcVar6 + 1;
    }
  }
joined_r0x009dfd0b:
  if (iVar4 != 0) {
    FUN_009dea00(8,pcVar6,param_2,param_3);
  }
LAB_009dfcf0:
  FUN_006703d0();
  ExceptionList = local_10;
  return (char *)0x0;
}



// --- FUN_009dfe30 @ 009dfe30 (120 bytes) ---

undefined4 FUN_009dfe30(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  while( true ) {
    if (iVar3 != 0) {
      return 0;
    }
    uVar2 = FUN_009e09a0();
    if (((0xff < (int)uVar2) ||
        (((iVar3 = _isspace(uVar2 & 0xff), iVar3 == 0 && ((char)uVar2 != '\n')) &&
         ((char)uVar2 != '\r')))) || ((int)uVar2 < 1)) break;
    uVar1 = FUN_009e0860();
    FUN_0065b4a0(1,uVar1);
    iVar3 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  }
  return 1;
}



// --- FUN_009dfeb0 @ 009dfeb0 (85 bytes) ---

undefined4 FUN_009dfeb0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  while( true ) {
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_009e09a0();
    if (iVar1 == param_2) break;
    if (iVar1 < 1) {
      return 0;
    }
    FUN_009e0860();
    FUN_0065b4a0(1,iVar1);
    iVar1 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  }
  return 1;
}



// --- FUN_009dff10 @ 009dff10 (440 bytes) ---

void __thiscall FUN_009dff10(int param_1,int *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  
  cVar1 = FUN_009dfeb0(param_2,0x3c,param_3);
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x44) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 7;
    puVar7 = PTR_s_Error__empty_tag__00d44644 + 1;
    pcVar2 = PTR_s_Error__empty_tag__00d44644;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      puVar6 = PTR_s_Error__empty_tag__00d44644;
    } while (cVar1 != '\0');
  }
  else {
    iVar5 = *(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2);
    while (iVar5 == 0) {
      iVar5 = *(int *)(param_3 + 0x14);
      iVar3 = 0;
      while( true ) {
        if ((iVar3 != 0) || (iVar3 = FUN_009e09a0(), iVar3 == 0x3e)) goto LAB_009dfff1;
        iVar3 = FUN_009e0860();
        if (iVar3 < 1) break;
        FUN_0065b4a0(1,iVar3);
        iVar3 = *(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2);
      }
      if (*(char *)(param_1 + 0x44) == '\0') {
        *(undefined1 *)(param_1 + 0x44) = 1;
        *(undefined4 *)(param_1 + 0x48) = 0xd;
        pcVar2 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                     (int)pcVar2 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
        *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
      }
LAB_009dfff1:
      if (*(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2) == 0) {
        uVar8 = 0;
        iVar3 = FUN_00403d50(0);
        piVar4 = (int *)FUN_009df3e0(iVar3 + iVar5,uVar8);
        if (piVar4 == (int *)0x0) {
          if (*(char *)(param_1 + 0x44) != '\0') {
            return;
          }
          *(undefined1 *)(param_1 + 0x44) = 1;
          *(undefined4 *)(param_1 + 0x48) = 1;
          puVar7 = PTR_s_Error_00d4462c + 1;
          pcVar2 = PTR_s_Error_00d4462c;
          do {
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            puVar6 = PTR_s_Error_00d4462c;
          } while (cVar1 != '\0');
          goto LAB_009e0081;
        }
        (**(code **)(*piVar4 + 0x44))(param_2,param_3);
        iVar5 = (**(code **)(*piVar4 + 0x14))();
        (**(code **)*piVar4)(1);
        if (iVar5 != 0) {
          return;
        }
      }
      iVar5 = *(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2);
    }
    if (*(char *)(param_1 + 0x44) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 1;
    puVar7 = PTR_s_Error_00d4462c + 1;
    pcVar2 = PTR_s_Error_00d4462c;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      puVar6 = PTR_s_Error_00d4462c;
    } while (cVar1 != '\0');
  }
LAB_009e0081:
  FUN_004096a0(puVar6,(int)pcVar2 - (int)puVar7);
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  return;
}



// --- FUN_009e00d0 @ 009e00d0 (164 bytes) ---

void FUN_009e00d0(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) == 0) {
    while (iVar2 = FUN_009e0860(), 0 < iVar2) {
      FUN_0065b4a0(1,iVar2);
      if (iVar2 == 0x3e) {
        return;
      }
      if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
        return;
      }
    }
    iVar2 = FUN_009da050();
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x44) == '\0')) {
      *(undefined1 *)(iVar2 + 0x44) = 1;
      *(undefined4 *)(iVar2 + 0x48) = 0xd;
      pcVar3 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                   (int)pcVar3 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
      *(undefined4 *)(iVar2 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
    }
  }
  return;
}



// --- FUN_009e0180 @ 009e0180 (231 bytes) ---

void FUN_009e0180(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  
  if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) == 0) {
    while (iVar3 = FUN_009e0860(), 0 < iVar3) {
      FUN_0065b4a0(1,iVar3);
      if (iVar3 == 0x3e) {
        uVar1 = *(uint *)(param_2 + 0x14) - 2;
        if (*(uint *)(param_2 + 0x14) <= uVar1) {
          FUN_004f9494();
        }
        puVar6 = (undefined4 *)(param_2 + 4);
        puVar4 = puVar6;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar4 = (undefined4 *)*puVar6;
        }
        if (*(char *)((int)puVar4 + uVar1) == '-') {
          uVar1 = *(uint *)(param_2 + 0x14) - 3;
          if (*(uint *)(param_2 + 0x14) <= uVar1) {
            FUN_004f9494();
          }
          if (0xf < *(uint *)(param_2 + 0x18)) {
            puVar6 = (undefined4 *)*puVar6;
          }
          if (*(char *)((int)puVar6 + uVar1) == '-') {
            return;
          }
        }
      }
      if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
        return;
      }
    }
    iVar3 = FUN_009da050();
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x44) == '\0')) {
      *(undefined1 *)(iVar3 + 0x44) = 1;
      *(undefined4 *)(iVar3 + 0x48) = 0xd;
      pcVar5 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                   (int)pcVar5 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
      *(undefined4 *)(iVar3 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x6c) = 0xffffffff;
    }
  }
  return;
}



// --- FUN_009e0270 @ 009e0270 (276 bytes) ---

void __thiscall FUN_009e0270(int param_1,int *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  
  if (*(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2) == 0) {
    while( true ) {
      iVar3 = FUN_009e09a0();
      if ((*(char *)(param_1 + 0x44) == '\0') && (iVar3 == 0x3c)) {
        return;
      }
      if (iVar3 < 1) break;
      FUN_0065b4a0(1,iVar3);
      FUN_009e0860();
      if (((*(char *)(param_1 + 0x44) != '\0') && (iVar3 == 0x3e)) &&
         (2 < *(uint *)(param_3 + 0x14))) {
        uVar2 = *(uint *)(param_3 + 0x14);
        if (uVar2 < uVar2 - 2) {
          FUN_004dd294();
        }
        puVar6 = (undefined4 *)(param_3 + 4);
        puVar4 = puVar6;
        if (0xf < *(uint *)(param_3 + 0x18)) {
          puVar4 = (undefined4 *)*puVar6;
        }
        if (*(char *)((int)puVar4 + (uVar2 - 2)) == ']') {
          if (*(uint *)(param_3 + 0x14) < uVar2 - 3) {
            FUN_004dd294();
          }
          if (0xf < *(uint *)(param_3 + 0x18)) {
            puVar6 = (undefined4 *)*puVar6;
          }
          if (*(char *)((int)puVar6 + (uVar2 - 3)) == ']') {
            return;
          }
        }
      }
      if (*(int *)(*(int *)(*param_2 + 4) + 8 + (int)param_2) != 0) {
        return;
      }
    }
    iVar3 = FUN_009da050();
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x44) == '\0')) {
      *(undefined1 *)(iVar3 + 0x44) = 1;
      *(undefined4 *)(iVar3 + 0x48) = 0xd;
      pcVar5 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                   (int)pcVar5 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
      *(undefined4 *)(iVar3 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x6c) = 0xffffffff;
    }
  }
  return;
}



// --- FUN_009e0390 @ 009e0390 (164 bytes) ---

void FUN_009e0390(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) == 0) {
    while (iVar2 = FUN_009e0860(), 0 < iVar2) {
      FUN_0065b4a0(1,iVar2);
      if (iVar2 == 0x3e) {
        return;
      }
      if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
        return;
      }
    }
    iVar2 = FUN_009da050();
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x44) == '\0')) {
      *(undefined1 *)(iVar2 + 0x44) = 1;
      *(undefined4 *)(iVar2 + 0x48) = 0xd;
      pcVar3 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                   (int)pcVar3 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
      *(undefined4 *)(iVar2 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
    }
  }
  return;
}



// --- FUN_009e0440 @ 009e0440 (864 bytes) ---

void FUN_009e0440(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  bool bVar14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c215;
  iVar5 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while (iVar5 == 0) {
    iVar5 = FUN_009e0860();
    if (iVar5 < 1) {
      iVar5 = FUN_009da050();
      if (iVar5 == 0) {
        ExceptionList = local_10;
        return;
      }
      if (*(char *)(iVar5 + 0x44) != '\0') {
        ExceptionList = local_10;
        return;
      }
      *(undefined1 *)(iVar5 + 0x44) = 1;
      *(undefined4 *)(iVar5 + 0x48) = 0xd;
      pcVar10 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
LAB_009e04dd:
      FUN_004096a0(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c,
                   (int)pcVar10 - (int)(PTR_s_Error_null__0__or_unexpected_EOF_00d4465c + 1));
      *(undefined4 *)(iVar5 + 0x70) = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x6c) = 0xffffffff;
      ExceptionList = local_10;
      return;
    }
    FUN_0065b4a0(1,iVar5);
    if (iVar5 == 0x3e) break;
    iVar5 = *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
  }
  if (2 < *(uint *)(param_2 + 0x14)) {
    uVar7 = *(uint *)(param_2 + 0x14) - 1;
    if (*(uint *)(param_2 + 0x14) <= uVar7) {
      FUN_004f9494();
    }
    puVar12 = (undefined4 *)(param_2 + 4);
    puVar6 = puVar12;
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar12;
    }
    if (*(char *)((int)puVar6 + uVar7) == '>') {
      uVar7 = *(uint *)(param_2 + 0x14) - 2;
      if (*(uint *)(param_2 + 0x14) <= uVar7) {
        FUN_004f9494();
      }
      puVar6 = puVar12;
      if (0xf < *(uint *)(param_2 + 0x18)) {
        puVar6 = (undefined4 *)*puVar12;
      }
      if (*(char *)((int)puVar6 + uVar7) == '/') {
        ExceptionList = local_10;
        return;
      }
    }
    uVar7 = *(uint *)(param_2 + 0x14) - 1;
    if (*(uint *)(param_2 + 0x14) <= uVar7) {
      FUN_004f9494();
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar12 = (undefined4 *)*puVar12;
    }
    if (*(char *)((int)puVar12 + uVar7) == '>') {
      do {
        while ((FUN_009dfe30(param_1,param_2),
               *(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) == 0 &&
               (iVar5 = FUN_009e09a0(), iVar5 != 0x3c))) {
          FUN_009ddba0(&DAT_00c4f132);
          local_8 = 0;
          FUN_009e0270(param_1,param_2);
          local_8 = 0xffffffff;
          FUN_009db380();
        }
        if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
          ExceptionList = local_10;
          return;
        }
        iVar5 = *(int *)(param_2 + 0x14);
        bVar4 = false;
        bVar3 = false;
        while( true ) {
          if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
            ExceptionList = local_10;
            return;
          }
          uVar7 = FUN_009e09a0();
          if ((int)uVar7 < 1) {
            iVar5 = FUN_009da050();
            if (iVar5 == 0) {
              ExceptionList = local_10;
              return;
            }
            if (*(char *)(iVar5 + 0x44) != '\0') {
              ExceptionList = local_10;
              return;
            }
            *(undefined1 *)(iVar5 + 0x44) = 1;
            *(undefined4 *)(iVar5 + 0x48) = 0xd;
            pcVar10 = PTR_s_Error_null__0__or_unexpected_EOF_00d4465c;
            do {
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            goto LAB_009e04dd;
          }
          if (uVar7 == 0x3e) break;
          FUN_0065b4a0(1,uVar7);
          FUN_009e0860();
          if ((uVar7 == 0x5b) && (uVar2 = *(uint *)(param_2 + 0x14), 8 < uVar2)) {
            iVar8 = FUN_00403d50();
            iVar11 = 10;
            bVar14 = true;
            pcVar10 = (char *)(iVar8 + -9 + uVar2);
            pcVar13 = "<![CDATA[";
            do {
              if (iVar11 == 0) break;
              iVar11 = iVar11 + -1;
              bVar14 = *pcVar10 == *pcVar13;
              pcVar10 = pcVar10 + 1;
              pcVar13 = pcVar13 + 1;
            } while (bVar14);
            if (bVar14) break;
          }
          if ((((!bVar3) && (uVar7 != 0x3c)) &&
              ((0xff < (int)uVar7 ||
               (((iVar8 = _isspace(uVar7 & 0xff), iVar8 == 0 && ((char)uVar7 != '\n')) &&
                ((char)uVar7 != '\r')))))) && (bVar3 = true, uVar7 == 0x2f)) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          if (*(int *)(*(int *)(*param_1 + 4) + 8 + (int)param_1) != 0) {
            ExceptionList = local_10;
            return;
          }
          iVar5 = FUN_009e0860();
          if (iVar5 < 1) {
            iVar5 = FUN_009da050();
            if (iVar5 == 0) {
              ExceptionList = local_10;
              return;
            }
            FUN_009dea00(0xd,0,0,0);
            ExceptionList = local_10;
            return;
          }
          FUN_0065b4a0(1,iVar5);
          ExceptionList = local_10;
          return;
        }
        iVar8 = FUN_00403d50();
        piVar9 = (int *)FUN_009df3e0(iVar8 + iVar5,0);
        if (piVar9 == (int *)0x0) {
          ExceptionList = local_10;
          return;
        }
        (**(code **)(*piVar9 + 0x44))(param_1,param_2);
        (**(code **)*piVar9)(1);
      } while( true );
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e07a0 @ 009e07a0 (44 bytes) ---

undefined4 FUN_009e07a0(byte param_1)

{
  int iVar1;
  
  iVar1 = _isspace((uint)param_1);
  if (((iVar1 == 0) && (param_1 != 10)) && (param_1 != 0xd)) {
    return 0;
  }
  return 1;
}



// --- FUN_009e07d0 @ 009e07d0 (131 bytes) ---

byte * FUN_009e07d0(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  if (param_4 == 1) {
    iVar2 = *(int *)(&DAT_00cb1a28 + (uint)*param_1 * 4);
    *param_3 = iVar2;
    if (iVar2 != 1) {
      if (iVar2 == 0) {
        return (byte *)0x0;
      }
      iVar2 = 0;
      if (*param_1 != 0) {
        pbVar1 = param_1;
        do {
          if (*param_3 <= iVar2) break;
          pbVar1[(int)param_2 - (int)param_1] = *pbVar1;
          pbVar1 = pbVar1 + 1;
          iVar2 = iVar2 + 1;
        } while (*pbVar1 != 0);
      }
      return param_1 + *param_3;
    }
  }
  else {
    *param_3 = 1;
  }
  if (*param_1 != 0x26) {
    *param_2 = *param_1;
    return param_1 + 1;
  }
  pbVar1 = (byte *)FUN_009de5a0(param_1,param_2,param_3,param_4);
  return pbVar1;
}



