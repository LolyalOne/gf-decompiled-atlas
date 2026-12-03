// === GrandFantasia.exe FULL DECOMPILE batch_0777.c (funcs 31041..31080 / 52225) ===

// --- FUN_00bd83f0 @ 00bd83f0 (18 bytes) ---

void FUN_00bd83f0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00cc7840);
  return;
}



// --- FUN_00bd8410 @ 00bd8410 (59 bytes) ---

void FUN_00bd8410(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_4;
  }
  if (param_2 != (undefined4 *)0x0) {
    if ((undefined4 *)param_4[1] == (undefined4 *)0x0) {
      *param_2 = 0xffffffff;
      return;
    }
    *param_2 = *(undefined4 *)param_4[1];
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_4[1] + 4);
    }
  }
  return;
}



// --- FUN_00bd8450 @ 00bd8450 (14 bytes) ---

void FUN_00bd8450(void)

{
  FUN_00bd8560(&DAT_00cc7840);
  return;
}



// --- FUN_00bd8460 @ 00bd8460 (127 bytes) ---

undefined4 FUN_00bd8460(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((param_3 != -1) && (param_1[1] == 0)) {
    iVar1 = FUN_00bd24f0();
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*param_1 != 0) {
    FUN_00bcf4d0(*param_1);
  }
  *param_1 = param_2;
  if (param_3 != 0) {
    if (param_3 == -1) {
      if (param_1[1] != 0) {
        FUN_00bd24d0(param_1[1]);
        param_1[1] = 0;
        return 1;
      }
    }
    else {
      FUN_00bd22a0(param_1[1],param_3,param_4);
    }
  }
  return 1;
}



// --- FUN_00bd84e0 @ 00bd84e0 (53 bytes) ---

void FUN_00bd84e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if ((*(byte *)(param_2 + 0xc) & 8) != 0) {
    uVar1 = 0xffffffff;
  }
  uVar1 = FUN_00bcd340(param_2,uVar1,0);
  uVar1 = FUN_00bcc230(uVar1);
  FUN_00bd8460(param_1,uVar1);
  return;
}



// --- FUN_00bd8520 @ 00bd8520 (26 bytes) ---

void FUN_00bd8520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd8a40(param_1,param_2,param_3,&DAT_00cc7840);
  return;
}



// --- FUN_00bd8540 @ 00bd8540 (19 bytes) ---

void FUN_00bd8540(undefined4 param_1,undefined4 param_2)

{
  FUN_00bd87e0(param_1,param_2,0);
  return;
}



// --- FUN_00bd8560 @ 00bd8560 (49 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd8560(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00bd87e0(&local_4,param_1,0);
  uVar2 = 0;
  if (0 < iVar1) {
    uVar2 = local_4;
  }
  return uVar2;
}



// --- FUN_00bd85a0 @ 00bd85a0 (217 bytes) ---

uint FUN_00bd85a0(int *param_1,char *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 != (char *)0x0) {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_2 + 0x10) + 8), pcVar1 != (code *)0x0)) {
      uVar2 = (*pcVar1)(param_1,param_2);
      return uVar2;
    }
    if (*param_2 != '\x05') {
      uVar5 = *(undefined4 *)(param_2 + 4);
      goto LAB_00bd85d0;
    }
  }
  uVar5 = 0xffffffff;
LAB_00bd85d0:
  switch(uVar5) {
  case 1:
    *param_1 = *(int *)(param_2 + 0x14);
    return 1;
  case 5:
    *param_1 = 1;
    return 1;
  case 6:
    iVar4 = FUN_00bcc230(0);
    *param_1 = iVar4;
    return 1;
  case 0xfffffffc:
    break;
  default:
    iVar4 = FUN_00bcfe80(uVar5);
    if ((*param_2 == '\x05') && (iVar4 != 0)) {
      *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 0x40;
    }
    *param_1 = iVar4;
    return (uint)(*param_1 != 0);
  }
  puVar3 = (undefined4 *)FUN_00bc13f0(8,".\\crypto\\asn1\\tasn_new.c",0x165);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3[1] = 0;
  *puVar3 = 0xffffffff;
  *param_1 = (int)puVar3;
  return (uint)(*param_1 != 0);
}



// --- FUN_00bd86a0 @ 00bd86a0 (166 bytes) ---

undefined4 FUN_00bd86a0(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (*(code *)param_2[4])();
  uVar1 = *param_2;
  if ((uVar1 & 1) != 0) {
    if ((uVar1 & 0x306) != 0) {
      *param_1 = 0;
      return 1;
    }
    uVar2 = (*(code *)param_2[4])();
    FUN_00bd8750(param_1,uVar2);
    return 1;
  }
  if ((uVar1 & 0x300) != 0) {
    *param_1 = 0;
    return 1;
  }
  if ((uVar1 & 6) != 0) {
    iVar3 = FUN_00bc73f0();
    if (iVar3 == 0) {
      FUN_00bbf3d0(0xd,0x85,0x41,0,0);
      return 0;
    }
    *param_1 = iVar3;
    return 1;
  }
  uVar2 = FUN_00bd87e0(param_1,uVar2,uVar1 & 0x400);
  return uVar2;
}



// --- FUN_00bd8750 @ 00bd8750 (101 bytes) ---

void FUN_00bd8750(undefined4 *param_1,char *param_2)

{
  uint *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  
  uVar2 = (uint)*param_2;
  if (6 < uVar2) {
    return;
  }
  do {
    switch((&switchD_00bd8760::switchdataD_00bd87b8)[uVar2]) {
    case (undefined *)0xbd8767:
      puVar1 = *(uint **)(param_2 + 8);
      if (puVar1 == (uint *)0x0) {
        FUN_00bd8a00();
        return;
      }
      if ((*puVar1 & 0x306) != 0) goto switchD_00bd8760_caseD_bd87aa;
      param_2 = (char *)(*(code *)puVar1[4])();
      uVar2 = (uint)*param_2;
      if (6 < uVar2) {
        return;
      }
      break;
    case (undefined *)0xbd878d:
      if ((*(int *)(param_2 + 0x10) != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0xc),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00bd879f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    case (undefined *)0xbd87aa:
switchD_00bd8760_caseD_bd87aa:
      *param_1 = 0;
      return;
    case (undefined *)0xbd87a1:
      FUN_00bd8a00();
      return;
    }
  } while( true );
}



// --- FUN_00bd87e0 @ 00bd87e0 (502 bytes) ---

undefined4 FUN_00bd87e0(int *param_1,code *param_2,int param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  puVar2 = param_2;
  if ((*(int *)(param_2 + 0x10) == 0) ||
     (param_2 = *(code **)(*(int *)(param_2 + 0x10) + 0x10), param_2 == (code *)0x0)) {
    param_2 = (code *)0x0;
  }
  if (param_3 == 0) {
    *param_1 = 0;
  }
  switch(*puVar2) {
  case 0:
    if (*(int *)(puVar2 + 8) == 0) goto switchD_00bd881a_caseD_5;
    iVar3 = FUN_00bd86a0(param_1,*(int *)(puVar2 + 8));
    break;
  case 1:
  case 6:
    if (param_2 != (code *)0x0) {
      iVar3 = (*param_2)(0,param_1,puVar2,0);
      if (iVar3 == 0) goto LAB_00bd899d;
      if (iVar3 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      pvVar4 = (void *)FUN_00bc13f0(*(undefined4 *)(puVar2 + 0x14),".\\crypto\\asn1\\tasn_new.c",
                                    0xbf);
      *param_1 = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00bd89bd;
      _memset(pvVar4,0,*(size_t *)(puVar2 + 0x14));
      FUN_00bdf810(param_1,0,puVar2);
      FUN_00bdf8b0(param_1,puVar2);
    }
    iVar3 = *(int *)(puVar2 + 8);
    iVar7 = 0;
    if (0 < *(int *)(puVar2 + 0xc)) {
      do {
        uVar5 = FUN_00bdfa00(param_1,iVar3);
        iVar6 = FUN_00bd86a0(uVar5,iVar3);
        if (iVar6 == 0) goto LAB_00bd89bd;
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0x14;
      } while (iVar7 < *(int *)(puVar2 + 0xc));
    }
    if (param_2 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*param_2)(1,param_1,puVar2,0);
    if (iVar3 != 0) {
      return 1;
    }
    goto LAB_00bd899d;
  case 2:
    if (param_2 != (code *)0x0) {
      iVar3 = (*param_2)(0,param_1,puVar2,0);
      if (iVar3 == 0) goto LAB_00bd899d;
      if (iVar3 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      pvVar4 = (void *)FUN_00bc13f0(*(undefined4 *)(puVar2 + 0x14),".\\crypto\\asn1\\tasn_new.c",
                                    0xa3);
      *param_1 = (int)pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00bd89bd;
      _memset(pvVar4,0,*(size_t *)(puVar2 + 0x14));
    }
    FUN_00bdfa20(param_1,0xffffffff,puVar2);
    if (param_2 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*param_2)(1,param_1,puVar2,0);
    if (iVar3 != 0) {
      return 1;
    }
LAB_00bd899d:
    FUN_00bbf3d0(0xd,0x79,100,0,0);
    FUN_00bd8050(param_1,puVar2);
    return 0;
  case 3:
    if (*(undefined4 **)(puVar2 + 0x10) == (undefined4 *)0x0) {
      return 1;
    }
    pcVar1 = (code *)**(undefined4 **)(puVar2 + 0x10);
    if (pcVar1 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*pcVar1)();
    *param_1 = iVar3;
    break;
  case 4:
    if (*(int *)(puVar2 + 0x10) == 0) {
      return 1;
    }
    pcVar1 = *(code **)(*(int *)(puVar2 + 0x10) + 4);
    if (pcVar1 == (code *)0x0) {
      return 1;
    }
    iVar3 = (*pcVar1)(param_1,puVar2);
    break;
  case 5:
switchD_00bd881a_caseD_5:
    iVar3 = FUN_00bd85a0(param_1,puVar2);
    break;
  default:
    goto switchD_00bd881a_default;
  }
  if (iVar3 == 0) {
LAB_00bd89bd:
    FUN_00bbf3d0(0xd,0x79,0x41,0,0);
    return 0;
  }
switchD_00bd881a_default:
  return 1;
}



// --- FUN_00bd8a00 @ 00bd8a00 (60 bytes) ---

void FUN_00bd8a00(undefined4 *param_1,char *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != (char *)0x0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      if ((*param_2 != '\x05') && (*(int *)(param_2 + 4) == 1)) {
        *param_1 = *(undefined4 *)(param_2 + 0x14);
        return;
      }
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x10) + 0x10);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bd8a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}



// --- FUN_00bd8a40 @ 00bd8a40 (87 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd8a40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbd8a4a;
  local_1c = 0;
  puVar2 = &local_1c;
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1;
  }
  local_18[0] = 0;
  iVar1 = FUN_00bd8aa0(puVar2,param_2,param_3,param_4,0xffffffff,0,0,local_18);
  if (0 < iVar1) {
    return *puVar2;
  }
  return 0;
}



// --- FUN_00bd8aa0 @ 00bd8aa0 (1600 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

byte * FUN_00bd8aa0(int *param_1,int *param_2,byte *param_3,undefined1 *param_4,int param_5,
                   undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  char local_21;
  byte *local_20;
  int local_1c;
  byte *local_18;
  code *local_14;
  byte *local_10;
  uint uStack_c;
  undefined4 uStack_8;
  byte *pbStack_4;
  
  iVar7 = param_5;
  puVar4 = param_4;
  pbVar9 = param_3;
  piVar3 = param_2;
  piVar1 = param_1;
  pbStack_4 = (byte *)0xbd8aaa;
  local_10 = (byte *)0x0;
  iVar8 = *(int *)(param_4 + 0x10);
  local_18 = (byte *)0x0;
  param_4 = (undefined1 *)((uint)param_4 & 0xffffff00);
  if (param_1 == (int *)0x0) {
    return (byte *)0x0;
  }
  if ((iVar8 == 0) || (local_14 = *(code **)(iVar8 + 0x10), local_14 == (code *)0x0)) {
    local_14 = (code *)0x0;
  }
  switch(*puVar4) {
  case 0:
    if (*(int *)(puVar4 + 8) == 0) {
      pbVar9 = (byte *)FUN_00bd9550(param_1,param_2,param_3,puVar4,param_5,param_6,param_7,param_8);
      return pbVar9;
    }
    if ((param_5 == -1) && ((char)param_7 == '\0')) {
      pbVar9 = (byte *)FUN_00bd9be0(param_1,param_2,param_3,*(int *)(puVar4 + 8),0,param_8);
      return pbVar9;
    }
    uVar12 = 0xaa;
    break;
  case 1:
  case 6:
    local_20 = (byte *)*param_2;
    uVar12 = param_6;
    if (param_5 == -1) {
      iVar7 = 0x10;
      uVar12 = 0;
    }
    iVar7 = FUN_00bd9150(&param_3,0,0,&param_4,&local_21,&local_20,param_3,iVar7,uVar12,param_7,
                         param_8);
    if (iVar7 == 0) {
      uVar12 = 0x3a;
    }
    else {
      if (iVar7 == -1) {
        return (byte *)0xffffffff;
      }
      if ((iVar8 == 0) || ((*(byte *)(iVar8 + 4) & 4) == 0)) {
        param_1 = (int *)CONCAT31(param_1._1_3_,(byte)param_4);
        pbVar9 = param_3;
      }
      else {
        param_1 = (int *)CONCAT31(param_1._1_3_,1);
        pbVar9 = pbVar9 + (*param_2 - (int)local_20);
      }
      if (local_21 == '\0') {
        uVar12 = 0x95;
      }
      else if ((*piVar1 == 0) && (iVar8 = FUN_00bd8540(piVar1,puVar4), iVar8 == 0)) {
        uVar12 = 0x3a;
      }
      else {
        if ((local_14 != (code *)0x0) && (iVar8 = (*local_14)(4,piVar1,puVar4,0), iVar8 == 0))
        goto LAB_00bd9073;
        local_1c = *(int *)(puVar4 + 8);
        iVar8 = 0;
        if (0 < *(int *)(puVar4 + 0xc)) {
          do {
            local_18 = (byte *)FUN_00bdf780(piVar1,local_1c,1);
            if (local_18 == (byte *)0x0) goto LAB_00bd9085;
            uStack_8 = FUN_00bdfa00(piVar1,local_18);
            if (pbVar9 == (byte *)0x0) break;
            pbStack_4 = local_20;
            uVar11 = FUN_00bd9120(&local_20,pbVar9);
            if ((int)uVar11 != 0) {
              if ((byte)param_4 == '\0') {
                uVar12 = 0x9f;
                goto LAB_00bd9079;
              }
              pbVar9 = pbVar9 + ((int)((ulonglong)uVar11 >> 0x20) - (int)local_20);
              goto LAB_00bd8fcf;
            }
            if (iVar8 == *(int *)(puVar4 + 0xc) + -1) {
              uStack_c = (uint)uStack_c._1_3_ << 8;
            }
            else {
              uStack_c = CONCAT31(uStack_c._1_3_,*local_18) & 0xffffff01;
            }
            iVar7 = FUN_00bd9be0(uStack_8,&local_20,pbVar9,local_18,uStack_c,param_8);
            if (iVar7 == 0) {
              local_10 = local_18;
              goto LAB_00bd9085;
            }
            if (iVar7 == -1) {
              FUN_00bd8170(uStack_8,local_18);
            }
            else {
              pbVar9 = pbStack_4 + ((int)pbVar9 - (int)local_20);
            }
            iVar8 = iVar8 + 1;
            local_1c = local_1c + 0x14;
          } while (iVar8 < *(int *)(puVar4 + 0xc));
        }
        if (((byte)param_4 == '\0') || (iVar7 = FUN_00bd9120(&local_20,pbVar9), iVar7 != 0)) {
LAB_00bd8fcf:
          if (((char)param_1 != '\0') || (pbVar9 == (byte *)0x0)) {
            if (iVar8 < *(int *)(puVar4 + 0xc)) {
              do {
                pbVar9 = (byte *)FUN_00bdf780(piVar1,local_1c,1);
                if (pbVar9 == (byte *)0x0) goto LAB_00bd9085;
                if ((*pbVar9 & 1) == 0) {
                  uVar12 = 0x79;
                  local_10 = pbVar9;
                  goto LAB_00bd9079;
                }
                uVar12 = FUN_00bdfa00(piVar1,pbVar9);
                FUN_00bd8170(uVar12,pbVar9);
                iVar8 = iVar8 + 1;
                local_1c = local_1c + 0x14;
              } while (iVar8 < *(int *)(puVar4 + 0xc));
            }
            pbVar9 = local_20;
            piVar3 = param_2;
            iVar8 = FUN_00bdf960(piVar1,*param_2,(int)local_20 - *param_2,puVar4);
            if (iVar8 != 0) {
              *piVar3 = (int)pbVar9;
              goto LAB_00bd9054;
            }
            goto LAB_00bd9073;
          }
          uVar12 = 0x94;
        }
        else {
          uVar12 = 0x89;
        }
      }
    }
    break;
  case 2:
    if ((local_14 == (code *)0x0) || (iVar8 = (*local_14)(4,param_1,puVar4,0), iVar8 != 0)) {
      if ((*piVar1 == 0) && (iVar8 = FUN_00bd8540(piVar1,puVar4), iVar8 == 0)) {
        uVar12 = 0x3a;
      }
      else {
        iVar8 = 0;
        pbVar9 = *(byte **)(puVar4 + 8);
        local_20 = (byte *)*param_2;
        bVar10 = *(int *)(puVar4 + 0xc) == 0;
        if (0 < *(int *)(puVar4 + 0xc)) {
          do {
            uVar12 = FUN_00bdfa00(piVar1,pbVar9);
            iVar7 = FUN_00bd9be0(uVar12,&local_20,param_3,pbVar9,1,param_8);
            if (iVar7 != -1) {
              if (iVar7 < 1) {
                uVar12 = 0x3a;
                local_10 = pbVar9;
                goto LAB_00bd9079;
              }
              break;
            }
            iVar8 = iVar8 + 1;
            pbVar9 = pbVar9 + 0x14;
          } while (iVar8 < *(int *)(puVar4 + 0xc));
          bVar10 = iVar8 == *(int *)(puVar4 + 0xc);
        }
        if (!bVar10) {
          FUN_00bdfa20(piVar1,iVar8,puVar4);
          *param_2 = (int)local_20;
LAB_00bd9054:
          if ((local_14 == (code *)0x0) || (iVar8 = (*local_14)(5,piVar1,puVar4,0), iVar8 != 0))
          goto LAB_00bd8cf6;
          goto LAB_00bd9073;
        }
        if ((char)param_7 != '\0') {
          FUN_00bd8050(piVar1,puVar4);
          return (byte *)0xffffffff;
        }
        uVar12 = 0x8f;
      }
    }
    else {
LAB_00bd9073:
      uVar12 = 100;
    }
    break;
  case 3:
    pbVar9 = (byte *)0x0;
    if ((char)param_7 != '\0') {
      local_20 = (byte *)*param_2;
      iVar6 = param_5;
      if (param_5 == -1) {
        iVar6 = *(int *)(puVar4 + 4);
      }
      iVar6 = FUN_00bd9150(0,0,0,0,0,&local_20,param_3,iVar6,param_6,1,param_8);
      if (iVar6 == 0) {
        uVar12 = 0x3a;
        break;
      }
      pbVar9 = local_20;
      if (iVar6 == -1) {
        return (byte *)0xffffffff;
      }
    }
    if (iVar7 != -1) {
      local_18 = (byte *)*param_2;
      param_4 = (undefined1 *)CONCAT31(param_4._1_3_,*local_18);
      if (pbVar9 == (byte *)0x0) {
        uVar12 = 0x3a;
        break;
      }
      *local_18 = *pbVar9 & 0x20 | puVar4[4];
    }
    iVar8 = (**(code **)(iVar8 + 8))(piVar1,param_2,param_3);
    if (iVar7 != -1) {
      *local_18 = (byte)param_4;
    }
    if (iVar8 != 0) {
LAB_00bd8cf6:
      return &DAT_00000001;
    }
LAB_00bd8ba3:
    uVar12 = 0x3a;
    break;
  case 4:
    pbVar9 = (byte *)(**(code **)(iVar8 + 0x10))
                               (param_1,param_2,param_3,puVar4,param_5,param_6,param_7,param_8);
    return pbVar9;
  case 5:
    local_20 = (byte *)*param_2;
    iVar8 = FUN_00bd9150(0,&param_1,&param_4,0,0,&local_20,param_3,0xffffffff,0,1,param_8);
    piVar2 = param_1;
    if (iVar8 == 0) goto LAB_00bd8ba3;
    if ((byte)param_4 == '\0') {
      uVar5 = FUN_00bd9100(param_1);
      if ((*(uint *)(puVar4 + 4) & uVar5) != 0) {
        pbVar9 = (byte *)FUN_00bd9550(piVar1,piVar3,param_3,puVar4,piVar2,0,0,param_8);
        return pbVar9;
      }
      if ((char)param_7 != '\0') {
        return (byte *)0xffffffff;
      }
      uVar12 = 0x8c;
    }
    else {
      if ((char)param_7 != '\0') {
        return (byte *)0xffffffff;
      }
      uVar12 = 0x8b;
    }
    break;
  default:
    goto switchD_00bd8af5_default;
  }
LAB_00bd9079:
  FUN_00bbf3d0(0xd,0x78,uVar12,0,0);
LAB_00bd9085:
  FUN_00bd8050(piVar1,puVar4);
  if (local_10 != (byte *)0x0) {
    FUN_00bbec30(4,"Field=",*(undefined4 *)(local_10 + 0xc),", Type=");
    return (byte *)0x0;
  }
  FUN_00bbec30(2,"Type=",*(undefined4 *)(puVar4 + 0x18));
switchD_00bd8af5_default:
  return (byte *)0x0;
}



// --- FUN_00bd9100 @ 00bd9100 (20 bytes) ---

undefined4 FUN_00bd9100(uint param_1)

{
  if (param_1 < 0x1f) {
    return *(undefined4 *)(&DAT_00cc78e8 + param_1 * 4);
  }
  return 0;
}



// --- FUN_00bd9120 @ 00bd9120 (38 bytes) ---

undefined4 FUN_00bd9120(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  
  if (1 < param_2) {
    pcVar1 = (char *)*param_1;
    if ((*pcVar1 == '\0') && (pcVar1[1] == '\0')) {
      *param_1 = pcVar1 + 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bd9150 @ 00bd9150 (430 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9150(int *param_1,int *param_2,undefined1 *param_3,byte *param_4,byte *param_5,int *param_6,
            int param_7,int param_8,int param_9,char param_10,char *param_11)

{
  uint uVar1;
  byte bVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = *param_6;
  local_4 = local_14;
  if ((param_11 == (char *)0x0) || (*param_11 == '\0')) {
    uVar1 = FUN_00bcfed0(&local_14,&local_10,&local_8,&local_c,param_7);
    if (param_11 != (char *)0x0) {
      *(uint *)(param_11 + 4) = uVar1;
      *(int *)(param_11 + 8) = local_10;
      *(int *)(param_11 + 0x10) = local_c;
      *(int *)(param_11 + 0xc) = local_8;
      *(int *)(param_11 + 0x14) = local_14 - local_4;
      *param_11 = '\x01';
      if (((uVar1 & 0x81) == 0) && (param_7 < local_10 + (local_14 - local_4))) {
        FUN_00bbf3d0(0xd,0x68,0x9b,0,0);
        *param_11 = '\0';
        return 0;
      }
    }
  }
  else {
    local_c = *(int *)(param_11 + 0x10);
    local_10 = *(int *)(param_11 + 8);
    local_8 = *(int *)(param_11 + 0xc);
    uVar1 = *(uint *)(param_11 + 4);
    local_14 = local_14 + *(int *)(param_11 + 0x14);
  }
  bVar2 = (byte)uVar1;
  if ((char)bVar2 < '\0') {
    FUN_00bbf3d0(0xd,0x68,0x66,0,0);
    if (param_11 != (char *)0x0) {
      *param_11 = '\0';
    }
    return 0;
  }
  if (-1 < param_8) {
    if ((param_8 != local_8) || (param_9 != local_c)) {
      if (param_10 == '\0') {
        if (param_11 != (char *)0x0) {
          *param_11 = '\0';
        }
        FUN_00bbf3d0(0xd,0x68,0xa8,0,0);
        return 0;
      }
      return 0xffffffff;
    }
    if (param_11 != (char *)0x0) {
      *param_11 = '\0';
    }
  }
  if ((uVar1 & 1) != 0) {
    local_10 = (local_4 - local_14) + param_7;
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = bVar2 & 1;
  }
  if (param_5 != (byte *)0x0) {
    *param_5 = bVar2 & 0x20;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_10;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)local_c;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_8;
  }
  *param_6 = local_14;
  return 1;
}



// --- FUN_00bd9300 @ 00bd9300 (585 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9300(int *param_1,undefined4 *param_2,char *param_3,byte param_4,int param_5,int param_6,
            int param_7)

{
  int *piVar1;
  char *_Size;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *local_18;
  char *local_14;
  int local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  piVar1 = param_1;
  local_4 = (int *)0xbd930a;
  param_4 = param_4 & 1;
  local_18 = (int *)*param_2;
  if ((param_1 == (int *)0x0) && (param_4 == 0)) {
    *param_2 = param_3 + (int)local_18;
    return 1;
  }
  pcVar6 = param_3;
  if (0 < (int)param_3) {
    do {
      piVar5 = local_18;
      local_4 = local_18;
      if (((1 < (int)pcVar6) && ((char)*local_18 == '\0')) && (*(char *)((int)local_18 + 1) == '\0')
         ) {
        local_18 = (int *)((int)local_18 + 2);
        if (param_4 == 0) {
          FUN_00bbf3d0(0xd,0x6a,0x9f,0,0);
          return 0;
        }
        goto LAB_00bd953a;
      }
      param_1 = local_4;
      bVar2 = FUN_00bcfed0(&param_1,&local_14,&local_10,&local_c,pcVar6);
      if ((char)bVar2 < '\0') {
        uVar7 = 0x66;
LAB_00bd950e:
        FUN_00bbf3d0(0xd,0x68,uVar7,0,0);
        FUN_00bbf3d0(0xd,0x6a,0x3a,0,0);
        return 0;
      }
      if ((-1 < param_5) && ((param_5 != local_10 || (param_6 != local_c)))) {
        uVar7 = 0xa8;
        goto LAB_00bd950e;
      }
      if ((bVar2 & 1) != 0) {
        local_14 = (char *)((int)piVar5 + ((int)pcVar6 - (int)param_1));
      }
      _Size = local_14;
      local_18 = param_1;
      local_8 = CONCAT31(local_8._1_3_,bVar2) & 0xffffff01;
      if ((bVar2 & 0x20) == 0) {
        if (local_14 != (char *)0x0) {
          if (piVar1 != (int *)0x0) {
            iVar3 = *piVar1;
            iVar4 = FUN_00bdac50(piVar1,local_14 + iVar3);
            if (iVar4 == 0) {
              FUN_00bbf3d0(0xd,0x8c,0x41,0,0);
              return 0;
            }
            _memcpy((void *)(piVar1[1] + iVar3),local_18,(size_t)_Size);
            piVar5 = local_4;
          }
          local_18 = (int *)((int)local_18 + (int)_Size);
        }
      }
      else {
        if (4 < param_7) {
          FUN_00bbf3d0(0xd,0x6a,0xc5,0,0);
          return 0;
        }
        iVar3 = FUN_00bd9300(piVar1,&local_18,local_14,local_8,param_5,param_6,param_7 + 1);
        if (iVar3 == 0) {
          return 0;
        }
      }
      pcVar6 = (char *)((int)piVar5 + ((int)pcVar6 - (int)local_18));
    } while (0 < (int)pcVar6);
  }
  if (param_4 != 0) {
    FUN_00bbf3d0(0xd,0x6a,0x89,0,0);
    return 0;
  }
LAB_00bd953a:
  *param_2 = local_18;
  return 1;
}



// --- FUN_00bd9550 @ 00bd9550 (736 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9550(int param_1,int *param_2,undefined4 param_3,char *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined1 *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0xbd955a;
  local_1a = '\0';
  if (param_1 == 0) {
    FUN_00bbf3d0(0xd,0x6c,0x7d,0,0);
    return 0;
  }
  if (*param_4 == '\x05') {
    local_14 = param_5;
    param_5 = -1;
  }
  else {
    local_14 = *(int *)(param_4 + 4);
  }
  iVar1 = local_14;
  if (local_14 == -4) {
    if (-1 < param_5) {
      FUN_00bbf3d0(0xd,0x6c,0x7f,0,0);
      return 0;
    }
    if ((char)param_7 != '\0') {
      FUN_00bbf3d0(0xd,0x6c,0x7e,0,0);
      return 0;
    }
    local_18 = *param_2;
    iVar1 = FUN_00bd9150(0,&local_14,&local_19,0,0,&local_18,param_3,0xffffffff,0,0,param_8);
    if (iVar1 == 0) goto LAB_00bd9684;
    iVar1 = local_14;
    if (local_19 != '\0') {
      iVar1 = -3;
    }
  }
  if (param_5 == -1) {
    param_6 = 0;
    param_5 = iVar1;
  }
  local_18 = *param_2;
  iVar2 = FUN_00bd9150(&local_14,0,0,&local_10,&local_19,&local_18,param_3,param_5,param_6,param_7,
                       param_8);
  if (iVar2 == 0) {
LAB_00bd9684:
    FUN_00bbf3d0(0xd,0x6c,0x3a,0,0);
    return 0;
  }
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  uVar5 = 0;
  if ((iVar1 == 0x10) || (iVar1 == 0x11)) {
    if (iVar1 == -3) goto LAB_00bd976f;
    if (local_19 == '\0') {
      FUN_00bbf3d0(0xd,0x6c,0x9c,0,0);
      return 0;
    }
LAB_00bd9776:
    iVar2 = *param_2;
    if ((char)local_10 == '\0') {
      iVar3 = (local_14 - iVar2) + local_18;
      local_8 = 0;
      iVar4 = local_18 + local_14;
      goto LAB_00bd97e3;
    }
    iVar3 = FUN_00bd9ac0(&local_18,local_14,local_10);
    if (iVar3 != 0) {
      iVar3 = local_18 - iVar2;
      iVar4 = local_18;
      goto LAB_00bd97e3;
    }
LAB_00bd980c:
    uVar5 = 0;
  }
  else {
    if (iVar1 == -3) {
LAB_00bd976f:
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = 0;
      }
      goto LAB_00bd9776;
    }
    if (local_19 == '\0') {
      iVar4 = local_18 + local_14;
      iVar2 = local_18;
      iVar3 = local_14;
    }
    else {
      local_c = 0;
      local_4 = 0;
      local_8 = 0;
      iVar2 = FUN_00bd9300(&local_c,&local_18,local_14,local_10,0xffffffff,0,0);
      iVar3 = local_c;
      if (iVar2 == 0) {
        local_1a = '\x01';
        goto LAB_00bd9815;
      }
      iVar2 = FUN_00bdac50(&local_c,local_c + 1);
      if (iVar2 == 0) {
        FUN_00bbf3d0(0xd,0x6c,0x41,0,0);
        return 0;
      }
      *(undefined1 *)(local_8 + iVar3) = 0;
      local_1a = '\x01';
      iVar4 = local_18;
      iVar2 = local_8;
    }
LAB_00bd97e3:
    iVar1 = FUN_00bd9830(param_1,iVar2,iVar3,iVar1,&local_1a,param_4);
    if (iVar1 == 0) goto LAB_00bd980c;
    uVar5 = 1;
    *param_2 = iVar4;
  }
  if (local_1a == '\0') {
    return uVar5;
  }
LAB_00bd9815:
  if (local_8 != 0) {
    FUN_00bc1370(local_8);
  }
  return uVar5;
}



// --- FUN_00bd9830 @ 00bd9830 (622 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9830(uint *param_1,byte *param_2,uint param_3,uint param_4,char *param_5,int param_6)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *local_4;
  
  uVar2 = param_4;
  puVar6 = (uint *)0x0;
  local_4 = (uint *)0x0;
  if ((*(int *)(param_6 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 0x10) + 0x14), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar3;
  }
  if (*(int *)(param_6 + 4) == -4) {
    puVar6 = (uint *)*param_1;
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)FUN_00bd24f0();
      if (puVar6 == (uint *)0x0) goto LAB_00bd990d;
      *param_1 = (uint)puVar6;
    }
    if (uVar2 != *puVar6) {
      FUN_00bd22a0(puVar6,uVar2,0);
    }
    local_4 = param_1;
    param_1 = puVar6 + 1;
  }
  if (10 < (int)uVar2) {
    if ((uVar2 != 0x102) && (uVar2 != 0x10a)) {
switchD_00bd98cd_caseD_4:
      if (uVar2 == 0x1e) {
        if ((param_3 & 1) == 0) {
LAB_00bd99b9:
          puVar4 = (uint *)*param_1;
          if (puVar4 == (uint *)0x0) {
            puVar4 = (uint *)FUN_00bcfe80(uVar2);
            if (puVar4 == (uint *)0x0) {
              FUN_00bbf3d0(0xd,0xcc,0x41,0,0);
              goto LAB_00bd990d;
            }
            *param_1 = (uint)puVar4;
          }
          else {
            puVar4[1] = uVar2;
          }
          if (*param_5 != '\0') {
            if (puVar4[2] != 0) {
              FUN_00bc1370(puVar4[2]);
            }
            puVar4[2] = (uint)param_2;
            *puVar4 = param_3;
            *param_5 = '\0';
            goto LAB_00bd9a81;
          }
          iVar5 = FUN_00bcfd90(puVar4,param_2,param_3);
          if (iVar5 != 0) goto LAB_00bd9a81;
          FUN_00bbf3d0(0xd,0xcc,0x41,0,0);
          FUN_00bcfd10(puVar4);
          *param_1 = 0;
          goto LAB_00bd990d;
        }
        uVar3 = 0xd6;
      }
      else {
        if ((uVar2 != 0x1c) || ((param_3 & 3) == 0)) goto LAB_00bd99b9;
        uVar3 = 0xd7;
      }
      goto LAB_00bd98fe;
    }
switchD_00bd98cd_caseD_2:
    iVar5 = FUN_00bd28c0(param_1,&param_2,param_3);
    if (iVar5 != 0) {
      *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0x100 | uVar2;
      goto LAB_00bd9a81;
    }
    goto LAB_00bd990d;
  }
  if (uVar2 == 10) goto switchD_00bd98cd_caseD_2;
  switch(uVar2) {
  case 1:
    if (param_3 == 1) {
      *param_1 = (uint)*param_2;
      goto LAB_00bd9a81;
    }
    uVar3 = 0x6a;
    break;
  case 2:
    goto switchD_00bd98cd_caseD_2;
  case 3:
    iVar5 = FUN_00bdfba0(param_1,&param_2,param_3);
    goto joined_r0x00bd98e8;
  default:
    goto switchD_00bd98cd_caseD_4;
  case 5:
    if (param_3 == 0) {
      *param_1 = 1;
      goto LAB_00bd9a81;
    }
    uVar3 = 0x90;
    break;
  case 6:
    iVar5 = FUN_00bcf8e0(param_1,&param_2,param_3);
joined_r0x00bd98e8:
    if (iVar5 != 0) {
LAB_00bd9a81:
      if ((puVar6 != (uint *)0x0) && (uVar2 == 5)) {
        puVar6[1] = 0;
      }
      return 1;
    }
    goto LAB_00bd990d;
  }
LAB_00bd98fe:
  FUN_00bbf3d0(0xd,0xcc,uVar3,0,0);
LAB_00bd990d:
  FUN_00bd24d0(puVar6);
  if (local_4 != (uint *)0x0) {
    *local_4 = 0;
  }
  return 0;
}



// --- FUN_00bd9ac0 @ 00bd9ac0 (276 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bd9ac0(undefined4 *param_1,int param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_10;
  char *local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0xbd9aca;
  pcVar4 = (char *)*param_1;
  if (param_3 == '\0') {
    *param_1 = pcVar4 + param_2;
    return 1;
  }
  iVar2 = 1;
  if (0 < param_2) {
    do {
      if (((param_2 < 2) || (*pcVar4 != '\0')) || (pcVar4[1] != '\0')) {
        local_10 = pcVar4;
        bVar1 = FUN_00bcfed0(&local_10,&local_c,&local_4,local_8,param_2);
        if ((char)bVar1 < '\0') {
          FUN_00bbf3d0(0xd,0x68,0x66,0,0);
          FUN_00bbf3d0(0xd,0xbe,0x3a,0,0);
          return 0;
        }
        if ((bVar1 & 1) != 0) {
          local_c = pcVar4 + (param_2 - (int)local_10);
        }
        if ((bVar1 & 1) == 0) {
          pcVar5 = local_10 + (int)local_c;
        }
        else {
          iVar2 = iVar2 + 1;
          pcVar5 = local_10;
        }
        iVar3 = (int)pcVar4 - (int)pcVar5;
      }
      else {
        pcVar5 = pcVar4 + 2;
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) goto LAB_00bd9b71;
        iVar3 = -2;
      }
      param_2 = param_2 + iVar3;
      pcVar4 = pcVar5;
    } while (0 < param_2);
    if (iVar2 == 0) {
LAB_00bd9b71:
      *param_1 = pcVar5;
      return 1;
    }
  }
  FUN_00bbf3d0(0xd,0xbe,0x89,0,0);
  return 0;
}



// --- FUN_00bd9be0 @ 00bd9be0 (351 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9be0(int param_1,int *param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  char local_d;
  int local_c;
  int local_8;
  int local_4;
  
  uVar5 = param_6;
  puVar3 = param_4;
  piVar2 = param_2;
  iVar1 = param_1;
  local_4 = 0xbd9bea;
  if (param_1 == 0) {
    return 0;
  }
  local_c = *param_2;
  if ((*param_4 & 0x10) == 0) {
    uVar5 = FUN_00bd9d40(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar5;
  }
  iVar4 = FUN_00bd9150(&local_8,0,0,&local_d,&param_1,&local_c,param_3,param_4[1],*param_4 & 0xc0,
                       param_5,param_6);
  local_4 = local_c;
  if (iVar4 != 0) {
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    if ((char)param_1 == '\0') {
      uVar5 = 0x78;
      goto LAB_00bd9c99;
    }
    iVar4 = FUN_00bd9d40(iVar1,&local_c,local_8,puVar3,0,uVar5);
    if (iVar4 != 0) {
      local_8 = local_8 + (local_4 - local_c);
      if (local_d == '\0') {
        if (local_8 == 0) goto LAB_00bd9ce4;
        uVar5 = 0x77;
      }
      else {
        iVar4 = FUN_00bd9120(&local_c,local_8);
        if (iVar4 != 0) {
LAB_00bd9ce4:
          *piVar2 = local_c;
          return 1;
        }
        uVar5 = 0x89;
      }
      FUN_00bbf3d0(0xd,0x84,uVar5,0,0);
      FUN_00bd8170(iVar1,puVar3);
      return 0;
    }
  }
  uVar5 = 0x3a;
LAB_00bd9c99:
  FUN_00bbf3d0(0xd,0x84,uVar5,0,0);
  return 0;
}



// --- FUN_00bd9d40 @ 00bd9d40 (566 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bd9d40(int *param_1,undefined4 *param_2,char *param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *local_8;
  undefined4 local_4;
  
  puVar2 = param_4;
  piVar1 = param_1;
  local_4 = 0xbd9d4a;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_8 = (char *)*param_2;
  uVar3 = *param_4;
  uVar6 = uVar3 & 0xc0;
  if ((uVar3 & 6) == 0) {
    if ((uVar3 & 8) == 0) {
      uVar9 = (*(code *)param_4[4])(0xffffffff,0,param_5,param_6);
      iVar4 = FUN_00bd8aa0(piVar1,&local_8,param_3,uVar9);
      pcVar7 = local_8;
    }
    else {
      uVar9 = (*(code *)param_4[4])(param_4[1],uVar6,param_5,param_6);
      iVar4 = FUN_00bd8aa0(piVar1,&local_8,param_3,uVar9);
      pcVar7 = local_8;
    }
    local_8 = pcVar7;
    if (iVar4 != 0) {
      if (iVar4 == -1) {
        return 0xffffffff;
      }
LAB_00bd9f63:
      *param_2 = pcVar7;
      return 1;
    }
LAB_00bd9f36:
    uVar9 = 0x3a;
  }
  else {
    if ((uVar3 & 8) == 0) {
      uVar6 = 0;
      uVar3 = ((int)(char)uVar3 & 2U | 0x20) >> 1;
    }
    else {
      uVar3 = param_4[1];
    }
    iVar4 = FUN_00bd9150(&param_3,0,0,&param_1,0,&local_8,param_3,uVar3,uVar6,param_5,param_6);
    if (iVar4 == 0) {
      FUN_00bbf3d0(0xd,0x83,0x3a,0,0);
      return 0;
    }
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    iVar4 = *piVar1;
    if (iVar4 == 0) {
      iVar4 = FUN_00bc73f0();
      *piVar1 = iVar4;
    }
    else {
      iVar5 = FUN_00bc7400(iVar4);
      while (0 < iVar5) {
        local_4 = FUN_00bc7410(iVar4);
        uVar9 = (*(code *)puVar2[4])();
        FUN_00bd8050(&local_4,uVar9);
        iVar5 = FUN_00bc7400(iVar4);
      }
    }
    iVar4 = *piVar1;
    pcVar8 = param_3;
    pcVar7 = local_8;
    while (local_8 = pcVar7, iVar4 != 0) {
      if ((int)pcVar8 < 1) {
        if ((char)param_1 == '\0') goto LAB_00bd9f63;
        uVar9 = 0x89;
        goto LAB_00bd9f3c;
      }
      if (((1 < (int)pcVar8) && (*pcVar7 == '\0')) && (pcVar7[1] == '\0')) {
        pcVar7 = pcVar7 + 2;
        if ((char)param_1 != '\0') goto LAB_00bd9f63;
        uVar9 = 0x9f;
        local_8 = pcVar7;
        goto LAB_00bd9f3c;
      }
      local_4 = 0;
      uVar9 = (*(code *)puVar2[4])(0xffffffff,0,0,param_6);
      iVar4 = FUN_00bd8aa0(&local_4,&local_8,pcVar8,uVar9);
      if (iVar4 == 0) goto LAB_00bd9f36;
      pcVar8 = pcVar7 + ((int)pcVar8 - (int)local_8);
      iVar4 = FUN_00bc7480(*piVar1,local_4);
      pcVar7 = local_8;
    }
    uVar9 = 0x41;
  }
LAB_00bd9f3c:
  FUN_00bbf3d0(0xd,0x83,uVar9,0,0);
  FUN_00bd8170(piVar1,puVar2);
  return 0;
}



// --- FUN_00bd9f80 @ 00bd9f80 (806 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char * FUN_00bd9f80(int *param_1,undefined4 *param_2,char *param_3,int param_4,uint param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  code *pcVar6;
  byte *pbVar7;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = param_5;
  pcVar1 = param_3;
  local_14 = 1;
  iVar2 = *(int *)(param_3 + 0x10);
  if ((*param_3 != '\0') && (*param_1 == 0)) {
    return (char *)0x0;
  }
  pcVar6 = (code *)0x0;
  if ((iVar2 != 0) && (*(code **)(iVar2 + 0x10) != (code *)0x0)) {
    pcVar6 = *(code **)(iVar2 + 0x10);
  }
  switch(*param_3) {
  case '\0':
    iVar2 = param_4;
    if (*(int *)(param_3 + 8) != 0) {
      pcVar1 = (char *)FUN_00bda7e0(param_1,param_2,*(int *)(param_3 + 8));
      return pcVar1;
    }
    goto LAB_00bda00e;
  case '\x02':
    if ((pcVar6 == (code *)0x0) || (iVar2 = (*pcVar6)(6,param_1,param_3,0), iVar2 != 0)) {
      iVar2 = FUN_00bdf9e0(param_1,pcVar1);
      if ((-1 < iVar2) && (iVar2 < *(int *)(pcVar1 + 0xc))) {
        iVar2 = *(int *)(pcVar1 + 8) + iVar2 * 0x14;
        uVar4 = FUN_00bdfa00(param_1,iVar2);
        pcVar1 = (char *)FUN_00bda7e0(uVar4,param_2,iVar2,0xffffffff,param_5);
        return pcVar1;
      }
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(7,param_1,pcVar1,0);
      }
    }
    break;
  case '\x03':
    if (param_2 == (undefined4 *)0x0) {
      pbVar7 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)*param_2;
    }
    pcVar1 = (char *)(**(code **)(iVar2 + 0xc))(*param_1,param_2);
    if (param_2 != (undefined4 *)0x0) {
      if (param_4 != -1) {
        *pbVar7 = *pbVar7 & 0x20 | (byte)param_5 | (byte)param_4;
        return pcVar1;
      }
      return pcVar1;
    }
    return pcVar1;
  case '\x04':
    pcVar1 = (char *)(**(code **)(iVar2 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    return pcVar1;
  case '\x05':
    iVar2 = -1;
LAB_00bda00e:
    pcVar1 = (char *)FUN_00bda460(param_1,param_2,param_3,iVar2,param_5);
    return pcVar1;
  case '\x06':
    local_14 = 1;
    if ((param_5 & 0x800) != 0) {
      local_14 = 2;
    }
  case '\x01':
    iVar2 = FUN_00bdf8f0(&param_3,param_2,param_1,param_3);
    if (-1 < iVar2) {
      if (0 < iVar2) {
        return param_3;
      }
      param_3 = (char *)0x0;
      local_10 = param_4;
      if (param_4 == -1) {
        local_18 = local_18 & 0xffffff3f;
        local_10 = 0x10;
      }
      if ((pcVar6 == (code *)0x0) || (iVar2 = (*pcVar6)(6,param_1,pcVar1,0), iVar2 != 0)) {
        iVar2 = *(int *)(pcVar1 + 8);
        local_8 = 0;
        if (0 < *(int *)(pcVar1 + 0xc)) {
          do {
            iVar3 = FUN_00bdf780(param_1,iVar2,1);
            if (iVar3 == 0) {
              return (char *)0x0;
            }
            uVar4 = FUN_00bdfa00(param_1,iVar3);
            iVar3 = FUN_00bda7e0(uVar4,0,iVar3,0xffffffff,local_18);
            param_3 = (char *)((int)param_3 + iVar3);
            local_8 = local_8 + 1;
            iVar2 = iVar2 + 0x14;
          } while (local_8 < *(int *)(pcVar1 + 0xc));
        }
        pcVar5 = (char *)FUN_00bcfff0(local_14,param_3,local_10);
        if (param_2 == (undefined4 *)0x0) {
          return pcVar5;
        }
        FUN_00bd0050(param_2,local_14,param_3,local_10,local_18);
        iVar2 = *(int *)(pcVar1 + 8);
        local_c = 0;
        if (0 < *(int *)(pcVar1 + 0xc)) {
          do {
            iVar3 = FUN_00bdf780(param_1,iVar2,1);
            if (iVar3 == 0) {
              return (char *)0x0;
            }
            uVar4 = FUN_00bdfa00(param_1,iVar3);
            FUN_00bda7e0(uVar4,param_2,iVar3,0xffffffff,local_18);
            local_c = local_c + 1;
            iVar2 = iVar2 + 0x14;
          } while (local_c < *(int *)(pcVar1 + 0xc));
        }
        if (local_14 == 2) {
          FUN_00bd0030(param_2);
        }
        if ((pcVar6 == (code *)0x0) || (iVar2 = (*pcVar6)(7,param_1,pcVar1,0), iVar2 != 0)) {
          return pcVar5;
        }
      }
    }
  }
  return (char *)0x0;
}



// --- FUN_00bda2d0 @ 00bda2d0 (23 bytes) ---

void FUN_00bda2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bda550(param_1,param_2,param_3,0);
  return;
}



// --- FUN_00bda2f0 @ 00bda2f0 (333 bytes) ---

size_t FUN_00bda2f0(int *param_1,void *param_2,int *param_3,char *param_4)

{
  code *pcVar1;
  size_t *psVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_4 + 0x10) + 0x18), pcVar1 != (code *)0x0)) {
    sVar3 = (*pcVar1)(param_1,param_2,param_3,param_4);
    return sVar3;
  }
  if (((*param_4 != '\0') || (*(int *)(param_4 + 4) != 1)) && (*param_1 == 0)) {
    return 0xffffffff;
  }
  if (*param_4 == '\x05') {
    iVar5 = *(int *)(*param_1 + 4);
    *param_3 = iVar5;
  }
  else if (*(int *)(param_4 + 4) == -4) {
    iVar5 = *(int *)*param_1;
    param_1 = (int *)*param_1 + 1;
    *param_3 = iVar5;
  }
  else {
    iVar5 = *param_3;
  }
  if (iVar5 < 0xb) {
    if (iVar5 == 10) {
switchD_00bda365_caseD_2:
      puVar4 = &param_2;
      if (param_2 == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      sVar3 = FUN_00bd2b70(*param_1,puVar4);
      return sVar3;
    }
    switch(iVar5) {
    case 1:
      iVar5 = *param_1;
      if (iVar5 == -1) {
        return 0xffffffff;
      }
      if (*(int *)(param_4 + 4) != -4) {
        if (iVar5 == 0) {
          if (*(int *)(param_4 + 0x14) == 0) {
            return 0xffffffff;
          }
        }
        else if (0 < *(int *)(param_4 + 0x14)) {
          return 0xffffffff;
        }
      }
      param_4 = (char *)CONCAT31(param_4._1_3_,(char)iVar5);
      puVar4 = &param_4;
      sVar3 = 1;
      break;
    case 2:
      goto switchD_00bda365_caseD_2;
    case 3:
      puVar4 = &param_2;
      if (param_2 == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      sVar3 = FUN_00bdfcc0(*param_1,puVar4);
      return sVar3;
    default:
      goto switchD_00bda365_caseD_4;
    case 5:
      puVar4 = (undefined4 *)0x0;
      sVar3 = 0;
      break;
    case 6:
      puVar4 = *(undefined4 **)(*param_1 + 0x10);
      sVar3 = *(size_t *)(*param_1 + 0xc);
    }
  }
  else {
    if ((iVar5 == 0x102) || (iVar5 == 0x10a)) goto switchD_00bda365_caseD_2;
switchD_00bda365_caseD_4:
    psVar2 = (size_t *)*param_1;
    if ((*(int *)(param_4 + 0x14) == 0x800) && ((psVar2[3] & 0x10) != 0)) {
      if (param_2 != (void *)0x0) {
        psVar2[2] = (size_t)param_2;
        *psVar2 = 0;
      }
      return 0xfffffffe;
    }
    puVar4 = (undefined4 *)psVar2[2];
    sVar3 = *psVar2;
  }
  if ((param_2 != (void *)0x0) && (sVar3 != 0)) {
    _memcpy(param_2,puVar4,sVar3);
  }
  return sVar3;
}



// --- FUN_00bda460 @ 00bda460 (235 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bda460(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(param_3 + 4);
  local_8 = 0;
  iVar2 = FUN_00bda2f0(param_1,0,&local_4,param_3);
  if (((local_4 == 0x10) || (local_4 == 0x11)) || (local_4 == -3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar2 == -1) {
    return 0;
  }
  if (iVar2 == -2) {
    uVar3 = 2;
    iVar2 = 0;
    local_8 = 2;
  }
  else {
    uVar3 = 0;
  }
  if (param_4 == -1) {
    param_4 = local_4;
  }
  if (param_2 != (int *)0x0) {
    if (bVar1) {
      FUN_00bd0050(param_2,uVar3,iVar2,param_4,param_5);
    }
    FUN_00bda2f0(param_1,*param_2,&local_4,param_3);
    if (local_8 == 0) {
      *param_2 = *param_2 + iVar2;
    }
    else {
      FUN_00bd0030(param_2);
    }
  }
  if (!bVar1) {
    return iVar2;
  }
  iVar2 = FUN_00bcfff0(local_8,iVar2,param_4);
  return iVar2;
}



// --- FUN_00bda550 @ 00bda550 (142 bytes) ---

int FUN_00bda550(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  if ((param_2 != (int *)0x0) && (*param_2 == 0)) {
    iVar2 = FUN_00bd9f80(&param_1,0,param_3,0xffffffff,param_4);
    if (0 < iVar2) {
      iVar3 = FUN_00bc13f0(iVar2,".\\crypto\\asn1\\tasn_enc.c",0x71);
      if (iVar3 != 0) {
        param_2 = (int *)iVar3;
        FUN_00bd9f80(&param_1,&param_2,param_3,0xffffffff,param_4);
        *piVar1 = iVar3;
        return iVar2;
      }
      iVar2 = -1;
    }
    return iVar2;
  }
  iVar2 = FUN_00bd9f80(&param_1,param_2,param_3,0xffffffff,param_4);
  return iVar2;
}



// --- FUN_00bda5e0 @ 00bda5e0 (504 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bda5e0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  void *_Base;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t *psVar6;
  size_t _SizeOfElements;
  _PtFuncCompare *_PtFuncCompare;
  void *local_c;
  undefined4 local_8;
  void *local_4;
  
  local_4 = (void *)0xbda5ea;
  local_c = (void *)0x0;
  if ((param_5 == 0) || (iVar1 = FUN_00bc7400(param_1), iVar1 < 2)) {
    iVar4 = 0;
    iVar1 = FUN_00bc7400(param_1);
    if (0 < iVar1) {
      do {
        local_8 = FUN_00bc7520(param_1,iVar4);
        FUN_00bd9f80(&local_8,param_2,param_4,0xffffffff,param_6);
        iVar4 = iVar4 + 1;
        iVar1 = FUN_00bc7400(param_1);
      } while (iVar4 < iVar1);
    }
    return 1;
  }
  iVar1 = FUN_00bc7400(param_1,".\\crypto\\asn1\\tasn_enc.c",0x1c7);
  _Base = (void *)FUN_00bc13f0(iVar1 * 0xc);
  local_c = (void *)FUN_00bc13f0(param_3,".\\crypto\\asn1\\tasn_enc.c",0x1c8);
  if ((_Base != (void *)0x0) && (local_c != (void *)0x0)) {
    iVar4 = 0;
    local_4 = local_c;
    iVar1 = FUN_00bc7400(param_1);
    if (0 < iVar1) {
      puVar5 = (undefined4 *)((int)_Base + 8);
      do {
        local_8 = FUN_00bc7520(param_1,iVar4);
        puVar5[-2] = local_c;
        uVar2 = FUN_00bd9f80(&local_8,&local_c,param_4,0xffffffff,param_6);
        puVar5[-1] = uVar2;
        iVar4 = iVar4 + 1;
        *puVar5 = local_8;
        iVar1 = FUN_00bc7400(param_1);
        puVar5 = puVar5 + 3;
      } while (iVar4 < iVar1);
    }
    _PtFuncCompare = (_PtFuncCompare *)&LAB_00bdaac0;
    _SizeOfElements = 0xc;
    sVar3 = FUN_00bc7400(param_1);
    _qsort(_Base,sVar3,_SizeOfElements,_PtFuncCompare);
    iVar4 = 0;
    local_c = (void *)*param_2;
    iVar1 = FUN_00bc7400(param_1);
    if (0 < iVar1) {
      psVar6 = (size_t *)((int)_Base + 4);
      do {
        _memcpy(local_c,(void *)psVar6[-1],*psVar6);
        sVar3 = *psVar6;
        psVar6 = psVar6 + 3;
        local_c = (void *)((int)local_c + sVar3);
        iVar4 = iVar4 + 1;
        iVar1 = FUN_00bc7400(param_1);
      } while (iVar4 < iVar1);
    }
    *param_2 = (int)local_c;
    if (param_5 == 2) {
      iVar4 = 0;
      iVar1 = FUN_00bc7400(param_1);
      if (0 < iVar1) {
        puVar5 = (undefined4 *)((int)_Base + 8);
        do {
          FUN_00bc74a0(param_1,iVar4,*puVar5);
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 3;
          iVar1 = FUN_00bc7400(param_1);
        } while (iVar4 < iVar1);
      }
    }
    FUN_00bc1370(_Base);
    FUN_00bc1370(local_4);
    return 1;
  }
  return 0;
}



// --- FUN_00bda7e0 @ 00bda7e0 (728 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bda7e0(int *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_28;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar6 = *param_3;
  if ((uVar6 & 0x18) == 0) {
    local_20 = param_4;
    if (param_4 == 0xffffffff) {
      local_20 = 0xffffffff;
      uVar8 = 0;
    }
    else {
      uVar8 = param_5 & 0xc0;
    }
  }
  else {
    if (param_4 != 0xffffffff) {
      return 0xffffffff;
    }
    local_20 = param_3[1];
    uVar8 = uVar6 & 0xc0;
  }
  uVar7 = param_5 & 0xffffff3f;
  if (((uVar6 & 0x800) == 0) || (local_28 = 2, (param_5 & 0x800) == 0)) {
    local_28 = 1;
  }
  local_4 = uVar6;
  if ((uVar6 & 6) == 0) {
    if ((uVar6 & 0x10) == 0) {
      uVar3 = (*(code *)param_3[4])(local_20,uVar8 | uVar7);
      uVar3 = FUN_00bd9f80(param_1,param_2,uVar3);
      return uVar3;
    }
    uVar3 = (*(code *)param_3[4])(0xffffffff,uVar7);
    local_4 = FUN_00bd9f80(param_1,0,uVar3);
    if (local_4 != 0) {
      local_8 = FUN_00bcfff0(local_28,local_4,local_20);
      if (param_2 != 0) {
        FUN_00bd0050(param_2,local_28,local_4,local_20,uVar8);
        uVar3 = (*(code *)param_3[4])(0xffffffff,uVar7);
        FUN_00bd9f80(param_1,param_2,uVar3);
        if (local_28 == 2) {
          FUN_00bd0030(param_2);
        }
      }
      return local_8;
    }
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if ((uVar6 & 2) == 0) {
        local_14 = 0;
      }
      else {
        local_14 = 1;
        if ((uVar6 & 4) != 0) {
          local_14 = 2;
        }
      }
      if ((local_20 == 0xffffffff) || (local_1c = local_20, local_c = uVar8, (uVar6 & 0x10) != 0)) {
        local_c = 0;
        local_1c = (local_14 != 0) + 0x10;
      }
      local_18 = 0;
      iVar2 = FUN_00bc7400(iVar1);
      if (0 < iVar2) {
        iVar2 = 0;
        local_18 = 0;
        do {
          local_8 = FUN_00bc7520(iVar1,iVar2);
          uVar3 = (*(code *)param_3[4])(0xffffffff,uVar7);
          iVar4 = FUN_00bd9f80(&local_8,0,uVar3);
          local_18 = local_18 + iVar4;
          iVar2 = iVar2 + 1;
          iVar4 = FUN_00bc7400(iVar1);
          uVar6 = local_4;
        } while (iVar2 < iVar4);
      }
      uVar3 = FUN_00bcfff0(local_28,local_18,local_1c);
      uVar6 = uVar6 & 0x10;
      local_4 = uVar3;
      if (uVar6 != 0) {
        uVar3 = FUN_00bcfff0(local_28,uVar3,local_20);
      }
      if (param_2 != 0) {
        if (uVar6 != 0) {
          FUN_00bd0050(param_2,local_28,local_4,local_20,uVar8);
        }
        FUN_00bd0050(param_2,local_28,local_18,local_1c,local_c);
        uVar5 = (*(code *)param_3[4])(local_14,uVar7);
        FUN_00bda5e0(iVar1,param_2,local_18,uVar5);
        if ((local_28 == 2) && (FUN_00bd0030(param_2), uVar6 != 0)) {
          FUN_00bd0030(param_2);
        }
        return uVar3;
      }
      return uVar3;
    }
  }
  return 0;
}



// --- FUN_00bdab40 @ 00bdab40 (49 bytes) ---

void FUN_00bdab40(int param_1)

{
  if (param_1 != 0) {
    if (*(void **)(param_1 + 4) != (void *)0x0) {
      _memset(*(void **)(param_1 + 4),0,*(size_t *)(param_1 + 8));
      FUN_00bc1370(*(undefined4 *)(param_1 + 4));
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bdab80 @ 00bdab80 (205 bytes) ---

uint FUN_00bdab80(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (uVar2 < param_2) {
    if (param_1[2] < param_2) {
      if (0x5ffffffc < param_2) {
        FUN_00bbf3d0(7,100,0x41,0,0);
        return 0;
      }
      uVar2 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        uVar1 = FUN_00bc13f0(uVar2,".\\crypto\\buffer\\buffer.c",0x79);
      }
      else {
        uVar1 = FUN_00bc1460(param_1[1],uVar2,".\\crypto\\buffer\\buffer.c",0x7b);
      }
      if (uVar1 == 0) {
        FUN_00bbf3d0(7,100,0x41,0,0);
        return 0;
      }
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      _memset((void *)(*param_1 + uVar1),0,param_2 - *param_1);
      *param_1 = param_2;
      return param_2;
    }
    _memset((void *)(param_1[1] + uVar2),0,param_2 - uVar2);
  }
  *param_1 = param_2;
  return param_2;
}



// --- FUN_00bdac50 @ 00bdac50 (240 bytes) ---

uint FUN_00bdac50(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if (param_2 <= uVar2) {
    _memset((void *)(param_1[1] + param_2),0,uVar2 - param_2);
    *param_1 = param_2;
    return param_2;
  }
  if (param_2 <= param_1[2]) {
    _memset((void *)(param_1[1] + uVar2),0,param_2 - uVar2);
    *param_1 = param_2;
    return param_2;
  }
  if (0x5ffffffc < param_2) {
    FUN_00bbf3d0(7,0x69,0x41,0,0);
    return 0;
  }
  uVar2 = (param_2 + 3) / 3 << 2;
  if (param_1[1] == 0) {
    uVar1 = FUN_00bc13f0(uVar2,".\\crypto\\buffer\\buffer.c",0xa4);
  }
  else {
    uVar1 = FUN_00bc14e0(param_1[1],param_1[2],uVar2,".\\crypto\\buffer\\buffer.c",0xa6);
  }
  if (uVar1 == 0) {
    FUN_00bbf3d0(7,0x69,0x41,0,0);
    return 0;
  }
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  _memset((void *)(*param_1 + uVar1),0,param_2 - *param_1);
  *param_1 = param_2;
  return param_2;
}



// --- FUN_00bdad40 @ 00bdad40 (61 bytes) ---

undefined4 * FUN_00bdad40(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0xc,".\\crypto\\buffer\\buffer.c",0x48);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(7,0x65,0x41,0,0);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  return puVar1;
}



// --- FUN_00bdad80 @ 00bdad80 (249 bytes) ---

int FUN_00bdad80(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  iVar4 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((param_2[1] & 0x100U) != 0) {
    iVar4 = FUN_00bcb2b0(param_1,&DAT_00c5f6ac,1);
    if (iVar4 != 1) {
      return -1;
    }
    iVar4 = 1;
  }
  if (*piVar1 == 0) {
    iVar2 = FUN_00bcb2b0(param_1,&DAT_00ca4de4,2);
    if (iVar2 != 2) {
      return -1;
    }
    iVar4 = iVar4 + 2;
  }
  else {
    iVar2 = 0;
    if (0 < *piVar1) {
      while( true ) {
        if ((iVar2 != 0) && (iVar2 == (iVar2 / 0x23) * 0x23)) {
          iVar3 = FUN_00bcb2b0(param_1,&DAT_00cc79b8,2);
          if (iVar3 != 2) {
            return -1;
          }
          iVar4 = iVar4 + 2;
        }
        param_2._0_2_ =
             CONCAT11(PTR_s_0123456789ABCDEF_00d57714[*(byte *)(piVar1[2] + iVar2) & 0xf],
                      PTR_s_0123456789ABCDEF_00d57714[*(byte *)(piVar1[2] + iVar2) >> 4]);
        iVar3 = FUN_00bcb2b0(param_1,&param_2,2);
        if (iVar3 != 2) break;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 2;
        if (*piVar1 <= iVar2) {
          return iVar4;
        }
      }
      return -1;
    }
  }
  return iVar4;
}



// --- FUN_00bdae80 @ 00bdae80 (438 bytes) ---

bool FUN_00bdae80(undefined4 param_1,undefined4 param_2,undefined4 *param_3,byte *param_4,
                 int param_5)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  if (param_3 == (undefined4 *)0x0) {
    return true;
  }
  pcVar6 = "-";
  if (param_3[3] == 0) {
    pcVar6 = "";
  }
  iVar1 = FUN_00bcaf10(param_1,param_5,0x80);
  if (iVar1 == 0) {
    return false;
  }
  if (param_3[1] == 0) {
    iVar1 = FUN_00bc3520(param_1,"%s 0\n",param_2);
    return 0 < iVar1;
  }
  iVar1 = FUN_00bc00d0(param_3);
  if ((int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3 < 5) {
    iVar1 = FUN_00bc3520(param_1,"%s %s%lu (%s0x%lx)\n",param_2,pcVar6,*(undefined4 *)*param_3,
                         pcVar6,*(undefined4 *)*param_3);
    if (0 < iVar1) {
      return true;
    }
    return false;
  }
  pcVar2 = " (Negative)";
  *param_4 = 0;
  if (*pcVar6 != '-') {
    pcVar2 = "";
  }
  iVar1 = FUN_00bc3520(param_1,&DAT_00c46f74,param_2,pcVar2);
  if (0 < iVar1) {
    pbVar7 = param_4 + 1;
    pbVar3 = (byte *)FUN_00bbfd00(param_3,pbVar7);
    if ((*pbVar7 & 0x80) != 0) {
      pbVar3 = pbVar3 + 1;
      pbVar7 = param_4;
    }
    iVar1 = 0;
    if (0 < (int)pbVar3) {
      do {
        if (iVar1 == (iVar1 / 0xf) * 0xf) {
          iVar4 = FUN_00bcb090(param_1,&DAT_00c455b4);
          if (iVar4 < 1) {
            return false;
          }
          iVar4 = FUN_00bcaf10(param_1,param_5 + 4,0x80);
          if (iVar4 == 0) {
            return false;
          }
        }
        puVar5 = (undefined2 *)&DAT_00c4f132;
        if (pbVar7 + iVar1 + (1 - (int)pbVar7) != pbVar3) {
          puVar5 = &DAT_00c75fa4;
        }
        iVar4 = FUN_00bc3520(param_1,"%02x%s",pbVar7[iVar1],puVar5);
        if (iVar4 < 1) {
          return false;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)pbVar3);
    }
    iVar1 = FUN_00bcb2b0(param_1,&DAT_00c455b4,1);
    if (0 < iVar1) {
      return true;
    }
  }
  return false;
}



// --- FUN_00bdb040 @ 00bdb040 (141 bytes) ---

int * FUN_00bdb040(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_3 == (int *)0x0) || (piVar2 = (int *)*param_3, piVar2 == (int *)0x0)) {
    piVar2 = (int *)FUN_00bcfd40();
    if (piVar2 == (int *)0x0) goto LAB_00bdb05b;
    if (param_3 != (int *)0x0) {
      *param_3 = (int)piVar2;
    }
  }
  piVar1 = piVar2 + 2;
  if (piVar2[2] != 0) {
    FUN_00bc1370(piVar2[2]);
    *piVar1 = 0;
  }
  iVar3 = FUN_00bda2d0(param_1,piVar1,param_2);
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    FUN_00bbf3d0(0xd,0xc6,0x70,0,0);
    return (int *)0x0;
  }
  if (*piVar1 != 0) {
    return piVar2;
  }
LAB_00bdb05b:
  FUN_00bbf3d0(0xd,0xc6,0x41,0,0);
  return (int *)0x0;
}



// --- FUN_00bdb0d0 @ 00bdb0d0 (269 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bdb0d0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_58 [16];
  int *local_48;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  iVar4 = param_2;
  puVar2 = param_1;
  uStack_4 = 0xbdb0da;
  pcVar1 = *(code **)(*(int *)param_1[4] + 0x40);
  bVar5 = pcVar1 != (code *)0x0;
  if (param_2 == 0) {
    if (!bVar5) {
      iVar4 = FUN_00bcd310(*param_1);
      if (iVar4 < 0) {
        return 0;
      }
      iVar4 = FUN_00bdfec0(puVar2[4],0,param_3,0,iVar4);
      if (0 < iVar4) {
        return 1;
      }
      return 0;
    }
    iVar4 = (*pcVar1)((int *)param_1[4],0,param_3,param_1);
  }
  else {
    FUN_00bcbf60(local_58);
    iVar3 = FUN_00bcbde0(local_58,puVar2);
    if (iVar3 == 0) {
      return 0;
    }
    if (bVar5) {
      iVar3 = (**(code **)(*local_48 + 0x40))(local_48,iVar4,param_3,local_58);
    }
    else {
      iVar3 = FUN_00bcbb00(local_58,local_40,&param_1);
    }
    FUN_00bcbd20(local_58);
    if ((bVar5) || (iVar3 == 0)) {
      return iVar3;
    }
    iVar4 = FUN_00bdfec0(puVar2[4],iVar4,param_3,local_40,param_1);
  }
  if (iVar4 < 1) {
    return 0;
  }
  return 1;
}



// --- FUN_00bdb1e0 @ 00bdb1e0 (31 bytes) ---

void FUN_00bdb1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00bdb2f0(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



