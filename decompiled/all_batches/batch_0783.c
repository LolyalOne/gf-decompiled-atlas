// === GrandFantasia.exe FULL DECOMPILE batch_0783.c (funcs 31281..31320 / 52225) ===

// --- FUN_00be8610 @ 00be8610 (153 bytes) ---

undefined4 FUN_00be8610(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00becaf0();
  iVar2 = FUN_00bcafe0(uVar1);
  if (iVar2 == 0) {
    FUN_00bbf3d0(0x21,0x7d,0x20,0,0);
    return 0;
  }
  uVar1 = FUN_00bcc2f0(*param_2);
  uVar1 = FUN_00bcc290(uVar1);
  iVar3 = FUN_00bd1f00(uVar1);
  if (iVar3 == 0) {
    uVar1 = 0x6d;
LAB_00be8690:
    FUN_00bbf3d0(0x21,0x7d,uVar1,0,0);
    FUN_00bcad60(iVar2);
    return 0;
  }
  FUN_00bcaca0(iVar2,0x6f,0,iVar3);
  if (*param_1 == 0) {
    *param_1 = iVar2;
  }
  else {
    iVar3 = FUN_00bcb040(*param_1,iVar2);
    if (iVar3 == 0) {
      uVar1 = 0x20;
      goto LAB_00be8690;
    }
  }
  return 1;
}



// --- FUN_00be86b0 @ 00be86b0 (901 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00be86b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined1 local_58 [24];
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe86ba;
  local_60 = 0;
  FUN_00bcbf60(local_58);
  iVar4 = param_1;
  iVar1 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(iVar4 + 8) = 0;
  switch(iVar1) {
  case 0x15:
    iVar2 = *(int *)(iVar4 + 0x14);
    break;
  case 0x16:
    iVar3 = *(int *)(*(int *)(iVar4 + 0x14) + 0x10);
    local_64 = iVar3;
    iVar2 = FUN_00be8ea0(*(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x14));
    iVar5 = FUN_00bcc2f0(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x14) + 0x14) + 0x10));
    if ((iVar5 == 0x15) && (*(int *)(iVar4 + 0xc) != 0)) {
      FUN_00bcfd10(iVar2);
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x14) + 0x14) + 0x14) = 0;
    }
    goto LAB_00be87b9;
  case 0x17:
    iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 0x14) + 8) + 8);
    if (iVar2 == 0) {
      iVar2 = FUN_00bcfe80(4);
      if (iVar2 == 0) {
LAB_00be872e:
        uVar6 = 0x41;
        goto LAB_00be8a0d;
      }
      *(int *)(*(int *)(*(int *)(iVar4 + 0x14) + 8) + 8) = iVar2;
    }
    break;
  case 0x18:
    iVar3 = *(int *)(*(int *)(iVar4 + 0x14) + 0x10);
    iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 0x14) + 0x14) + 8);
    local_64 = iVar3;
    if (iVar2 == 0) {
      iVar2 = FUN_00bcfe80(4);
      if (iVar2 == 0) goto LAB_00be872e;
      *(int *)(*(int *)(*(int *)(iVar4 + 0x14) + 0x14) + 8) = iVar2;
    }
LAB_00be87b9:
    if (iVar3 == 0) break;
    iVar5 = 0;
    iVar1 = FUN_00bc7400(iVar3);
    if (0 < iVar1) {
      do {
        iVar1 = FUN_00bc7520(iVar3,iVar5);
        if (*(int *)(iVar1 + 0x1c) != 0) {
          uVar6 = FUN_00bcc2f0(**(undefined4 **)(iVar1 + 8));
          iVar3 = FUN_00be8e00(&local_68,param_2,uVar6);
          if ((iVar3 == 0) || (iVar3 = FUN_00bcbde0(local_58,local_68), iVar3 == 0))
          goto LAB_00be8a1c;
          iVar3 = FUN_00bc7400(*(undefined4 *)(iVar1 + 0xc));
          if (iVar3 < 1) {
            param_1 = FUN_00bd2110(*(undefined4 *)(iVar1 + 0x1c));
            local_5c = FUN_00bc13f0(param_1,".\\crypto\\pkcs7\\pk7_doit.c",0x356);
            if (local_5c == 0) goto LAB_00be8a1c;
            iVar3 = FUN_00bec5f0(local_58,local_5c,&param_1,*(undefined4 *)(iVar1 + 0x1c));
            if (iVar3 == 0) {
              uVar6 = 6;
              goto LAB_00be8a0d;
            }
            FUN_00bcfe50(*(undefined4 *)(iVar1 + 0x14),local_5c,param_1);
          }
          else {
            iVar1 = FUN_00be8fd0(iVar1,local_58);
            if (iVar1 == 0) goto LAB_00be8a1c;
          }
        }
        iVar3 = local_64;
        iVar5 = iVar5 + 1;
        iVar1 = FUN_00bc7400(local_64);
      } while (iVar5 < iVar1);
    }
    goto LAB_00be8978;
  case 0x19:
    iVar2 = FUN_00be8ea0(*(undefined4 *)(*(int *)(iVar4 + 0x14) + 8));
    iVar3 = FUN_00bcc2f0(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x14) + 8) + 0x10));
    if ((iVar3 == 0x15) && (*(int *)(iVar4 + 0xc) != 0)) {
      FUN_00bcfd10(iVar2);
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x14) + 8) + 0x14) = 0;
    }
    break;
  default:
    uVar6 = 0x70;
    goto LAB_00be8a0d;
  }
  if (iVar1 == 0x19) {
    uVar6 = FUN_00bcc2f0(**(undefined4 **)(*(int *)(iVar4 + 0x14) + 4));
    iVar1 = FUN_00be8e00(&local_68,param_2,uVar6);
    if ((iVar1 == 0) || (iVar1 = FUN_00bcbb00(local_68,local_40,&param_1), iVar1 == 0))
    goto LAB_00be8a1c;
    FUN_00bcfd90(*(undefined4 *)(*(int *)(iVar4 + 0x14) + 0xc),local_40,param_1);
  }
LAB_00be8978:
  iVar1 = FUN_00bcc2f0(*(undefined4 *)(iVar4 + 0x10));
  if (((iVar1 != 0x16) || (iVar4 = FUN_00bdb590(iVar4,2,0,0), iVar4 == 0)) &&
     ((*(byte *)(iVar2 + 0xc) & 0x10) == 0)) {
    iVar4 = FUN_00bcad30(param_2,0x401);
    if (iVar4 == 0) {
      uVar6 = 0x6b;
LAB_00be8a0d:
      FUN_00bbf3d0(0x21,0x80,uVar6,0,0);
      goto LAB_00be8a1c;
    }
    uVar6 = FUN_00bcaca0(iVar4,3,0,&param_1);
    FUN_00bcb290(iVar4,0x200);
    FUN_00bcaca0(iVar4,0x82,0,0);
    FUN_00bcfe50(iVar2,param_1,uVar6);
  }
  local_60 = 1;
LAB_00be8a1c:
  FUN_00bcbd20(local_58);
  return local_60;
}



// --- FUN_00be8a50 @ 00be8a50 (917 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be8a50(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  int *local_58;
  int local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe8a5a;
  local_5c = 0;
  local_54 = 0;
  local_64 = 0;
  uVar6 = 0;
  uVar7 = 0;
  local_60 = (undefined4 *)0x0;
  local_58 = (int *)0x0;
  uVar2 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 8) = 0;
  switch(uVar2) {
  case 0x15:
    break;
  case 0x16:
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14);
    goto LAB_00be8b04;
  case 0x17:
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    local_60 = *(undefined4 **)(iVar4 + 4);
    local_5c = *(int *)(iVar4 + 0xc);
    if (local_5c == 0) {
      uVar7 = 0x74;
      local_5c = 0;
      goto LAB_00be8dcf;
    }
    break;
  case 0x18:
    iVar4 = *(int *)(param_1 + 0x14);
    uVar7 = *(undefined4 *)(iVar4 + 0x18);
    uVar6 = *(undefined4 *)(iVar4 + 4);
    local_60 = *(undefined4 **)(*(int *)(iVar4 + 0x14) + 4);
    local_5c = *(int *)(*(int *)(iVar4 + 0x14) + 0xc);
    if (local_5c == 0) {
      uVar7 = 0x74;
      local_5c = 0;
      goto LAB_00be8dcf;
    }
    break;
  case 0x19:
    local_54 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
LAB_00be8b04:
    local_58 = (int *)FUN_00be8ea0(uVar2);
    break;
  default:
    uVar7 = 0x70;
LAB_00be8dcf:
    FUN_00bbf3d0(0x21,0x69,uVar7,0,0);
    return 0;
  }
  iVar8 = 0;
  iVar3 = FUN_00bc7400(uVar6);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      uVar2 = FUN_00bc7520(uVar6,iVar8);
      iVar4 = FUN_00be8610(&local_64,uVar2);
      if (iVar4 == 0) goto LAB_00be8bc5;
      iVar8 = iVar8 + 1;
      iVar3 = FUN_00bc7400(uVar6);
      iVar4 = local_64;
    } while (iVar8 < iVar3);
  }
  if ((local_54 != 0) && (iVar3 = FUN_00be8610(&local_64,local_54), iVar4 = local_64, iVar3 == 0)) {
LAB_00be8bc5:
    iVar5 = 0;
    iVar4 = local_64;
    goto LAB_00be8b9d;
  }
  iVar3 = local_5c;
  iVar8 = iVar4;
  if (local_5c != 0) {
    uVar6 = FUN_00bed0d0();
    iVar5 = FUN_00bcafe0(uVar6);
    if (iVar5 == 0) {
      FUN_00bbf3d0(0x21,0x69,0x20,0,0);
      goto LAB_00be8b9d;
    }
    FUN_00bcaca0(iVar5,0x81,0,&local_64);
    local_5c = FUN_00bccfe0(iVar3);
    local_54 = FUN_00bccfd0(iVar3);
    uVar6 = FUN_00bcd070(iVar3);
    uVar6 = FUN_00bcc230(uVar6);
    *local_60 = uVar6;
    if ((((0 < local_54) && (iVar8 = FUN_00bbf9b0(local_50,local_54), iVar8 < 1)) ||
        (iVar3 = FUN_00bde500(local_64,iVar3,0,0,0,1), iVar3 < 1)) ||
       ((iVar3 = FUN_00bde440(local_64,local_40), iVar3 < 1 ||
        (iVar3 = FUN_00bde500(local_64,0,0,local_40,local_50,1), puVar1 = local_60, iVar3 < 1))))
    goto LAB_00be8b9d;
    if (0 < local_54) {
      if (local_60[1] == 0) {
        iVar3 = FUN_00bd24f0();
        puVar1[1] = iVar3;
        if (iVar3 == 0) goto LAB_00be8b9d;
      }
      iVar3 = FUN_00bccff0(local_64,puVar1[1]);
      if (iVar3 < 0) goto LAB_00be8b9d;
    }
    iVar8 = 0;
    iVar3 = FUN_00bc7400(uVar7);
    if (0 < iVar3) {
      do {
        uVar6 = FUN_00bc7520(uVar7,iVar8);
        iVar3 = FUN_00be9100(uVar6,local_40,local_5c);
        if (iVar3 < 1) goto LAB_00be8b9d;
        iVar8 = iVar8 + 1;
        iVar3 = FUN_00bc7400(uVar7);
      } while (iVar8 < iVar3);
    }
    FUN_00bb9450(local_40,local_5c);
    iVar8 = iVar5;
    if (iVar4 != 0) {
      FUN_00bcb040(iVar4,iVar5);
      iVar8 = iVar4;
    }
  }
  iVar5 = 0;
  if (param_2 != 0) goto LAB_00be8da7;
  iVar4 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  if ((iVar4 == 0x16) && (iVar4 = FUN_00bdb590(param_1,2,0,0), iVar4 != 0)) {
    uVar7 = FUN_00bec5e0();
    param_2 = FUN_00bcafe0(uVar7);
LAB_00be8d77:
    if (param_2 != 0) goto LAB_00be8da7;
  }
  else if ((local_58 != (int *)0x0) && (0 < *local_58)) {
    param_2 = FUN_00bec4b0(local_58[2],*local_58);
    goto LAB_00be8d77;
  }
  uVar7 = FUN_00bec520();
  param_2 = FUN_00bcafe0(uVar7);
  iVar4 = iVar8;
  if (param_2 == 0) {
LAB_00be8b9d:
    if (iVar4 != 0) {
      FUN_00bcade0(iVar4);
    }
    if (iVar5 == 0) {
      return 0;
    }
    FUN_00bcade0(iVar5);
    return 0;
  }
  FUN_00bcaca0(param_2,0x82,0,0);
LAB_00be8da7:
  if (iVar8 != 0) {
    FUN_00bcb040(iVar8,param_2);
    return iVar8;
  }
  return param_2;
}



// --- FUN_00be8e00 @ 00be8e00 (153 bytes) ---

int FUN_00be8e00(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00bcad30(param_2,0x208);
  while( true ) {
    if (iVar1 == 0) {
      FUN_00bbf3d0(0x21,0x7f,0x6c,0,0);
      return 0;
    }
    FUN_00bcaca0(iVar1,0x78,0,param_1);
    if (*param_1 == 0) break;
    uVar2 = FUN_00be3490(*param_1);
    iVar3 = FUN_00bcd340(uVar2);
    if (iVar3 == param_3) {
      return iVar1;
    }
    uVar2 = FUN_00bcb030(iVar1);
    iVar1 = FUN_00bcad30(uVar2,0x208);
  }
  FUN_00bbf3d0(0x21,0x7f,0x44,0,0);
  return 0;
}



// --- FUN_00be8ea0 @ 00be8ea0 (66 bytes) ---

int FUN_00be8ea0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0x15) {
    return *(int *)(param_1 + 0x14);
  }
  iVar2 = FUN_00bcc2f0(*(undefined4 *)(param_1 + 0x10));
  if (((5 < iVar2 - 0x15U) && (piVar1 = *(int **)(param_1 + 0x14), piVar1 != (int *)0x0)) &&
     (*piVar1 == 4)) {
    return piVar1[1];
  }
  return 0;
}



// --- FUN_00be8ef0 @ 00be8ef0 (219 bytes) ---

undefined4 FUN_00be8ef0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00bc73f0();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = 0;
    iVar1 = FUN_00bc7400(*param_1);
    if (0 < iVar1) {
      do {
        puVar2 = (undefined4 *)FUN_00bc7520(*param_1,iVar3);
        iVar1 = FUN_00bcc2f0(*puVar2);
        if (iVar1 == param_2) {
          FUN_00bd8020(puVar2);
          iVar1 = FUN_00bd7f90(param_2,param_3,param_4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = FUN_00bc74a0(*param_1,iVar3,iVar1);
          if (iVar3 != 0) {
            return 1;
          }
          FUN_00bd8020(iVar1);
          return 0;
        }
        iVar3 = iVar3 + 1;
        iVar1 = FUN_00bc7400(*param_1);
      } while (iVar3 < iVar1);
    }
  }
  iVar1 = FUN_00bd7f90(param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = FUN_00bc7480(*param_1,iVar1);
  if (iVar3 != 0) {
    return 1;
  }
  FUN_00bd8020(iVar1);
  return 0;
}



// --- FUN_00be8fd0 @ 00be8fd0 (148 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00be8fd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  iVar2 = param_1;
  uStack_4 = 0xbe8fda;
  iVar1 = FUN_00be9070(*(undefined4 *)(param_1 + 0xc),0x34);
  if (iVar1 == 0) {
    iVar1 = FUN_00bed170(iVar2,0);
    if (iVar1 != 0) goto LAB_00be901a;
  }
  else {
LAB_00be901a:
    iVar1 = FUN_00bcbb00(param_2,local_40,&param_1);
    if (iVar1 == 0) {
      uVar3 = 6;
      goto LAB_00be9004;
    }
    iVar1 = FUN_00bed1b0(iVar2,local_40,param_1);
    if (iVar1 != 0) {
      iVar2 = FUN_00be8470(iVar2);
      return iVar2 != 0;
    }
  }
  uVar3 = 0x41;
LAB_00be9004:
  FUN_00bbf3d0(0x21,0x88,uVar3,0,0);
  return false;
}



// --- FUN_00be9070 @ 00be9070 (137 bytes) ---

undefined4 FUN_00be9070(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_00bcc230(param_2);
  if ((iVar1 == 0) || (param_1 == 0)) {
    return 0;
  }
  iVar5 = 0;
  iVar2 = FUN_00bc7400(param_1);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00bc7520(param_1,iVar5);
      iVar2 = FUN_00bd01c0(*puVar3,iVar1);
      if (iVar2 == 0) {
        if (puVar3[1] != 0) {
          return 0;
        }
        iVar1 = FUN_00bc7400(puVar3[2]);
        if (iVar1 == 0) {
          return 0;
        }
        uVar4 = FUN_00bc7520(puVar3[2],0);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = FUN_00bc7400(param_1);
    } while (iVar5 < iVar2);
  }
  return 0;
}



// --- FUN_00be9100 @ 00be9100 (267 bytes) ---

undefined4 FUN_00be9100(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = param_1;
  iVar5 = 0;
  iVar2 = FUN_00bdd710(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_00bcd850(iVar2,0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_00bdfe60(iVar3);
  if (0 < iVar4) {
    iVar4 = FUN_00bcd630(iVar3,0xffffffff,0x100,3,0,iVar1);
    if (iVar4 < 1) {
      iVar5 = 0;
      uVar6 = 0x98;
LAB_00be9164:
      FUN_00bbf3d0(0x21,0x84,uVar6,iVar5,iVar5);
    }
    else {
      iVar4 = FUN_00bdfd90(iVar3,0,&param_1,param_2,param_3);
      if (0 < iVar4) {
        iVar5 = FUN_00bc13f0(param_1,".\\crypto\\pkcs7\\pk7_doit.c",0xac);
        if (iVar5 == 0) {
          uVar6 = 0x41;
          goto LAB_00be9164;
        }
        iVar4 = FUN_00bdfd90(iVar3,iVar5,&param_1,param_2,param_3);
        if (0 < iVar4) {
          FUN_00bcfe50(*(undefined4 *)(iVar1 + 0xc),iVar5,param_1);
          iVar5 = 0;
          uVar6 = 1;
          goto LAB_00be9175;
        }
      }
    }
  }
  uVar6 = 0;
LAB_00be9175:
  FUN_00bd1fd0(iVar2);
  FUN_00bcd7f0(iVar3);
  if (iVar5 != 0) {
    FUN_00bc1370(iVar5);
  }
  return uVar6;
}



// --- FUN_00be9270 @ 00be9270 (14 bytes) ---

void FUN_00be9270(void)

{
  FUN_00bd8560(&DAT_00ccc290);
  return;
}



// --- FUN_00be92c0 @ 00be92c0 (177 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00be92c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_24 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe92ca;
  iVar3 = FUN_00bed240(&param_2,local_24);
  iVar2 = param_5;
  iVar1 = param_4;
  if (iVar3 == 0) {
    FUN_00bbf3d0(0xd,0xd9,0xad,0,0);
    return 0;
  }
  if ((param_4 != 0) || (param_5 != 0)) {
    iVar4 = FUN_00bed270(iVar3,param_4,param_5);
    if (iVar4 == 0) {
      return 0;
    }
  }
  if ((0x31 < *(int *)(iVar3 + 0x14)) && (*(int *)(iVar3 + 0x14) < 0x96)) {
    uVar5 = FUN_00bed510(param_1,param_2,param_3,iVar1,iVar2);
    return uVar5;
  }
  uVar5 = FUN_00bed780(param_1,param_2,param_3,iVar1,iVar2);
  return uVar5;
}



// --- FUN_00be9380 @ 00be9380 (38 bytes) ---

undefined4 FUN_00be9380(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0x18) {
    uVar1 = FUN_00bed890();
    return uVar1;
  }
  if (*(int *)(param_1 + 4) == 0x17) {
    uVar1 = FUN_00bed640();
    return uVar1;
  }
  return 0;
}



// --- FUN_00be93c0 @ 00be93c0 (517 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00be93c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  iVar5 = param_5;
  uStack_4 = 0xbe93ca;
  iVar6 = -1;
  local_20 = 0;
  if (param_5 == 0) {
    FUN_00bbf3d0(0xd,0xc5,0x43,0,0);
    return -1;
  }
  FUN_00bcbf60(local_18);
  uVar2 = FUN_00bcc2f0(*param_2,&param_5,&local_1c);
  iVar3 = FUN_00bd7d70(uVar2);
  if (iVar3 == 0) {
    FUN_00bbf3d0(0xd,0xc5,199,0,0);
    goto LAB_00be95af;
  }
  if (param_5 == 0) {
    if ((*(int *)(iVar5 + 0xc) == 0) ||
       (pcVar1 = *(code **)(*(int *)(iVar5 + 0xc) + 100), pcVar1 == (code *)0x0)) {
      FUN_00bbf3d0(0xd,0xc5,199,0,0);
      goto LAB_00be95af;
    }
    iVar6 = (*pcVar1)(local_18,param_1,param_4,param_2,param_3,iVar5);
    if (iVar6 != 2) goto LAB_00be95af;
LAB_00be9520:
    iVar6 = -1;
    uVar2 = FUN_00bda2d0(param_4,&local_20,param_1);
    if (local_20 == 0) {
      FUN_00bbf3d0(0xd,0xc5,0x41,0,0);
      goto LAB_00be95af;
    }
    iVar5 = FUN_00bcbd10(local_18,local_20,uVar2);
    if (iVar5 != 0) {
      FUN_00bb9450(local_20,uVar2);
      FUN_00bc1370(local_20);
      iVar5 = FUN_00bdb200(local_18,param_3[2],*param_3);
      if (0 < iVar5) {
        iVar6 = 1;
        goto LAB_00be95af;
      }
    }
  }
  else {
    uVar2 = FUN_00bcc290(param_5);
    iVar3 = FUN_00bd1f00(uVar2);
    if (iVar3 == 0) {
      FUN_00bbf3d0(0xd,0xc5,0xa1,0,0);
      goto LAB_00be95af;
    }
    iVar4 = FUN_00bd2130(local_1c);
    if (iVar4 != **(int **)(iVar5 + 0xc)) {
      FUN_00bbf3d0(0xd,0xc5,200,0,0);
      goto LAB_00be95af;
    }
    iVar5 = FUN_00bdb2d0(local_18,0,iVar3,0,iVar5);
    if (iVar5 != 0) goto LAB_00be9520;
  }
  FUN_00bbf3d0(0xd,0xc5,6,0,0);
  iVar6 = 0;
LAB_00be95af:
  FUN_00bcbd20(local_18);
  return iVar6;
}



// --- FUN_00be95d0 @ 00be95d0 (689 bytes) ---

undefined4 FUN_00be95d0(byte *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    *param_3 = bVar1 & 0x7f;
    return 1;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    if (param_2 < 2) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 0x1f) << 6 | param_1[1] & 0x3f;
    if (0x7f < uVar2) {
      *param_3 = uVar2;
      return 2;
    }
  }
  else if ((bVar1 & 0xf0) == 0xe0) {
    if (param_2 < 3) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    if (0x7ff < uVar2) {
      *param_3 = uVar2;
      return 3;
    }
  }
  else if ((bVar1 & 0xf8) == 0xf0) {
    if (param_2 < 4) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc |
            (param_1[2] & 0x3f) << 6 | param_1[3] & 0x3f;
    if (0xffff < uVar2) {
      *param_3 = uVar2;
      return 4;
    }
  }
  else if ((bVar1 & 0xfc) == 0xf8) {
    if (param_2 < 5) {
      return 0xffffffff;
    }
    if (((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
        ((param_1[3] & 0xc0) != 0x80)) || ((param_1[4] & 0xc0) != 0x80)) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 3) << 0x18 | (param_1[1] & 0x3f) << 0x12 | (param_1[2] & 0x3f) << 0xc |
            (param_1[3] & 0x3f) << 6 | param_1[4] & 0x3f;
    if (0x1fffff < uVar2) {
      *param_3 = uVar2;
      return 5;
    }
  }
  else {
    if ((bVar1 & 0xfe) != 0xfc) {
      return 0xfffffffe;
    }
    if (param_2 < 6) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[4] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[5] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 1) << 0x1e | (param_1[1] & 0x3f) << 0x18 | (param_1[2] & 0x3f) << 0x12 |
            (param_1[3] & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6 | param_1[5] & 0x3f;
    if (0x3ffffff < uVar2) {
      *param_3 = uVar2;
      return 6;
    }
  }
  return 0xfffffffc;
}



// --- FUN_00be9890 @ 00be9890 (382 bytes) ---

undefined4 FUN_00be9890(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 == (byte *)0x0) {
    param_2 = 6;
  }
  else if (param_2 < 1) {
    return 0xffffffff;
  }
  bVar2 = (byte)param_3;
  if (0x7f < param_3) {
    if (param_3 < 0x800) {
      if (1 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 6) & 0x1f | 0xc0;
          param_1[1] = bVar2 & 0x3f | 0x80;
        }
        return 2;
      }
    }
    else if (param_3 < 0x10000) {
      if (2 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0xc) & 0xf | 0xe0;
          param_1[1] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[2] = bVar2 & 0x3f | 0x80;
        }
        return 3;
      }
    }
    else if (param_3 < 0x200000) {
      if (3 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0x12) & 7 | 0xf0;
          param_1[1] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[3] = bVar2 & 0x3f | 0x80;
        }
        return 4;
      }
    }
    else {
      bVar1 = (byte)(param_3 >> 0x18);
      if (param_3 < 0x4000000) {
        if (4 < param_2) {
          if (param_1 != (byte *)0x0) {
            *param_1 = bVar1 & 3 | 0xf8;
            param_1[1] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
            param_1[2] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
            param_1[3] = (byte)(param_3 >> 6) & 0x3f | 0x80;
            param_1[4] = bVar2 & 0x3f | 0x80;
          }
          return 5;
        }
      }
      else if (5 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar1 >> 6 & 1 | 0xfc;
          param_1[1] = bVar1 & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[4] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[5] = bVar2 & 0x3f | 0x80;
        }
        return 6;
      }
    }
    return 0xffffffff;
  }
  if (param_1 != (byte *)0x0) {
    *param_1 = bVar2;
  }
  return 1;
}



// --- FUN_00be9a10 @ 00be9a10 (42 bytes) ---

char * FUN_00be9a10(uint param_1)

{
  if ((param_1 == 0x102) || (param_1 == 0x10a)) {
    param_1 = param_1 & 0xfffffeff;
  }
  if (param_1 < 0x1f) {
    return (&PTR_DAT_00ccc2f0)[param_1];
  }
  return "(unknown)";
}



// --- FUN_00be9a40 @ 00be9a40 (33 bytes) ---

void FUN_00be9a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00be9a70(param_1,param_2,param_3,param_4,param_5,0,0);
  return;
}



// --- FUN_00be9a70 @ 00be9a70 (919 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00be9a70(undefined4 *param_1,char *param_2,uint param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint local_30;
  undefined1 *local_2c;
  int local_28;
  uint local_24;
  undefined1 local_20 [28];
  undefined4 uStack_4;
  
  uStack_4 = 0xbe9a7a;
  local_30 = 0;
  local_2c = (undefined1 *)0x0;
  uVar6 = param_3;
  if (param_3 == 0xffffffff) {
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar6 = (int)pcVar5 - (int)(param_2 + 1);
  }
  if (param_5 == 0) {
    param_5 = 0x2806;
  }
  switch(param_4) {
  case 0x1000:
    uVar7 = 0;
    pcVar5 = param_2;
    for (uVar8 = uVar6; uVar8 != 0; uVar8 = uVar8 - iVar3) {
      iVar3 = FUN_00be95d0(pcVar5,uVar8,&param_3);
      if (iVar3 < 0) {
        uVar9 = 0x86;
        goto LAB_00be9df0;
      }
      pcVar5 = pcVar5 + iVar3;
      uVar7 = uVar7 + 1;
    }
    break;
  case 0x1001:
    uVar7 = uVar6;
    break;
  case 0x1002:
    if ((uVar6 & 1) != 0) {
      uVar9 = 0x81;
      goto LAB_00be9df0;
    }
    uVar7 = (int)uVar6 >> 1;
    break;
  default:
    uVar9 = 0xa0;
    goto LAB_00be9df0;
  case 0x1004:
    if ((uVar6 & 3) != 0) {
      uVar9 = 0x85;
      goto LAB_00be9df0;
    }
    uVar7 = (int)uVar6 >> 2;
  }
  iVar2 = param_7;
  iVar3 = param_6;
  if ((0 < param_6) && ((int)uVar7 < param_6)) {
    FUN_00bbf3d0(0xd,0x7a,0x98,0,0);
    FUN_00bc3540(local_20,0x20,&DAT_00c89c54,iVar3);
    FUN_00bbec30(2,"minsize=",local_20);
    return 0xffffffff;
  }
  if ((0 < param_7) && (param_7 < (int)uVar7)) {
    FUN_00bbf3d0(0xd,0x7a,0x97,0,0);
    FUN_00bc3540(local_20,0x20,&DAT_00c89c54,iVar2);
    FUN_00bbec30(2,"maxsize=",local_20);
    return 0xffffffff;
  }
  iVar3 = FUN_00be9f00(param_2,uVar6,param_4,&LAB_00be9fe0,&param_5);
  if (iVar3 < 0) {
    uVar9 = 0x7c;
    goto LAB_00be9df0;
  }
  local_28 = 0x1001;
  if ((param_5 & 2) == 0) {
    if ((param_5 & 0x10) == 0) {
      if ((param_5 & 4) == 0) {
        if ((param_5 & 0x800) == 0) {
          if ((param_5 & 0x100) == 0) {
            uVar8 = 0xc;
            local_28 = 0x1000;
          }
          else {
            uVar8 = 0x1c;
            local_28 = 0x1004;
          }
        }
        else {
          uVar8 = 0x1e;
          local_28 = 0x1002;
        }
      }
      else {
        uVar8 = 0x14;
      }
    }
    else {
      uVar8 = 0x16;
    }
  }
  else {
    uVar8 = 0x13;
  }
  if (param_1 == (undefined4 *)0x0) {
    return uVar8;
  }
  puVar4 = (uint *)*param_1;
  if (puVar4 == (uint *)0x0) {
    param_3 = CONCAT31(param_3._1_3_,1);
    puVar4 = (uint *)FUN_00bcfe80(uVar8);
    if (puVar4 != (uint *)0x0) {
      *param_1 = puVar4;
      goto LAB_00be9cd1;
    }
  }
  else {
    param_3 = (uint)param_3._1_3_ << 8;
    if (puVar4[2] != 0) {
      *puVar4 = 0;
      FUN_00bc1370(puVar4[2]);
      puVar4[2] = 0;
    }
    puVar4[1] = uVar8;
LAB_00be9cd1:
    if (param_4 == local_28) {
      iVar3 = FUN_00bcfd90(puVar4,param_2,uVar6);
      if (iVar3 != 0) {
        return uVar8;
      }
      uVar9 = 0x41;
      goto LAB_00be9df0;
    }
    switch(local_28) {
    case 0x1000:
      local_30 = 0;
      FUN_00be9f00(param_2,uVar6,param_4,&LAB_00be9ee0,&local_30);
      local_2c = &LAB_00be9ea0;
      goto LAB_00be9d1e;
    case 0x1001:
      local_2c = &LAB_00be9e30;
      local_30 = uVar7;
      break;
    case 0x1002:
      local_2c = &LAB_00be9e50;
      local_30 = uVar7 * 2;
      break;
    case 0x1004:
      local_2c = &LAB_00be9e70;
      local_30 = uVar7 * 4;
    }
LAB_00be9d1e:
    local_24 = FUN_00bc13f0(local_30 + 1,".\\crypto\\asn1\\a_mbstr.c",0xea);
    if (local_24 != 0) {
      *puVar4 = local_30;
      puVar4[2] = local_24;
      *(undefined1 *)(local_24 + local_30) = 0;
      FUN_00be9f00(param_2,uVar6,param_4,local_2c,&local_24);
      return uVar8;
    }
    if ((char)param_3 != '\0') {
      FUN_00bcfd10(puVar4);
    }
  }
  uVar9 = 0x41;
LAB_00be9df0:
  FUN_00bbf3d0(0xd,0x7a,uVar9,0,0);
  return 0xffffffff;
}



// --- FUN_00be9f00 @ 00be9f00 (220 bytes) ---

int FUN_00be9f00(byte *param_1,uint param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  
  pcVar6 = param_4;
  iVar5 = param_3;
  uVar8 = param_2;
  if (param_2 != 0) {
    do {
      if (iVar5 == 0x1001) {
        param_2 = (uint)*param_1;
        param_1 = param_1 + 1;
        uVar8 = uVar8 - 1;
      }
      else if (iVar5 == 0x1002) {
        bVar4 = *param_1;
        pbVar1 = param_1 + 1;
        param_1 = param_1 + 2;
        param_2 = (uint)CONCAT11(bVar4,*pbVar1);
        uVar8 = uVar8 - 2;
      }
      else if (iVar5 == 0x1004) {
        bVar4 = *param_1;
        pbVar1 = param_1 + 1;
        pbVar2 = param_1 + 2;
        pbVar3 = param_1 + 3;
        param_1 = param_1 + 4;
        param_2 = (uint)bVar4 << 0x18 | (uint)*pbVar1 << 0x10 | (uint)*pbVar2 << 8 | (uint)*pbVar3;
        uVar8 = uVar8 - 4;
      }
      else {
        iVar7 = FUN_00be95d0(param_1,uVar8,&param_2);
        if (iVar7 < 0) {
          return -1;
        }
        uVar8 = uVar8 - iVar7;
        param_1 = param_1 + iVar7;
      }
      if ((pcVar6 != (code *)0x0) && (iVar7 = (*pcVar6)(param_2,param_5), iVar7 < 1)) {
        return iVar7;
      }
    } while (uVar8 != 0);
  }
  return 1;
}



// --- FUN_00bea120 @ 00bea120 (35 bytes) ---

undefined4 FUN_00bea120(int param_1)

{
  if (param_1 != 0) {
    FUN_00beadc0(param_1);
    FUN_00bc1370(param_1);
    return 1;
  }
  return 0;
}



// --- FUN_00bea1e0 @ 00bea1e0 (1424 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bea1e0(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  int local_34;
  int local_30;
  byte *local_24;
  int local_20;
  int local_18;
  byte *local_14;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  uStack_4 = 0xbea1ea;
  iVar7 = *(int *)(param_1 + 8);
  iVar14 = 0;
  local_34 = 0;
  local_30 = 0;
  local_18 = iVar7;
  iVar5 = FUN_00bdad40();
  if (iVar5 == 0) {
    FUN_00bbf3d0(0xe,0x79,7,0,0);
    local_34 = iVar14;
    goto LAB_00bea657;
  }
  pbVar6 = (byte *)FUN_00bc13f0(10,".\\crypto\\conf\\conf_def.c",0xe7);
  local_24 = pbVar6;
  if (pbVar6 == (byte *)0x0) {
LAB_00bea241:
    FUN_00bbf3d0(0xe,0x79,0x41,0,0);
    local_34 = iVar14;
  }
  else {
    FUN_00bc3490(pbVar6,"default",10);
    iVar7 = FUN_00beaf60(param_1);
    if (iVar7 == 0) goto LAB_00bea241;
    local_20 = FUN_00beafa0(param_1,pbVar6);
    if (local_20 == 0) {
      FUN_00bbf3d0(0xe,0x79,0x67,0,0);
      local_34 = iVar14;
    }
    else {
      iVar7 = 0;
      bVar4 = false;
      iVar14 = FUN_00bdab80(iVar5,0x200);
      while (iVar14 != 0) {
        pcVar15 = (char *)(*(int *)(iVar5 + 4) + iVar7);
        *pcVar15 = '\0';
        FUN_00bcae70(param_2,pcVar15,0x1ff);
        pcVar15[0x1ff] = '\0';
        pcVar11 = pcVar15;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar2 != '\0');
        iVar14 = (int)pcVar11 - (int)(pcVar15 + 1);
        if ((iVar14 == 0) && (!bVar4)) {
          FUN_00bdab40(iVar5);
          if (pbVar6 != (byte *)0x0) {
            FUN_00bc1370(pbVar6);
          }
          return 1;
        }
        bVar4 = false;
        for (iVar12 = iVar14;
            (0 < iVar12 && ((pcVar15[iVar12 + -1] == '\r' || (pcVar15[iVar12 + -1] == '\n'))));
            iVar12 = iVar12 + -1) {
        }
        bVar16 = false;
        if ((iVar14 == 0) || (iVar12 != iVar14)) {
          local_34 = local_34 + 1;
          pcVar15[iVar12] = '\0';
        }
        else {
          bVar16 = true;
          bVar4 = true;
        }
        iVar7 = iVar7 + iVar12;
        local_30 = 0;
        if (iVar7 < 1) {
LAB_00bea386:
          if (!bVar16) {
            pbVar13 = *(byte **)(iVar5 + 4);
            FUN_00bea7e0(param_1,pbVar13);
            iVar14 = *(int *)(param_1 + 4);
            iVar7 = (uint)*pbVar13 * 2;
            bVar3 = *(byte *)(iVar7 + iVar14);
            while (((bVar3 & 0x10) != 0 && ((*(byte *)(iVar7 + iVar14) & 8) == 0))) {
              pbVar6 = pbVar13 + 1;
              pbVar13 = pbVar13 + 1;
              iVar7 = (uint)*pbVar6 * 2;
              bVar3 = *(byte *)(iVar7 + iVar14);
            }
            iVar7 = 0;
            pbVar6 = local_24;
            if ((*(byte *)(iVar14 + (uint)*pbVar13 * 2) & 8) == 0) {
              if (*pbVar13 == 0x5b) {
                pbVar13 = (byte *)FUN_00bea940(param_1,pbVar13 + 1);
                pbVar6 = pbVar13;
                while( true ) {
                  local_30 = 0;
                  pbVar8 = (byte *)FUN_00bea900(param_1,pbVar6);
                  iVar7 = (uint)*pbVar8 * 2;
                  bVar3 = *(byte *)(iVar7 + iVar14);
                  pbVar6 = pbVar8;
                  while (((bVar3 & 0x10) != 0 && ((*(byte *)(iVar7 + iVar14) & 8) == 0))) {
                    pbVar9 = pbVar6 + 1;
                    pbVar6 = pbVar6 + 1;
                    iVar7 = (uint)*pbVar9 * 2;
                    bVar3 = *(byte *)(iVar7 + iVar14);
                  }
                  if (*pbVar6 == 0x5d) break;
                  if (*pbVar6 == 0) {
                    FUN_00bbf3d0(0xe,0x79,100,0,0);
                    goto LAB_00bea43f;
                  }
                }
                *pbVar8 = 0;
                iVar7 = FUN_00bea9d0(param_1,0,&local_24,pbVar13);
                pbVar6 = local_24;
                if (iVar7 == 0) {
LAB_00bea43f:
                  local_30 = 0;
                  goto LAB_00bea632;
                }
                local_20 = FUN_00beae00(param_1,local_24);
                iVar7 = local_30;
                if ((local_20 != 0) || (local_20 = FUN_00beafa0(param_1,pbVar6), local_20 != 0))
                goto LAB_00bea6fc;
LAB_00bea618:
                uVar18 = 0x67;
              }
              else {
                pcVar11 = (char *)FUN_00bea900(param_1,pbVar13);
                iVar7 = param_1;
                pbVar6 = (byte *)0x0;
                pbVar8 = pbVar13;
                if ((*pcVar11 == ':') && (pcVar11[1] == ':')) {
                  *pcVar11 = '\0';
                  pbVar8 = (byte *)(pcVar11 + 2);
                  uVar17 = FUN_00bea900(param_1,pbVar8);
                  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
                  pcVar11 = (char *)uVar17;
                  pbVar6 = pbVar13;
                }
                pcVar15 = (char *)FUN_00bea940(iVar7,pcVar11);
                if (*pcVar15 == '=') {
                  pbVar13 = (byte *)(pcVar15 + 1);
                  *pcVar11 = '\0';
                  pbVar9 = (byte *)FUN_00bea940(param_1,pbVar13);
                  iVar7 = *(int *)(param_1 + 4);
                  bVar3 = *(byte *)(iVar7 + (uint)*pbVar13 * 2);
                  while ((bVar3 & 8) == 0) {
                    pbVar1 = pbVar13 + 1;
                    pbVar13 = pbVar13 + 1;
                    bVar3 = *(byte *)(iVar7 + (uint)*pbVar1 * 2);
                  }
                  do {
                    pbVar1 = pbVar13;
                    pbVar13 = pbVar1 + -1;
                    if (pbVar13 == pbVar9) break;
                  } while ((*(byte *)(iVar7 + (uint)*pbVar13 * 2) & 0x10) != 0);
                  *pbVar1 = 0;
                  local_30 = FUN_00bc13f0(0xc,".\\crypto\\conf\\conf_def.c",0x178);
                  if (local_30 != 0) {
                    local_14 = pbVar6;
                    if (pbVar6 == (byte *)0x0) {
                      local_14 = local_24;
                    }
                    pbVar6 = pbVar8;
                    do {
                      bVar3 = *pbVar6;
                      pbVar6 = pbVar6 + 1;
                    } while (bVar3 != 0);
                    iVar7 = FUN_00bc13f0(pbVar6 + (1 - (int)(pbVar8 + 1)),
                                         ".\\crypto\\conf\\conf_def.c",0x17f);
                    *(undefined4 *)(local_30 + 8) = 0;
                    *(int *)(local_30 + 4) = iVar7;
                    if (iVar7 != 0) {
                      pbVar6 = pbVar8;
                      do {
                        bVar3 = *pbVar6;
                        pbVar6 = pbVar6 + 1;
                      } while (bVar3 != 0);
                      FUN_00bc3490(iVar7,pbVar8,pbVar6 + (1 - (int)(pbVar8 + 1)));
                      pbVar13 = local_14;
                      iVar7 = FUN_00bea9d0(param_1,local_14,local_30 + 8,pbVar9);
                      pbVar6 = local_24;
                      pbVar8 = pbVar13;
                      pbVar9 = local_24;
                      if (iVar7 == 0) goto LAB_00bea632;
                      do {
                        bVar3 = *pbVar8;
                        bVar16 = bVar3 < *pbVar9;
                        if (bVar3 != *pbVar9) {
LAB_00bea5e7:
                          uVar10 = -(uint)bVar16 | 1;
                          goto LAB_00bea5ec;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar8[1];
                        bVar16 = bVar3 < pbVar9[1];
                        if (bVar3 != pbVar9[1]) goto LAB_00bea5e7;
                        pbVar8 = pbVar8 + 2;
                        pbVar9 = pbVar9 + 2;
                      } while (bVar3 != 0);
                      uVar10 = 0;
LAB_00bea5ec:
                      iVar7 = local_20;
                      if (((uVar10 != 0) && (iVar7 = FUN_00beae00(param_1,pbVar13), iVar7 == 0)) &&
                         (iVar7 = FUN_00beafa0(param_1,pbVar13), iVar7 == 0)) goto LAB_00bea618;
                      iVar7 = FUN_00bead60(param_1,iVar7,local_30);
                      if (iVar7 != 0) {
                        iVar7 = 0;
                        goto LAB_00bea6fc;
                      }
                    }
                  }
                  FUN_00bbf3d0(0xe,0x79,0x41,0,0);
                  goto LAB_00bea632;
                }
                uVar18 = 0x65;
              }
              FUN_00bbf3d0(0xe,0x79,uVar18,0,0);
              goto LAB_00bea632;
            }
          }
        }
        else {
          pbVar13 = (byte *)(*(int *)(iVar5 + 4) + -1 + iVar7);
          bVar16 = bVar4;
          if (((*(byte *)(*(int *)(param_1 + 4) + (uint)*pbVar13 * 2) & 0x20) == 0) ||
             ((1 < iVar7 && ((*(byte *)(*(int *)(param_1 + 4) + (uint)pbVar13[-1] * 2) & 0x20) != 0)
              ))) goto LAB_00bea386;
          bVar4 = true;
          iVar7 = iVar7 + -1;
        }
LAB_00bea6fc:
        iVar14 = FUN_00bdab80(iVar5,iVar7 + 0x200);
      }
      local_30 = 0;
      FUN_00bbf3d0(0xe,0x79,7,0,0);
    }
  }
LAB_00bea632:
  FUN_00bdab40(iVar5);
  iVar7 = local_18;
  if (local_24 != (byte *)0x0) {
    FUN_00bc1370(local_24);
    iVar7 = local_18;
  }
LAB_00bea657:
  if (param_3 != (int *)0x0) {
    *param_3 = local_34;
  }
  FUN_00bc3540(local_10,0xd,&DAT_00c89c54,local_34);
  FUN_00bbec30(2,"line ",local_10);
  iVar5 = *(int *)(param_1 + 8);
  if ((iVar7 != iVar5) && (iVar5 != 0)) {
    FUN_00be2610(iVar5);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (local_30 != 0) {
    if (*(int *)(local_30 + 4) != 0) {
      FUN_00bc1370(*(int *)(local_30 + 4));
    }
    if (*(int *)(local_30 + 8) != 0) {
      FUN_00bc1370(*(int *)(local_30 + 8));
    }
    FUN_00bc1370(local_30);
  }
  return 0;
}



// --- FUN_00bea7d0 @ 00bea7d0 (6 bytes) ---

undefined ** FUN_00bea7d0(void)

{
  return &PTR_s_OpenSSL_default_00d57f18;
}



// --- FUN_00bea7e0 @ 00bea7e0 (215 bytes) ---

void FUN_00bea7e0(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  uVar4 = *(ushort *)(iVar5 + (uint)*param_2 * 2);
  while( true ) {
    if ((uVar4 & 0x800) != 0) {
      *param_2 = 0;
      return;
    }
    if ((*(byte *)(iVar5 + (uint)*param_2 * 2) & 0x10) == 0) break;
    pbVar6 = param_2 + 1;
    param_2 = param_2 + 1;
    uVar4 = *(ushort *)(iVar5 + (uint)*pbVar6 * 2);
  }
  bVar2 = *(byte *)(iVar5 + (uint)*param_2 * 2);
  do {
    if ((bVar2 & 0x80) != 0) {
      *param_2 = 0;
      return;
    }
    bVar2 = *param_2;
    uVar4 = *(ushort *)(iVar5 + (uint)bVar2 * 2);
    if ((uVar4 & 0x400) == 0) {
      if ((uVar4 & 0x40) == 0) {
        if ((uVar4 & 0x20) == 0) {
          pbVar6 = param_2;
          if ((uVar4 & 8) != 0) {
            return;
          }
          goto LAB_00bea8ab;
        }
        pbVar6 = param_2 + 1;
        if ((*(byte *)(iVar5 + (uint)param_2[1] * 2) & 8) == 0) {
          pbVar6 = param_2 + 2;
        }
      }
      else {
        pbVar6 = (byte *)FUN_00bea970(param_1,param_2);
      }
    }
    else {
      pbVar6 = param_2 + 1;
      bVar1 = *pbVar6;
      bVar3 = *(byte *)(iVar5 + (uint)bVar1 * 2);
      while (((bVar3 & 8) == 0 &&
             ((pbVar7 = pbVar6, bVar1 != bVar2 || (pbVar7 = pbVar6 + 1, pbVar6[1] == bVar2))))) {
        bVar1 = pbVar7[1];
        bVar3 = *(byte *)(iVar5 + (uint)bVar1 * 2);
        pbVar6 = pbVar7 + 1;
      }
      if (*pbVar6 == bVar2) {
LAB_00bea8ab:
        pbVar6 = pbVar6 + 1;
      }
    }
    bVar2 = *(byte *)(iVar5 + (uint)*pbVar6 * 2);
    param_2 = pbVar6;
  } while( true );
}



// --- FUN_00bea900 @ 00bea900 (59 bytes) ---

void FUN_00bea900(int param_1,byte *param_2)

{
  ushort uVar1;
  
  while( true ) {
    while (uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*param_2 * 2), (uVar1 & 0x20) != 0) {
      if ((*(byte *)(*(int *)(param_1 + 4) + (uint)param_2[1] * 2) & 8) == 0) {
        param_2 = param_2 + 2;
      }
      else {
        param_2 = param_2 + 1;
      }
    }
    if ((uVar1 & 0x307) == 0) break;
    param_2 = param_2 + 1;
  }
  return;
}



// --- FUN_00bea940 @ 00bea940 (43 bytes) ---

void FUN_00bea940(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = (uint)*param_2;
  bVar1 = *(byte *)(iVar2 + uVar3 * 2);
  while (((bVar1 & 0x10) != 0 && ((*(byte *)(iVar2 + uVar3 * 2) & 8) == 0))) {
    uVar3 = (uint)param_2[1];
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(iVar2 + uVar3 * 2);
  }
  return;
}



// --- FUN_00bea970 @ 00bea970 (87 bytes) ---

byte * FUN_00bea970(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  bVar2 = param_2[1];
  iVar4 = *(int *)(param_1 + 4);
  pbVar6 = param_2 + 1;
  iVar5 = (uint)bVar2 * 2;
  bVar3 = *(byte *)(iVar5 + iVar4);
  while( true ) {
    if (((bVar3 & 8) != 0) || (bVar2 == *param_2)) {
      if (*pbVar6 == *param_2) {
        pbVar6 = pbVar6 + 1;
      }
      return pbVar6;
    }
    if (((*(byte *)(iVar4 + iVar5) & 0x20) != 0) &&
       (pbVar1 = pbVar6 + 1, pbVar6 = pbVar6 + 1, (*(byte *)(iVar4 + (uint)*pbVar1 * 2) & 8) != 0))
    break;
    bVar2 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    iVar5 = (uint)bVar2 * 2;
    bVar3 = *(byte *)(iVar5 + iVar4);
  }
  return pbVar6;
}



// --- FUN_00bea9d0 @ 00bea9d0 (911 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bea9d0(int param_1,byte *param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  byte bVar7;
  char cVar8;
  byte *pbVar9;
  char *pcVar10;
  byte bVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 uVar17;
  byte *local_8;
  
  bVar3 = 0;
  piVar4 = (int *)FUN_00bdad40();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  pbVar9 = param_4;
  do {
    bVar11 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while (bVar11 != 0);
  iVar5 = FUN_00bdab80(piVar4,pbVar9 + (1 - (int)(param_4 + 1)));
  iVar16 = 0;
  if (iVar5 == 0) {
LAB_00bead0f:
    FUN_00bdab40(piVar4);
    return 0;
  }
LAB_00beaa30:
  do {
    while( true ) {
      bVar11 = *param_4;
      iVar5 = *(int *)(param_1 + 4);
      uVar2 = *(ushort *)(iVar5 + (uint)bVar11 * 2);
      if ((uVar2 & 0x40) == 0) break;
      param_4 = param_4 + 1;
      bVar7 = *param_4;
      uVar2 = *(ushort *)(iVar5 + (uint)bVar7 * 2);
      while (((uVar2 & 8) == 0 && (bVar7 != bVar11))) {
        if ((uVar2 & 0x20) != 0) {
          bVar7 = param_4[1];
          param_4 = param_4 + 1;
          if ((*(byte *)(iVar5 + (uint)bVar7 * 2) & 8) != 0) break;
        }
        param_4 = param_4 + 1;
        *(byte *)(iVar16 + piVar4[1]) = bVar7;
        iVar16 = iVar16 + 1;
        bVar7 = *param_4;
        iVar5 = *(int *)(param_1 + 4);
        uVar2 = *(ushort *)(iVar5 + (uint)bVar7 * 2);
      }
      if (*param_4 == bVar11) {
        param_4 = param_4 + 1;
      }
    }
    if ((uVar2 & 0x400) != 0) {
      bVar7 = param_4[1];
      param_4 = param_4 + 1;
      bVar1 = *(byte *)(iVar5 + (uint)bVar7 * 2);
      while (((bVar1 & 8) == 0 &&
             ((pbVar9 = param_4, bVar7 != bVar11 || (pbVar9 = param_4 + 1, param_4[1] == bVar11)))))
      {
        param_4 = pbVar9 + 1;
        *(byte *)(iVar16 + piVar4[1]) = *pbVar9;
        iVar16 = iVar16 + 1;
        bVar7 = *param_4;
        bVar1 = *(byte *)(*(int *)(param_1 + 4) + (uint)bVar7 * 2);
      }
      if (*param_4 == bVar11) {
        param_4 = param_4 + 1;
      }
      goto LAB_00beaa30;
    }
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 8) != 0) {
LAB_00bead2a:
        *(undefined1 *)(iVar16 + piVar4[1]) = 0;
        if (*param_3 != 0) {
          FUN_00bc1370(*param_3);
        }
        *param_3 = piVar4[1];
        FUN_00bc1370(piVar4);
        return 1;
      }
      if (bVar11 != 0x24) {
        *(byte *)(iVar16 + piVar4[1]) = bVar11;
        param_4 = param_4 + 1;
        iVar16 = iVar16 + 1;
        goto LAB_00beaa30;
      }
      pbVar9 = param_4 + 1;
      local_8 = (byte *)0x0;
      if (*pbVar9 == 0x7b) {
        bVar11 = 0x7d;
        pbVar9 = param_4 + 2;
      }
      else if (*pbVar9 == 0x28) {
        bVar11 = 0x29;
        pbVar9 = param_4 + 2;
      }
      else {
        bVar11 = 0;
      }
      uVar2 = *(ushort *)(iVar5 + (uint)*pbVar9 * 2);
      pbVar13 = pbVar9;
      while ((uVar2 & 0x107) != 0) {
        pbVar15 = pbVar13 + 1;
        pbVar13 = pbVar13 + 1;
        uVar2 = *(ushort *)(iVar5 + (uint)*pbVar15 * 2);
      }
      pbVar12 = param_2;
      pbVar15 = pbVar13;
      pbVar14 = pbVar9;
      if ((*pbVar13 == 0x3a) && (pbVar13[1] == 0x3a)) {
        *pbVar13 = 0;
        pbVar14 = pbVar13 + 2;
        bVar3 = 0x3a;
        uVar2 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*pbVar14 * 2);
        pbVar15 = pbVar14;
        while (pbVar12 = pbVar9, local_8 = pbVar13, (uVar2 & 0x107) != 0) {
          pbVar12 = pbVar15 + 1;
          pbVar15 = pbVar15 + 1;
          uVar2 = *(ushort *)(*(int *)(param_1 + 4) + (uint)*pbVar12 * 2);
        }
      }
      bVar7 = *pbVar15;
      *pbVar15 = 0;
      pbVar9 = pbVar15;
      if (bVar11 == 0) {
LAB_00beac5e:
        pcVar6 = (char *)FUN_00beae90(param_1,pbVar12,pbVar14);
        if (local_8 != (byte *)0x0) {
          *local_8 = bVar3;
        }
        *pbVar15 = bVar7;
        if (pcVar6 != (char *)0x0) {
          pcVar10 = pcVar6;
          do {
            cVar8 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar8 != '\0');
          FUN_00bdac50(piVar4,param_4 + (int)(pcVar10 + *piVar4 + (-(int)pbVar9 - (int)(pcVar6 + 1))
                                             ));
          cVar8 = *pcVar6;
          iVar5 = iVar16;
          if (cVar8 != '\0') {
            do {
              *(char *)(iVar5 + piVar4[1]) = cVar8;
              iVar5 = iVar5 + 1;
              cVar8 = pcVar6[iVar5 - iVar16];
            } while (cVar8 != '\0');
          }
          *pbVar15 = bVar7;
          param_4 = pbVar9;
          iVar16 = iVar5;
          goto LAB_00beaa30;
        }
        uVar17 = 0x68;
      }
      else {
        if (bVar7 == bVar11) {
          pbVar9 = pbVar15 + 1;
          goto LAB_00beac5e;
        }
        uVar17 = 0x66;
      }
      FUN_00bbf3d0(0xe,0x65,uVar17,0,0);
      goto LAB_00bead0f;
    }
    bVar11 = param_4[1];
    param_4 = param_4 + 2;
    if ((*(byte *)(iVar5 + (uint)bVar11 * 2) & 8) != 0) goto LAB_00bead2a;
    if (bVar11 == 0x72) {
      *(undefined1 *)(iVar16 + piVar4[1]) = 0xd;
      iVar16 = iVar16 + 1;
    }
    else if (bVar11 == 0x6e) {
      *(undefined1 *)(iVar16 + piVar4[1]) = 10;
      iVar16 = iVar16 + 1;
    }
    else if (bVar11 == 0x62) {
      *(undefined1 *)(iVar16 + piVar4[1]) = 8;
      iVar16 = iVar16 + 1;
    }
    else {
      if (bVar11 == 0x74) {
        bVar11 = 9;
      }
      *(byte *)(iVar16 + piVar4[1]) = bVar11;
      iVar16 = iVar16 + 1;
    }
  } while( true );
}



// --- FUN_00bead60 @ 00bead60 (96 bytes) ---

undefined4 FUN_00bead60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2[2];
  *param_3 = *param_2;
  iVar2 = FUN_00bc7480(uVar1,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00bc47f0(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar2 != 0) {
    FUN_00bc71f0(uVar1,iVar2);
    FUN_00bc1370(*(undefined4 *)(iVar2 + 4));
    FUN_00bc1370(*(undefined4 *)(iVar2 + 8));
    FUN_00bc1370(iVar2);
  }
  return 1;
}



// --- FUN_00beadc0 @ 00beadc0 (64 bytes) ---

void FUN_00beadc0(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_00bc4780(*(undefined4 *)(param_1 + 8),&LAB_00beb130,*(undefined4 *)(param_1 + 8));
    FUN_00bc4760(*(undefined4 *)(param_1 + 8),&LAB_00beb150);
    FUN_00bc47a0(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_00beae00 @ 00beae00 (62 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00beae00(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c [3];
  
  local_c[2] = 0xbeae0a;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_c[0] = param_2;
    local_c[1] = 0;
    uVar1 = FUN_00bc49a0(*(undefined4 *)(param_1 + 8),local_c);
    return uVar1;
  }
  return 0;
}



// --- FUN_00beae40 @ 00beae40 (69 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00beae40(int param_1,int param_2)

{
  int iVar1;
  int local_c [3];
  
  local_c[2] = 0xbeae4a;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_c[0] = param_2;
    local_c[1] = 0;
    iVar1 = FUN_00bc49a0(*(undefined4 *)(param_1 + 8),local_c);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return 0;
}



// --- FUN_00beae90 @ 00beae90 (201 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

char * FUN_00beae90(int param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  byte *local_c;
  char *local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbeae9a;
  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  if (param_1 == 0) {
    pcVar5 = _getenv(param_3);
    return pcVar5;
  }
  if (param_2 != (byte *)0x0) {
    local_8 = param_3;
    local_c = param_2;
    iVar2 = FUN_00bc49a0(*(undefined4 *)(param_1 + 8),&local_c);
    if (iVar2 != 0) goto LAB_00beaf37;
    pbVar3 = &DAT_00ccc590;
    do {
      bVar1 = *param_2;
      bVar6 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00beaf01:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_00beaf06;
      }
      if (bVar1 == 0) break;
      bVar1 = param_2[1];
      bVar6 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00beaf01;
      param_2 = param_2 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00beaf06:
    if ((uVar4 == 0) && (pcVar5 = _getenv(param_3), pcVar5 != (char *)0x0)) {
      return pcVar5;
    }
  }
  local_c = (byte *)0xc75fa8;
  local_8 = param_3;
  iVar2 = FUN_00bc49a0(*(undefined4 *)(param_1 + 8),&local_c);
  if (iVar2 == 0) {
    return (char *)0x0;
  }
LAB_00beaf37:
  return *(char **)(iVar2 + 8);
}



// --- FUN_00beaf60 @ 00beaf60 (51 bytes) ---

undefined4 FUN_00beaf60(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_00bc4880(FUN_00beb070,&LAB_00beb060);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00beafa0 @ 00beafa0 (186 bytes) ---

undefined4 * FUN_00beafa0(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Dst;
  char *pcVar4;
  
  iVar2 = FUN_00bc73f0();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_00bc13f0(0xc,".\\crypto\\conf\\conf_api.c",0x116);
    if (puVar3 != (undefined4 *)0x0) {
      pcVar4 = param_2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Dst = (void *)FUN_00bc13f0(pcVar4 + (1 - (int)(param_2 + 1)),".\\crypto\\conf\\conf_api.c",
                                  0x119);
      *puVar3 = _Dst;
      if (_Dst != (void *)0x0) {
        _memcpy(_Dst,param_2,(size_t)(pcVar4 + (1 - (int)(param_2 + 1))));
        puVar3[1] = 0;
        puVar3[2] = iVar2;
        iVar2 = FUN_00bc47f0(*(undefined4 *)(param_1 + 8),puVar3);
        if (iVar2 != 0) {
          FUN_00bc1300(".\\crypto\\conf\\conf_api.c",0x121,"vv == NULL");
        }
        return puVar3;
      }
    }
    FUN_00bc7270(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00bc1370(puVar3);
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_00beb070 @ 00beb070 (34 bytes) ---

uint FUN_00beb070(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00bc49d0(param_1[1]);
  iVar2 = FUN_00bc49d0(*param_1);
  return iVar2 << 2 ^ uVar1;
}



// --- FUN_00beb0a0 @ 00beb0a0 (143 bytes) ---

uint FUN_00beb0a0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  if (pbVar2 != pbVar4) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00beb0d2:
        uVar3 = -(uint)bVar5 | 1;
        goto LAB_00beb0d7;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00beb0d2;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00beb0d7:
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  pbVar4 = (byte *)param_1[1];
  if ((pbVar4 == (byte *)0x0) || (pbVar2 = (byte *)param_2[1], pbVar2 == (byte *)0x0)) {
    uVar3 = 0;
    if (pbVar4 != (byte *)param_2[1]) {
      uVar3 = (uint)(pbVar4 != (byte *)0x0) * 2 - 1;
    }
    return uVar3;
  }
  while( true ) {
    bVar1 = *pbVar4;
    bVar5 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar4[1];
    bVar5 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) break;
    pbVar4 = pbVar4 + 2;
    pbVar2 = pbVar2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return -(uint)bVar5 | 1;
}



// --- FUN_00beb1e0 @ 00beb1e0 (18 bytes) ---

void FUN_00beb1e0(undefined4 param_1)

{
  FUN_00bd8070(param_1,&DAT_00ccc628);
  return;
}



// --- FUN_00beb210 @ 00beb210 (14 bytes) ---

void FUN_00beb210(void)

{
  FUN_00bd8560(&DAT_00ccc628);
  return;
}



// --- FUN_00beb230 @ 00beb230 (97 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00beb230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_00bda2d0(param_3,&local_4,param_1);
  if (local_4 != 0) {
    iVar2 = FUN_00bcba60(local_4,uVar1,param_4,param_5,param_2,0);
    if (iVar2 != 0) {
      FUN_00bc1370(local_4);
      return 1;
    }
  }
  return 0;
}



// --- FUN_00beb2a0 @ 00beb2a0 (668 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00beb2a0(undefined4 param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *local_1cc;
  void *local_1c8;
  undefined4 local_1c4;
  void *local_1c0;
  undefined1 *local_1bc;
  size_t local_1b8;
  undefined1 *local_1b4;
  undefined1 local_1b0 [4];
  undefined1 local_1ac [4];
  int local_1a8 [9];
  undefined4 local_184 [96];
  int local_4;
  
  local_1c8 = (void *)0x0;
  puVar5 = (undefined1 *)0x0;
  local_1a8[0] = -1;
  local_1a8[1] = -1;
  local_1a8[3] = 1;
  local_4 = 0;
  iVar1 = FUN_00bdd4a0(param_1,0x2c,1,FUN_00beb600,local_1a8);
  if (iVar1 != 0) {
    return 0;
  }
  if ((local_1a8[2] == 0x10) || (local_1a8[2] == 0x11)) {
    if (param_2 == 0) {
      FUN_00bbf3d0(0xd,0xb2,0xc0,0,0);
      return 0;
    }
    iVar1 = FUN_00beb840(local_1a8[2],local_1a8[4],param_2);
  }
  else {
    iVar1 = FUN_00beb9f0(local_1a8[4],local_1a8[3],local_1a8[2]);
  }
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_1a8[0] == -1) && (local_4 == 0)) {
    return iVar1;
  }
  sVar2 = FUN_00bd2610(iVar1,&local_1c8);
  local_1b8 = sVar2;
  FUN_00bd24d0(iVar1);
  local_1c0 = local_1c8;
  if (local_1a8[0] != -1) {
    uVar3 = FUN_00bcfed0(&local_1c0,&local_1c4,local_1ac,local_1b0,sVar2);
    if ((char)uVar3 < '\0') {
      puVar4 = (undefined1 *)0x0;
      iVar1 = 0;
      goto LAB_00beb511;
    }
    local_1b8 = (int)local_1c8 + (sVar2 - (int)local_1c0);
    if ((uVar3 & 1) == 0) {
      puVar5 = (undefined1 *)(uVar3 & 0x20);
      local_1bc = puVar5;
    }
    else {
      puVar5 = (undefined1 *)0x2;
      local_1c4 = 0;
    }
    sVar2 = FUN_00bcfff0(0,local_1c4,local_1a8[0]);
  }
  iVar1 = 0;
  piVar6 = local_1a8 + local_4 * 5;
  if (0 < local_4) {
    do {
      piVar6[4] = sVar2 + piVar6[3];
      sVar2 = FUN_00bcfff0(0,sVar2 + piVar6[3],*piVar6);
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + -5;
    } while (iVar1 < local_4);
  }
  puVar4 = (undefined1 *)FUN_00bc13f0(sVar2,".\\crypto\\asn1\\asn1_gen.c",0xe5);
  iVar1 = 0;
  local_1bc = puVar4;
  if (puVar4 != (undefined1 *)0x0) {
    local_1cc = puVar4;
    if (0 < local_4) {
      puVar7 = local_184;
      do {
        FUN_00bd0050(&local_1cc,puVar7[-2],*puVar7,puVar7[-4],puVar7[-3]);
        if (puVar7[-1] != 0) {
          *local_1cc = 0;
          local_1cc = local_1cc + 1;
        }
        iVar1 = iVar1 + 1;
        puVar7 = puVar7 + 5;
      } while (iVar1 < local_4);
    }
    puVar4 = local_1bc;
    if (local_1a8[0] != -1) {
      if ((local_1a8[1] == 0) && ((local_1a8[0] == 0x10 || (local_1a8[0] == 0x11)))) {
        puVar5 = (undefined1 *)0x20;
      }
      FUN_00bd0050(&local_1cc,puVar5,local_1c4,local_1a8[0],local_1a8[1]);
    }
    _memcpy(local_1cc,local_1c0,local_1b8);
    local_1b4 = puVar4;
    iVar1 = FUN_00bd2570(0,&local_1b4,sVar2);
  }
LAB_00beb511:
  if (local_1c8 != (void *)0x0) {
    FUN_00bc1370(local_1c8);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_00bc1370(puVar4);
  }
  return iVar1;
}



