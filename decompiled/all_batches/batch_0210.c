// === GrandFantasia.exe FULL DECOMPILE batch_0210.c (funcs 8361..8400 / 52225) ===

// --- FUN_00611530 @ 00611530 (213 bytes) ---

undefined1 __fastcall FUN_00611530(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if ((*(int *)(param_1 + 0x58) != 0) || (*(int *)(param_1 + 0x50) != 0)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    FUN_00611130();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068aba0();
    local_5 = 1;
  }
  local_14 = 0x12;
  local_10 = 0;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_14);
  local_14 = 0x12;
  local_10 = 0;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_14);
  local_14 = 0x12;
  local_10 = 0;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_14);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603950(0);
  return local_5;
}



// --- FUN_00611610 @ 00611610 (196 bytes) ---

void __thiscall FUN_00611610(int param_1,int param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x50) != 0) || (param_2 != 0)) && (*(int *)(param_1 + 0x50) == param_2))
  {
    FUN_00611130();
    local_10 = 0x12;
    local_c = 0;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_10);
    local_10 = 0x12;
    local_c = 0;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_10);
    local_10 = 0x12;
    local_c = 0;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_10);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603950(0);
  }
  return;
}



// --- FUN_006116e0 @ 006116e0 (529 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006116e0(int *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  float local_8;
  
  pfVar5 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  local_c = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar8 = (int *)FUN_00604a90(param_2,param_3);
  param_2 = (float *)0x0;
  if (piVar8 == (int *)0x0) goto LAB_00611873;
  iVar12 = piVar8[1];
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar9 = FUN_00603a70();
  if (iVar12 == *(int *)(iVar9 + 4)) {
    piVar8 = (int *)0x0;
    goto LAB_00611873;
  }
  iVar12 = (**(code **)(*piVar8 + 4))();
  if (iVar12 == 0x43) {
    *(undefined1 *)(local_c + 1) = 1;
  }
  param_2 = (float *)piVar8[1];
  pfVar10 = (float *)FUN_0062ed40();
  local_8 = (pfVar10[2] - pfVar5[2]) * (pfVar10[2] - pfVar5[2]) +
            (pfVar10[1] - pfVar5[1]) * (pfVar10[1] - pfVar5[1]) +
            (*pfVar10 - *pfVar5) * (*pfVar10 - *pfVar5);
  cVar7 = FUN_00607690(pfVar5,param_3,_DAT_00c8d778);
  fVar4 = local_8;
  if (cVar7 == '\0') {
LAB_006117ff:
    local_1c = *pfVar5 + *param_3 * _DAT_00c5fb14;
    local_18 = pfVar5[1] + param_3[1] * _DAT_00c5fb14;
    local_14 = param_3[2] * _DAT_00c5fb14 + pfVar5[2];
    cVar7 = FUN_00607790(pfVar5,&local_1c);
    if ((cVar7 == '\0') ||
       (fVar4 = *(float *)(param_4 + 0x30) - *pfVar5, fVar1 = *(float *)(param_4 + 0x34) - pfVar5[1]
       , fVar2 = *(float *)(param_4 + 0x38) - pfVar5[2],
       fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 + _DAT_00c8d774,
       fVar4 < local_8 == (NAN(fVar4) || NAN(local_8)))) goto LAB_00611873;
  }
  else {
    fVar1 = *(float *)(param_4 + 0x30) - *pfVar5;
    fVar2 = *(float *)(param_4 + 0x34) - pfVar5[1];
    fVar3 = *(float *)(param_4 + 0x38) - pfVar5[2];
    local_10 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    uVar11 = (**(code **)(*piVar8 + 4))();
    cVar7 = FUN_00630d20(uVar11);
    if (cVar7 != '\0') {
      fVar4 = local_8 - _DAT_00c8d774;
    }
    if (fVar4 <= local_10) goto LAB_006117ff;
  }
  piVar8 = (int *)0x0;
  param_2 = (float *)0x0;
LAB_00611873:
  piVar6 = local_c;
  if ((float *)*local_c != param_2) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar12 = FUN_00603010(*piVar6);
    if (iVar12 != 0) {
      FUN_0062eb60(&DAT_00d6f92c);
      *(undefined1 *)(*(int *)(iVar12 + 0xc) + 0x80) = 0;
    }
    if (piVar8 != (int *)0x0) {
      local_1c = _DAT_00c8bdf0;
      local_18 = _DAT_00c8bdf0;
      local_14 = _DAT_00c8bdf0;
      FUN_0062eb60(&local_1c);
      *(undefined1 *)(piVar8[3] + 0x80) = 1;
    }
    *piVar6 = (int)param_2;
  }
  return;
}



// --- FUN_00611900 @ 00611900 (50 bytes) ---

undefined4 __fastcall FUN_00611900(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x50));
  return uVar1;
}



// --- FUN_00611940 @ 00611940 (199 bytes) ---

void __thiscall FUN_00611940(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x30) == 0) || (*(char *)(param_1 + 0x34) != '\0')) {
    if ((char)param_3 != '\0') {
      (**(code **)(*(int *)(param_1 + 0x10) + 0x24))(param_2,param_3,param_4);
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar3 = FUN_00603010(uVar3);
    *(undefined4 *)(param_1 + 0x60) = uVar3;
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    iVar1 = *(int *)(param_1 + 0x60);
    if (cVar2 == '\0') {
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) {
        (**(code **)(*(int *)(param_1 + 0x10) + 0x24))(param_2,param_3,param_4);
        return;
      }
    }
    else if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) &&
            (param_2 == *(int *)(param_1 + 0x50))) {
      (**(code **)(*(int *)(param_1 + 0x10) + 0x24))(param_2,param_3,param_4);
      return;
    }
  }
  return;
}



// --- FUN_00611a10 @ 00611a10 (173 bytes) ---

bool __fastcall FUN_00611a10(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x5c))();
  if (cVar2 != '\0') {
    return false;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(char *)(param_1 + 0x34) == '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603010(uVar1);
      *(int *)(param_1 + 0x60) = iVar3;
      if (iVar3 != 0) {
        return true;
      }
    }
    if ((*(int *)(param_1 + 0x30) != 0) && (*(char *)(param_1 + 0x34) == '\x01')) {
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603010(uVar1);
      *(int *)(param_1 + 100) = iVar3;
      if (iVar3 != 0) {
        return true;
      }
    }
  }
  cVar2 = FUN_00418780(&DAT_00d6f920);
  return cVar2 != '\0';
}



// --- FUN_00611ac0 @ 00611ac0 (118 bytes) ---

bool __fastcall FUN_00611ac0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x5c))();
  if (cVar2 != '\0') {
    return false;
  }
  if ((*(int *)(param_1 + 0x30) != 0) && (*(char *)(param_1 + 0x34) == '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603010(uVar1);
    *(int *)(param_1 + 0x60) = iVar3;
    if (iVar3 != 0) {
      return true;
    }
  }
  cVar2 = FUN_00418780(&DAT_00d6f920);
  return cVar2 != '\0';
}



// --- FUN_00611b40 @ 00611b40 (392 bytes) ---

void FUN_00611b40(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(param_1);
  if (piVar2 == (int *)0x0) {
    if (param_1 != 0) {
      return;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0x103) {
      return;
    }
    if (((*(byte *)(piVar2[7] + 0x40) & 1) != 0) &&
       (iVar3 = (**(code **)(*piVar2 + 4))(), iVar3 == 0x13)) {
      return;
    }
  }
  if ((*(int *)(local_8 + 0x50) != 0) && (*(int *)(local_8 + 0x50) != param_1)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    cVar1 = (**(code **)(**(int **)(iVar3 + 0x1c) + 0x20))();
    if (cVar1 != '\0') {
      if (DAT_00d758e0 != 0) {
        iVar3 = FUN_00401370(0x20);
        if ((iVar3 == 0) || (piVar2 = (int *)FUN_00612d30(0,2,1), piVar2 == (int *)0x0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*piVar2 + 4) + (int)piVar2;
        }
        FUN_00a333f0(iVar3);
      }
      FUN_00633e20(0,2);
    }
  }
  *(int *)(local_8 + 0x50) = param_1;
  local_14 = 0x12;
  local_10 = param_1;
  local_c = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_14);
  local_14 = 0x12;
  local_10 = param_1;
  local_c = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_14);
  local_14 = 0x12;
  local_10 = param_1;
  local_c = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_14);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603950(param_1);
  FUN_00636ae0(param_1);
  return;
}



// --- FUN_00611cd0 @ 00611cd0 (1748 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00611cd0(int param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  local_8 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (DAT_00d71368 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = (int *)FUN_00603a70();
    local_10 = 0;
    local_c = piVar4;
    if (((*(byte *)(DAT_00d71368 + 0x21) & 2) != 0) && ((*(byte *)(DAT_00d71368 + 0x41) & 2) == 0))
    {
      cVar2 = FUN_0068e780();
      if (cVar2 != '\0') {
        (**(code **)(*piVar4 + 0x4c))(0,1);
        FUN_0068ac90();
        FUN_00634ea0();
        return 1;
      }
      if (*(int *)(piVar4[7] + 200) == piVar4[7] + 0xcc) {
        cVar2 = FUN_00611530();
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x78))();
        if ((cVar2 == '\0') && (cVar3 == '\0')) {
          if (((int *)piVar4[7])[0x1c] != 0) {
            (**(code **)(*(int *)piVar4[7] + 0x18))();
            FUN_0068f3a0(1);
            return 1;
          }
          local_10 = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&local_10);
        }
      }
      else {
        FUN_0068aba0();
        cVar2 = (**(code **)(*(int *)piVar4[7] + 0x20))();
        if (cVar2 != '\0') {
          if (DAT_00d758e0 != 0) {
            iVar5 = FUN_00401370(0x20);
            if ((iVar5 == 0) || (piVar4 = (int *)FUN_00612d30(0,2,1), piVar4 == (int *)0x0)) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(*piVar4 + 4) + (int)piVar4;
            }
            FUN_00a333f0(iVar5);
          }
          FUN_00633e20(0,2);
          return 1;
        }
      }
      return 1;
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x60))();
    if (cVar2 != '\0') {
      FUN_0068afd0();
      return 1;
    }
    if (((*(byte *)(DAT_00d71368 + 0x28) & 2) != 0) && ((*(byte *)(DAT_00d71368 + 0x48) & 2) == 0))
    {
      local_10 = *(undefined4 *)(DAT_00d71368 + 0x10);
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
      if (cVar2 != '\0') {
        local_10 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb2,&local_10);
        return 1;
      }
    }
    local_14 = **(int **)(param_1 + 0x20);
    local_18 = param_1 + 0x1c;
    while( true ) {
      iVar1 = local_14;
      iVar8 = local_18;
      iVar5 = *(int *)(param_1 + 0x20);
      if ((local_18 == 0) || (local_18 != param_1 + 0x1c)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      if (iVar8 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      puVar10 = *(undefined4 **)(iVar1 + 0x10);
      if (iVar1 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      if ((*(char *)(iVar1 + 0xc) == 'f') &&
         (cVar2 = FUN_005ef480(*puVar10,&local_10), cVar2 != '\0')) {
        cVar2 = FUN_00610da0(local_10,puVar10[1]);
        if (cVar2 == '\0') {
          return 0;
        }
        FUN_0068b730();
      }
      else {
        cVar2 = FUN_00612cb0(*puVar10,&local_10);
        if (cVar2 != '\0') {
          cVar2 = FUN_00610da0(local_10,puVar10[1]);
          if (cVar2 == '\0') break;
          puVar6 = (undefined1 *)FUN_0087bd80();
          iVar5 = local_8;
          piVar4 = local_c;
          switch(*puVar6) {
          case 100:
            uVar11 = *(undefined4 *)(local_8 + 0x50);
            FUN_005ef690(uVar11);
            iVar8 = FUN_006048a0(uVar11);
            if (iVar8 == 0) {
              *(undefined4 *)(iVar5 + 0x5c) = 0;
              return 1;
            }
            FUN_00611b40(*(undefined4 *)(iVar8 + 4));
            *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + 1;
            return 1;
          case 0x65:
            cVar2 = FUN_0068c1b0(1);
            if (cVar2 != '\0') {
              return 1;
            }
            break;
          case 0x67:
            FUN_0068c450();
            break;
          case 0x68:
            uVar11 = *(undefined4 *)(local_8 + 0x50);
            FUN_005ef690();
            piVar4 = (int *)FUN_00603010(uVar11);
            if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 100))(), cVar2 != '\0')) {
              FUN_00636b40(*(undefined4 *)(iVar5 + 0x50));
            }
            break;
          case 0x69:
            if (0 < *(int *)(local_8 + 0x50)) {
              FUN_0068b4b0(*(int *)(local_8 + 0x50));
            }
            break;
          case 0x70:
          case 0x71:
          case 0x72:
          case 0x73:
          case 0x74:
            pcVar7 = (char *)FUN_0087bd80();
            cVar2 = *pcVar7;
            FUN_005ef690();
            iVar5 = FUN_00603a70();
            if (*(int *)(iVar5 + 0x2f8) == 2) {
              local_40 = 0x31;
              local_3c = cVar2 + -0x70;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x6a,&local_40);
              return 1;
            }
            local_38 = 0x31;
            local_34 = cVar2 + -0x70;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_38);
            return 1;
          case 0x76:
            cVar2 = FUN_006683b0();
            if (cVar2 != '\0') {
              if (piVar4[0x43] == 1) {
                FUN_0068c540(2);
              }
              else if (piVar4[0x43] == 3) {
                FUN_0068c540(4);
              }
            }
            break;
          case 0x77:
            iVar8 = FUN_00604210();
            iVar5 = *(int *)(iVar8 + 0x150);
            if (iVar5 != 0) {
              if (*(int *)(iVar8 + 0x14c) == iVar5) {
                local_4c = 2;
                local_48 = 0x2d9d;
                local_44 = &DAT_00c4f132;
                puVar10 = &local_4c;
LAB_00612170:
                (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar10);
              }
              else {
                local_20 = 0x85;
                local_1c = iVar5;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_20);
              }
            }
            break;
          case 0x78:
            iVar8 = FUN_00604210();
            iVar5 = *(int *)(iVar8 + 0x154);
            if (iVar5 != 0) {
              if (*(int *)(iVar8 + 0x14c) == iVar5) {
                local_58 = 2;
                local_54 = 0x2d9d;
                local_50 = &DAT_00c4f132;
                puVar10 = &local_58;
                goto LAB_00612170;
              }
              local_28 = 0x85;
              local_24 = iVar5;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_28);
            }
            break;
          case 0x79:
            iVar8 = FUN_00604210();
            iVar5 = *(int *)(iVar8 + 0x158);
            if (iVar5 != 0) {
              if (*(int *)(iVar8 + 0x14c) == iVar5) {
                local_64 = 2;
                local_60 = 0x2d9d;
                local_5c = &DAT_00c4f132;
                puVar10 = &local_64;
                goto LAB_00612170;
              }
              local_30 = 0x85;
              local_2c = iVar5;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_30);
            }
          }
        }
      }
      FUN_00b36cd0();
      param_1 = local_8;
    }
    if (((*(byte *)(DAT_00d71368 + 0x29) & 0x20) == 0) &&
       ((*(byte *)(DAT_00d71368 + 0x49) & 0x20) != 0)) {
      *(uint *)(local_c[7] + 0x28c) = *(uint *)(local_c[7] + 0x28c) ^ 2;
      if ((*(uint *)(local_c[7] + 0x28c) >> 1 & 1) == 0) {
        FUN_0068afd0();
      }
      else {
        FUN_0068cba0(2,1,0);
      }
    }
    if ((*(byte *)(DAT_00d71368 + 0x30) & 4) != 0) {
      (**(code **)(**(int **)(local_8 + 4) + 0xc))(_DAT_00c4a120);
      return 1;
    }
    if ((char)*(byte *)(DAT_00d71368 + 0x30) < '\0') {
      (**(code **)(**(int **)(local_8 + 4) + 0x10))(_DAT_00c4a120);
      return 1;
    }
    if ((((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) &&
        ((*(byte *)(DAT_00d71368 + 0x44) & 0x20) == 0)) ||
       (((*(byte *)(DAT_00d71368 + 0x2e) & 8) != 0 && ((*(byte *)(DAT_00d71368 + 0x4e) & 8) == 0))))
    {
      iVar5 = FUN_0060aa80();
      iVar8 = FUN_0060aa80();
      pbVar9 = (byte *)(iVar8 + 0xd5);
      *pbVar9 = *pbVar9 ^ (~*(byte *)(iVar5 + 0xd5) ^ *pbVar9) & 1;
      piVar4 = (int *)FUN_0060aa80();
      (**(code **)(*piVar4 + 0x10))("client.ini");
      DAT_00d779d3 = 1;
      local_10 = 0x19b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x80,&local_10);
      local_10 = 0x19b;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_10);
      local_10 = 0x19b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_10);
      local_10 = 0x19b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_10);
      return 1;
    }
  }
  return 0;
}



// --- FUN_006123f0 @ 006123f0 (170 bytes) ---

void __fastcall FUN_006123f0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int *)(param_1 + 0x50) != *(int *)(*(int *)(param_1 + 0x60) + 4)) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x50);
    }
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x1c))(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
    FUN_00611b40(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
    return;
  }
  if (*(int *)(param_1 + 100) != 0) {
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x1c))(*(undefined4 *)(*(int *)(param_1 + 100) + 4));
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 100) + 4);
    return;
  }
  if ((*(byte *)(param_1 + 0x7c) & 2) != 0) {
    cVar1 = FUN_00418780(&DAT_00d6f920);
    if (cVar1 == '\0') {
      piVar2 = (int *)FUN_006cf980();
                    /* WARNING: Could not recover jumptable at 0x00612498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x24))();
      return;
    }
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  }
  return;
}



// --- FUN_006124a0 @ 006124a0 (191 bytes) ---

void __thiscall FUN_006124a0(int param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x5c))();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x60) == 0) {
      if (((*(byte *)(param_1 + 0x7c) & 2) != 0) && (param_2 == '\0')) {
        cVar1 = FUN_00418780(&DAT_00d6f920);
        if (cVar1 != '\0') {
          piVar2 = (int *)FUN_006cf980();
          (**(code **)(*piVar2 + 0x18))
                    (*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
          return;
        }
        piVar2 = (int *)FUN_006cf980();
        (**(code **)(*piVar2 + 0x28))();
      }
    }
    else {
      if (*(int *)(param_1 + 0x50) != *(int *)(*(int *)(param_1 + 0x60) + 4)) {
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x50);
      }
      piVar2 = (int *)FUN_006cf980();
      (**(code **)(*piVar2 + 0x20))(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
      FUN_005ec360();
      cVar1 = FUN_005ec040(4);
      if (cVar1 == '\0') {
        FUN_00611b40(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
        return;
      }
    }
  }
  return;
}



// --- FUN_00612560 @ 00612560 (808 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00612560(int param_1)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  float10 fVar6;
  char cVar7;
  undefined4 in_EAX;
  int iVar8;
  uint uVar9;
  undefined2 extraout_var;
  ushort uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  bVar3 = *(byte *)(param_1 + 0x7c);
  uVar9 = CONCAT31((int3)((uint)in_EAX >> 8),bVar3);
  if (((bVar3 & 1) != 0) && ((bVar3 & 4) == 0)) {
    fVar2 = *(float *)(param_1 + 0x88);
    uVar9 = CONCAT22((short)((uint)in_EAX >> 0x10),
                     (ushort)(_DAT_00d71370 < fVar2) << 8 |
                     (ushort)(NAN(_DAT_00d71370) || NAN(fVar2)) << 10 |
                     (ushort)(_DAT_00d71370 == fVar2) << 0xe);
    if (_DAT_00d71370 < fVar2 == (NAN(_DAT_00d71370) || NAN(fVar2))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar8 = FUN_00603a70();
      uVar9 = *(uint *)(iVar8 + 0x1c);
      if ((*(byte *)(uVar9 + 0x42) & 1) == 0) {
        if (DAT_00d77b70 != 0) {
          FUN_00610e20(DAT_00d77b70);
        }
        *(undefined4 *)(param_1 + 0x68) = DAT_00d6f920;
        *(undefined4 *)(param_1 + 0x6c) = DAT_00d6f924;
        *(undefined4 *)(param_1 + 0x70) = DAT_00d6f928;
        iVar8 = param_1 + 0x44;
        iVar1 = param_1 + 0x38;
        cVar7 = FUN_004822c0(DAT_00d77b5c,DAT_00d77b60,iVar1,iVar8,0);
        *(byte *)(param_1 + 0x7c) =
             *(byte *)(param_1 + 0x7c) ^ (cVar7 * '\x02' ^ *(byte *)(param_1 + 0x7c)) & 2;
        if ((*(byte *)(param_1 + 0x7c) & 2) != 0) {
          cVar7 = FUN_00607690(iVar1,iVar8,0);
          if (cVar7 != '\0') {
            iVar4 = *(int *)(param_1 + 0x2c);
            *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 0x30);
            *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 + 0x34);
            *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x38);
          }
          FUN_006116e0(iVar1,iVar8,*(undefined4 *)(param_1 + 0x2c));
          FUN_00610cd0();
        }
        uVar9 = _DAT_00d77b64;
        if (_DAT_00d77b64 != 0) {
          if ((_DAT_00d77b64 & 0x40) == 0) {
            if ((_DAT_00d77b64 & 8) == 0) {
              if ((_DAT_00d77b64 & 1) != 0) {
                fVar11 = (float10)FUN_00610ea0(DAT_00d77b68);
                fVar12 = (float10)FUN_00610f70(DAT_00d77b6c);
                fVar6 = (float10)0;
                fVar13 = (float10)(float)fVar11;
                if (((NAN(fVar13) || NAN(fVar6)) == (fVar13 == fVar6)) ||
                   ((NAN(fVar6) || NAN(fVar12)) == (fVar6 == fVar12))) {
                  pcVar5 = *(code **)(*(int *)(param_1 + 0x18) + 0x18);
                  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 8;
                  (*pcVar5)(*(undefined4 *)(param_1 + 4),(float)fVar11,(float)fVar12);
                }
              }
            }
            else {
              FUN_006123f0();
              *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
              *(undefined4 *)(param_1 + 0x60) = 0;
              *(undefined4 *)(param_1 + 100) = 0;
              (**(code **)(*DAT_00d76b9c + 0x74))(0);
              (**(code **)(*(int *)(param_1 + 0x18) + 0xc))();
            }
          }
          else {
            *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
            cVar7 = FUN_00611a10();
            if (cVar7 != '\0') {
              *(float *)(param_1 + 0x74) = _DAT_00d71370;
            }
            (**(code **)(*DAT_00d76b9c + 0x74))(1);
            (**(code **)(*(int *)(param_1 + 0x18) + 8))();
          }
          if ((_DAT_00d77b64 & 0x100) == 0) {
            if ((_DAT_00d77b64 & 0x20) == 0) {
              uVar9 = _DAT_00d77b64;
              if ((_DAT_00d77b64 & 2) != 0) {
                fVar11 = (float10)FUN_00610ea0(DAT_00d77b68);
                fVar12 = (float10)FUN_00610f70(DAT_00d77b6c);
                fVar6 = (float10)0;
                fVar13 = (float10)(float)fVar11;
                if (((NAN(fVar13) || NAN(fVar6)) == (fVar13 == fVar6)) ||
                   (uVar9 = CONCAT22(extraout_var,
                                     (ushort)(fVar6 < fVar12) << 8 |
                                     (ushort)(NAN(fVar6) || NAN(fVar12)) << 10 |
                                     (ushort)(fVar6 == fVar12) << 0xe),
                   (NAN(fVar6) || NAN(fVar12)) == (fVar6 == fVar12))) {
                  pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x1c);
                  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 0x10;
                  uVar9 = (*pcVar5)(*(undefined4 *)(param_1 + 4),(float)fVar11,(float)fVar12);
                }
              }
            }
            else {
              fVar2 = _DAT_00d71370 - *(float *)(param_1 + 0x78);
              uVar10 = (ushort)(fVar2 < _DAT_00c8d77c) << 8 |
                       (ushort)(NAN(fVar2) || NAN(_DAT_00c8d77c)) << 10 |
                       (ushort)(fVar2 == _DAT_00c8d77c) << 0xe;
              if ((fVar2 >= _DAT_00c8d77c && (fVar2 == _DAT_00c8d77c) == 0) ||
                 ((*(byte *)(param_1 + 0x7c) & 0x10) != 0)) {
                uVar10 = 1;
              }
              FUN_006124a0(uVar10);
              *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xef;
              *(undefined4 *)(param_1 + 0x60) = 0;
              *(undefined4 *)(param_1 + 100) = 0;
              (**(code **)(*DAT_00d76b9c + 0x74))(0);
              uVar9 = (**(code **)(*(int *)(param_1 + 0x18) + 0x14))();
            }
          }
          else {
            *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xef;
            cVar7 = FUN_00611ac0();
            if (cVar7 != '\0') {
              *(float *)(param_1 + 0x78) = _DAT_00d71370;
            }
            (**(code **)(*DAT_00d76b9c + 0x74))(1);
            uVar9 = (**(code **)(*(int *)(param_1 + 0x18) + 0x10))();
          }
        }
        if (*(char *)(param_1 + 0x8c) == '\0') {
          cVar7 = (**(code **)(*DAT_00d76b9c + 0x60))();
          if ((cVar7 == '\0') && (DAT_00d71368 != 0)) {
            (**(code **)(*(int *)(param_1 + 0x18) + 0x2c))(DAT_00d71368);
          }
          FUN_005ef690();
          uVar9 = FUN_00603a70();
          if ((*(byte *)(*(int *)(uVar9 + 0x1c) + 0x40) & 1) == 0) {
            uVar9 = FUN_00611cd0();
            return uVar9;
          }
        }
        return uVar9 & 0xffffff00;
      }
    }
  }
  return uVar9 & 0xffffff00;
}



// --- FUN_00612890 @ 00612890 (758 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00612890(int param_1)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  code *pcVar5;
  float10 fVar6;
  char cVar7;
  undefined4 in_EAX;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  bVar3 = *(byte *)(param_1 + 0x7c);
  uVar8 = CONCAT31((int3)((uint)in_EAX >> 8),bVar3);
  if (((bVar3 & 1) != 0) && ((bVar3 & 4) == 0)) {
    fVar2 = *(float *)(param_1 + 0x88);
    uVar8 = CONCAT22((short)((uint)in_EAX >> 0x10),
                     (ushort)(_DAT_00d71370 < fVar2) << 8 |
                     (ushort)(NAN(_DAT_00d71370) || NAN(fVar2)) << 10 |
                     (ushort)(_DAT_00d71370 == fVar2) << 0xe);
    if (_DAT_00d71370 < fVar2 == (NAN(_DAT_00d71370) || NAN(fVar2))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603a70();
      uVar8 = *(uint *)(iVar9 + 0x1c);
      if ((*(byte *)(uVar8 + 0x42) & 1) == 0) {
        if (DAT_00d77b70 != 0) {
          FUN_00610e20(DAT_00d77b70);
        }
        *(undefined4 *)(param_1 + 0x68) = DAT_00d6f920;
        *(undefined4 *)(param_1 + 0x6c) = DAT_00d6f924;
        *(undefined4 *)(param_1 + 0x70) = DAT_00d6f928;
        iVar9 = param_1 + 0x44;
        iVar1 = param_1 + 0x38;
        cVar7 = FUN_004822c0(DAT_00d77b5c,DAT_00d77b60,iVar1,iVar9,0);
        *(byte *)(param_1 + 0x7c) =
             *(byte *)(param_1 + 0x7c) ^ (cVar7 * '\x02' ^ *(byte *)(param_1 + 0x7c)) & 2;
        if ((*(byte *)(param_1 + 0x7c) & 2) != 0) {
          cVar7 = FUN_00607690(iVar1,iVar9,0);
          if (cVar7 != '\0') {
            iVar4 = *(int *)(param_1 + 0x2c);
            *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 0x30);
            *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 + 0x34);
            *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x38);
          }
          FUN_006116e0(iVar1,iVar9,*(undefined4 *)(param_1 + 0x2c));
          FUN_00610cd0();
        }
        if (_DAT_00d77b64 != 0) {
          if ((_DAT_00d77b64 & 0x40) == 0) {
            if ((_DAT_00d77b64 & 8) == 0) {
              if ((_DAT_00d77b64 & 1) != 0) {
                fVar11 = (float10)FUN_00610ea0(DAT_00d77b68);
                fVar12 = (float10)FUN_00610f70(DAT_00d77b6c);
                fVar6 = (float10)0;
                fVar13 = (float10)(float)fVar11;
                if (((NAN(fVar13) || NAN(fVar6)) == (fVar13 == fVar6)) ||
                   ((NAN(fVar6) || NAN(fVar12)) == (fVar6 == fVar12))) {
                  pcVar5 = *(code **)(*(int *)(param_1 + 0x18) + 0x18);
                  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 8;
                  (*pcVar5)(*(undefined4 *)(param_1 + 4),(float)fVar11,(float)fVar12);
                }
              }
            }
            else {
              FUN_006123f0();
              *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
              *(undefined4 *)(param_1 + 0x60) = 0;
              *(undefined4 *)(param_1 + 100) = 0;
              (**(code **)(*DAT_00d76b9c + 0x74))(0);
              (**(code **)(*(int *)(param_1 + 0x18) + 0xc))();
            }
          }
          else {
            *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
            cVar7 = FUN_00611a10();
            if (cVar7 != '\0') {
              *(float *)(param_1 + 0x74) = _DAT_00d71370;
            }
            (**(code **)(*DAT_00d76b9c + 0x74))(1);
            (**(code **)(*(int *)(param_1 + 0x18) + 8))();
          }
          if ((_DAT_00d77b64 & 0x100) == 0) {
            if ((_DAT_00d77b64 & 0x20) == 0) {
              if ((_DAT_00d77b64 & 2) != 0) {
                fVar11 = (float10)FUN_00610ea0(DAT_00d77b68);
                fVar12 = (float10)FUN_00610f70(DAT_00d77b6c);
                fVar6 = (float10)0;
                fVar13 = (float10)(float)fVar11;
                if (((NAN(fVar13) || NAN(fVar6)) == (fVar13 == fVar6)) ||
                   ((NAN(fVar6) || NAN(fVar12)) == (fVar6 == fVar12))) {
                  pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x1c);
                  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 0x10;
                  (*pcVar5)(*(undefined4 *)(param_1 + 4),(float)fVar11,(float)fVar12);
                }
              }
            }
            else {
              fVar2 = _DAT_00d71370 - *(float *)(param_1 + 0x78);
              uVar10 = (ushort)(fVar2 < _DAT_00c8d77c) << 8 |
                       (ushort)(NAN(fVar2) || NAN(_DAT_00c8d77c)) << 10 |
                       (ushort)(fVar2 == _DAT_00c8d77c) << 0xe;
              if ((fVar2 >= _DAT_00c8d77c && (fVar2 == _DAT_00c8d77c) == 0) ||
                 ((*(byte *)(param_1 + 0x7c) & 0x10) != 0)) {
                uVar10 = 1;
              }
              FUN_006124a0(uVar10);
              *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xef;
              *(undefined4 *)(param_1 + 0x60) = 0;
              *(undefined4 *)(param_1 + 100) = 0;
              (**(code **)(*DAT_00d76b9c + 0x74))(0);
              (**(code **)(*(int *)(param_1 + 0x18) + 0x14))();
            }
          }
          else {
            *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xef;
            cVar7 = FUN_00611ac0();
            if (cVar7 != '\0') {
              *(float *)(param_1 + 0x78) = _DAT_00d71370;
            }
            (**(code **)(*DAT_00d76b9c + 0x74))(1);
            (**(code **)(*(int *)(param_1 + 0x18) + 0x10))();
          }
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar9 = FUN_00603a70();
        return (CONCAT31((int3)((uint)iVar9 >> 8),*(undefined1 *)(*(int *)(iVar9 + 0x1c) + 0x40)) ^
               0xff) & 0xffffff01;
      }
    }
  }
  return uVar8 & 0xffffff00;
}



// --- FUN_00612b90 @ 00612b90 (151 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00612b90(int param_1)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  int iVar4;
  uint uVar5;
  
  bVar2 = *(byte *)(param_1 + 0x7c);
  uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
  if (((bVar2 & 1) != 0) && ((bVar2 & 4) == 0)) {
    fVar1 = *(float *)(param_1 + 0x88);
    uVar5 = CONCAT22((short)((uint)in_EAX >> 0x10),
                     (ushort)(_DAT_00d71370 < fVar1) << 8 |
                     (ushort)(NAN(_DAT_00d71370) || NAN(fVar1)) << 10 |
                     (ushort)(_DAT_00d71370 == fVar1) << 0xe);
    if (_DAT_00d71370 < fVar1 == (NAN(_DAT_00d71370) || NAN(fVar1))) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      uVar5 = *(uint *)(iVar4 + 0x1c);
      if (((*(byte *)(uVar5 + 0x42) & 1) == 0) && (*(char *)(param_1 + 0x8c) == '\0')) {
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x60))();
        if ((cVar3 == '\0') && (DAT_00d71368 != 0)) {
          (**(code **)(*(int *)(param_1 + 0x18) + 0x2c))(DAT_00d71368);
        }
        FUN_005ef690();
        uVar5 = FUN_00603a70();
        if ((*(byte *)(*(int *)(uVar5 + 0x1c) + 0x40) & 1) == 0) {
          uVar5 = FUN_00611cd0();
          return uVar5;
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}



// --- FUN_00612c30 @ 00612c30 (42 bytes) ---

void __thiscall FUN_00612c30(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76124);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00612c70 @ 00612c70 (51 bytes) ---

uint __thiscall FUN_00612c70(uint param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) &&
     ((*(byte *)((param_2 >> 3) + 0x21 + param_1) >> ((byte)param_2 & 7) & 1) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *param_3 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return param_1 & 0xffffff00;
}



// --- FUN_00612cb0 @ 00612cb0 (79 bytes) ---

undefined4 __thiscall FUN_00612cb0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  bVar2 = (byte)param_2 & 7;
  if (((*(byte *)((param_2 >> 3) + 0x21 + param_1) >> bVar2 & 1) == 0) &&
     ((*(byte *)((param_2 >> 3) + param_1 + 0x41) >> bVar2 & 1) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *param_3 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



// --- FUN_00612d30 @ 00612d30 (133 bytes) ---

void __thiscall FUN_00612d30(int *param_1,int param_2,undefined1 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8d710;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8d744;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8d740;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// --- FUN_00612e10 @ 00612e10 (90 bytes) ---

void __fastcall FUN_00612e10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8d744;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8d740;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) = &PTR_LAB_00c8d710;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00612e70 @ 00612e70 (33 bytes) ---

int __thiscall FUN_00612e70(int param_1,byte param_2)

{
  FUN_00612e10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00612ea0 @ 00612ea0 (65 bytes) ---

undefined4 * __thiscall FUN_00612ea0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8d710;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00612ef0 @ 00612ef0 (28 bytes) ---

undefined4 * __thiscall FUN_00612ef0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00571860(param_2);
  *param_1 = &PTR_FUN_00c8d780;
  return param_1;
}



// --- FUN_00612f10 @ 00612f10 (15 bytes) ---

void FUN_00612f10(void)

{
  FUN_00600930();
  return;
}



// --- FUN_00612f30 @ 00612f30 (201 bytes) ---

ushort __thiscall FUN_00612f30(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  ushort uVar5;
  
  bVar4 = 0.0 <= (*(float *)(param_1 + 0x34) * *param_2 +
                 *(float *)(param_1 + 0x38) * param_2[1] + *(float *)(param_1 + 0x3c) * param_2[2])
                 - *(float *)(param_1 + 0x40);
  if (bVar4) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 1;
  }
  fVar3 = (*(float *)(param_1 + 0x44) * *param_2 +
          *(float *)(param_1 + 0x48) * param_2[1] + *(float *)(param_1 + 0x4c) * param_2[2]) -
          *(float *)(param_1 + 0x50);
  bVar1 = fVar3 < 0.0 == NAN(fVar3);
  if (bVar1) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 2;
  }
  fVar3 = (*(float *)(param_1 + 0x54) * *param_2 +
          *(float *)(param_1 + 0x58) * param_2[1] + *(float *)(param_1 + 0x5c) * param_2[2]) -
          *(float *)(param_1 + 0x60);
  bVar2 = fVar3 < 0.0 == NAN(fVar3);
  if (bVar2) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 4;
  }
  fVar3 = (*(float *)(param_1 + 100) * *param_2 +
          *(float *)(param_1 + 0x68) * param_2[1] + *(float *)(param_1 + 0x6c) * param_2[2]) -
          *(float *)(param_1 + 0x70);
  uVar5 = (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 | (ushort)(fVar3 == 0.0) << 0xe;
  if (fVar3 < 0.0 == NAN(fVar3)) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 8;
    return CONCAT11((char)(uVar5 >> 8),bVar2 && (bVar1 && bVar4));
  }
  return uVar5;
}



// --- FUN_00613000 @ 00613000 (103 bytes) ---

short __thiscall FUN_00613000(int param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  
  *param_4 = param_3;
  uVar4 = 0;
  param_3 = -param_3;
  pfVar3 = (float *)(param_1 + 0x38);
  do {
    fVar2 = (*pfVar3 * param_2[1] + pfVar3[1] * param_2[2] + pfVar3[-1] * *param_2) - pfVar3[2];
    if (fVar2 < param_3 != (NAN(fVar2) || NAN(param_3))) {
      return (ushort)(byte)(fVar2 < param_3 |
                            (byte)((ushort)((ushort)(NAN(fVar2) || NAN(param_3)) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar2 == param_3) << 0xe) >> 8)) << 8;
    }
    fVar1 = *param_4;
    if (fVar2 < fVar1 != (NAN(fVar2) || NAN(fVar1))) {
      *param_4 = fVar2;
    }
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 4;
  } while (uVar4 < 6);
  return CONCAT11(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8),1);
}



// --- FUN_00613070 @ 00613070 (78 bytes) ---

short __thiscall FUN_00613070(int param_1,float *param_2,float param_3)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  
  param_3 = -param_3;
  uVar4 = 0;
  pfVar3 = (float *)(param_1 + 0x38);
  do {
    fVar1 = (*pfVar3 * param_2[1] + pfVar3[1] * param_2[2] + pfVar3[-1] * *param_2) - pfVar3[2];
    bVar2 = fVar1 < param_3 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == param_3) << 0xe) >> 8);
    if (fVar1 < param_3 != (NAN(fVar1) || NAN(param_3))) {
      return (ushort)bVar2 << 8;
    }
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 4;
  } while (uVar4 < 4);
  return CONCAT11(bVar2,1);
}



// --- FUN_006130c0 @ 006130c0 (81 bytes) ---

short __thiscall FUN_006130c0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  
  param_3 = -param_3;
  uVar4 = 4;
  pfVar3 = (float *)(param_1 + 0x78);
  do {
    fVar1 = (*pfVar3 * param_2[1] + pfVar3[1] * param_2[2] + pfVar3[-1] * *param_2) - pfVar3[2];
    bVar2 = fVar1 < param_3 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == param_3) << 0xe) >> 8);
    if (fVar1 < param_3 != (NAN(fVar1) || NAN(param_3))) {
      return (ushort)bVar2 << 8;
    }
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 4;
  } while (uVar4 < 6);
  return CONCAT11(bVar2,1);
}



// --- FUN_00613120 @ 00613120 (144 bytes) ---

void __fastcall FUN_00613120(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf91cf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d798;
  param_1[0x55] = &PTR_FUN_00c732b4;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  FUN_00578f70();
  param_1[0x55] = &PTR_FUN_00c4bb3c;
  local_8._0_1_ = 1;
  FUN_004d98b0(param_1[0x51]);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00456260();
  local_8 = 0xffffffff;
  FUN_00456260();
  ExceptionList = local_10;
  return;
}



// --- FUN_006131b0 @ 006131b0 (69 bytes) ---

void __fastcall FUN_006131b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x158);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0x88))(iVar3);
    }
  }
  FUN_00578f70();
  return;
}



// --- FUN_00613200 @ 00613200 (72 bytes) ---

void __fastcall FUN_00613200(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 != 0) {
    uVar1 = *(uint *)(param_1 + 0x148);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x144) + uVar3 * 4) + 0x88))(iVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00613250 @ 00613250 (199 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00613250(int param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  float fVar4;
  int local_10;
  int local_c;
  float local_8;
  
  if (param_2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9ac) goto LAB_00613302;
    }
  }
  local_c = param_2[9];
  fVar1 = (float)param_2[10];
  local_10 = param_2[8];
  fVar4 = ABS(fVar1 - *(float *)(*(int *)(param_1 + 0x14) + 0x90));
  if (fVar4 < _DAT_00c8d774 == (NAN(fVar4) || NAN(_DAT_00c8d774))) {
    fVar4 = (float)param_2[0xb];
    local_8 = fVar1;
  }
  else {
    fVar4 = _DAT_00d76128 * _DAT_00c8d7b0;
    local_8 = *(float *)(*(int *)(param_1 + 0x14) + 0x90);
  }
  cVar2 = FUN_00613070(&local_10,fVar4);
  if ((cVar2 != '\0') &&
     (local_8 = fVar1, cVar2 = FUN_006130c0(&local_10,param_2[0xb]), cVar2 != '\0')) {
LAB_00613302:
    (**(code **)(*param_2 + 0x80))(param_1);
  }
  return;
}



// --- FUN_00613320 @ 00613320 (58 bytes) ---

void __fastcall FUN_00613320(undefined4 *param_1)

{
  undefined4 *extraout_ECX;
  undefined4 *puStack_10;
  
  puStack_10 = param_1;
  if (DAT_00d3d7b1 != '\0') {
    (**(code **)*param_1)();
    puStack_10 = extraout_ECX;
  }
  FUN_00602e40(&puStack_10);
  FUN_00601810(param_1);
  return;
}



// --- FUN_00613360 @ 00613360 (42 bytes) ---

void __fastcall FUN_00613360(undefined4 param_1)

{
  undefined4 uStack_10;
  
  uStack_10 = param_1;
  FUN_00602e40(&uStack_10);
  FUN_006018b0(param_1);
  return;
}



// --- FUN_00613390 @ 00613390 (60 bytes) ---

void __fastcall FUN_00613390(int *param_1)

{
  int *piStack_10;
  
  piStack_10 = param_1;
  FUN_00602e40(&piStack_10);
  FUN_00601950(param_1);
  if (DAT_00d3d7b1 != '\0') {
    piStack_10 = (int *)0x6133c7;
    (**(code **)(*param_1 + 4))();
  }
  return;
}



// --- FUN_006133d0 @ 006133d0 (137 bytes) ---

void FUN_006133d0(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    if ((char)param_2 == '\0') {
      *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 1;
    }
    uVar1 = *(ushort *)((int)param_1 + 0xba);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)puVar2[1]) {
          if (puVar2 == &DAT_00d6f9ac) {
            if (uVar4 < *(ushort *)((int)param_1 + 0xba)) {
              uVar3 = *(undefined4 *)(param_1[0x2d] + uVar4 * 4);
            }
            else {
              uVar3 = 0;
            }
            FUN_006133d0(uVar3,param_2);
            break;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return;
}



// --- FUN_00613460 @ 00613460 (186 bytes) ---

void __thiscall FUN_00613460(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar3 = DAT_00d6fcd8;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)(param_1 + 0x144);
  }
  if (DAT_00d6fcd8 != 0) {
    uVar1 = param_2[1];
    uVar5 = 0;
    if (uVar1 != 0) {
      do {
        piVar2 = *(int **)(*param_2 + uVar5 * 4);
        if (((char *)piVar2[2] == (char *)0x0) || (*(char *)piVar2[2] != '@')) {
          (**(code **)(*piVar2 + 0x88))(iVar3);
        }
        else {
          puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x154) + 4))();
          puVar4[2] = piVar2;
          *puVar4 = 0;
          puVar4[1] = *(undefined4 *)(param_1 + 0x15c);
          if (*(undefined4 **)(param_1 + 0x15c) == (undefined4 *)0x0) {
            *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
            *(undefined4 **)(param_1 + 0x158) = puVar4;
            *(undefined4 **)(param_1 + 0x15c) = puVar4;
          }
          else {
            **(undefined4 **)(param_1 + 0x15c) = puVar4;
            *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
            *(undefined4 **)(param_1 + 0x15c) = puVar4;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  return;
}



// --- FUN_00613520 @ 00613520 (191 bytes) ---

undefined4 * __fastcall FUN_00613520(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf91f2;
  local_10 = ExceptionList;
  puVar1 = param_1 + 0x51;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d798;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 9) = 0;
  FUN_00571860(puVar1);
  local_8 = 0;
  FUN_00571860(puVar1);
  param_1[0x29] = &PTR_FUN_00c8d780;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *puVar1 = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0x400;
  FUN_0046d480(0x400);
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x55] = &PTR_FUN_00c732b4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006135e0 @ 006135e0 (37 bytes) ---

void FUN_006135e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00d758f4;
  if (DAT_00d758f4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_005f30e0();
  }
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)();
  }
  return;
}



// --- FUN_00613620 @ 00613620 (38 bytes) ---

undefined4 __thiscall FUN_00613620(undefined4 param_1,byte param_2)

{
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x98);
  }
  return param_1;
}



// --- FUN_00613650 @ 00613650 (30 bytes) ---

undefined4 __thiscall FUN_00613650(undefined4 param_1,byte param_2)

{
  FUN_00613120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



