// === GrandFantasia.exe FULL DECOMPILE batch_0142.c (funcs 5641..5680 / 52225) ===

// --- FUN_00550af0 @ 00550af0 (30 bytes) ---

undefined4 FUN_00550af0(void)

{
  undefined4 uVar1;
  
  if (DAT_00d6fcd8 == 0) {
    return 0;
  }
  FUN_00550950(DAT_00d6fcd8);
  uVar1 = FUN_004b8070();
  return uVar1;
}



// --- FUN_00550b10 @ 00550b10 (79 bytes) ---

undefined4 * __thiscall FUN_00550b10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_00c72ae8;
  param_1[6] = 0;
  param_1[7] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[5] = 0;
  FUN_004b80e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- `scalar_deleting_destructor' @ 00550bc0 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR_LAB_00c72b90;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



// --- FUN_00550bf0 @ 00550bf0 (50 bytes) ---

undefined4 __fastcall FUN_00550bf0(int param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined1 local_5;
  
  local_c = 0;
  local_5 = 0;
  cVar1 = FUN_00553a70(0xb,&local_c,&local_5);
  if (cVar1 == '\0') {
    local_c = *(undefined4 *)(param_1 + 8);
  }
  return local_c;
}



// --- FUN_00550c30 @ 00550c30 (43 bytes) ---

uint FUN_00550c30(void)

{
  undefined4 uVar1;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = local_8 & 0xffffff00;
  uVar1 = FUN_00553a70(0xb,&local_c,&local_8);
  return CONCAT31((int3)((uint)uVar1 >> 8),-((char)uVar1 != '\0')) & local_8;
}



// --- FUN_00550c60 @ 00550c60 (50 bytes) ---

undefined4 __thiscall FUN_00550c60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00563200(DAT_00d6fcd8,param_2,param_3);
  (**(code **)(*param_1 + 0x6c))(uVar1);
  return uVar1;
}



// --- FUN_00550ca0 @ 00550ca0 (215 bytes) ---

undefined4 __thiscall
FUN_00550ca0(int param_1,uint param_2,char param_3,char param_4,int param_5,char param_6,int param_7
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0x38) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 == '\0') {
    if (*(int *)(iVar1 + 0x34) == 0) {
      uVar2 = FUN_00554900();
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    FUN_00554780(0x1b,0,0);
  }
  else {
    if (*(int *)(iVar1 + 0x34) == 0) {
      uVar2 = FUN_00554900();
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    FUN_00554780(0x1b,1,0);
    iVar3 = FUN_00551830();
    if (param_4 == '\0') {
      FUN_0053b160(0x13,*(undefined4 *)(iVar3 + 0x20 + param_5 * 4),0);
    }
    else if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_005548b0(0x13);
    }
    if (param_6 == '\0') {
      FUN_0053b160(0x14,*(undefined4 *)(iVar3 + 0x20 + param_7 * 4),0);
      return 1;
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_005548b0(0x14);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00550d80 @ 00550d80 (537 bytes) ---

undefined4 __thiscall
FUN_00550d80(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int local_8;
  
  if (*(int **)(param_1 + 0x38) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + (int)param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  local_8 = param_1;
  FUN_00553670(&param_2);
  iVar5 = FUN_00552100(*(undefined4 *)(iVar1 + 0x18),param_2);
  uVar2 = param_4;
  if (iVar5 == 0) {
    *param_3 = *(int *)(iVar1 + 0x1c) + -1;
    local_8 = 0;
    cVar3 = FUN_0045f720(param_4,&local_8);
    if (cVar3 == '\0') {
      cVar3 = FUN_004745e0(uVar2,&local_8);
      if (cVar3 != '\0') {
        uVar4 = 0;
        switch(local_8) {
        case 0:
          uVar4 = 0xa00;
          break;
        case 1:
          uVar4 = 0x900;
          break;
        case 2:
          uVar4 = 0x800;
          break;
        case 3:
          uVar4 = 0xb00;
        }
        *(ushort *)(param_2 + 0x18) = uVar4 | (ushort)param_6;
      }
    }
    else {
      switch(local_8) {
      case 0:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x200000;
        break;
      case 1:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x300000;
        break;
      case 2:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x400000;
        break;
      case 3:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x500000;
        break;
      case 4:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x600000;
        break;
      case 5:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x700000;
        break;
      case 6:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x800000;
        break;
      case 7:
        param_2[4] = param_2[4] & 0xf0ffffff;
        param_2[4] = param_2[4] | 0x900000;
        break;
      default:
        FUN_005380d0();
        return 0;
      case 9:
        param_2[4] = param_2[4] & 0xf00fffff;
        param_2[4] = param_2[4] | param_6 | 0x1000000;
        break;
      case 10:
        param_2[4] = param_2[4] & 0xf00fffff;
        param_2[4] = param_2[4] | param_6 | 0x2000000;
      }
    }
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    return 1;
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  return 0;
}



// --- FUN_00550fe0 @ 00550fe0 (37 bytes) ---

undefined4 __thiscall FUN_00550fe0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((iVar1 != 0) && (param_2 < *(ushort *)(iVar1 + 10))) {
    return *(undefined4 *)(*(int *)(iVar1 + 4) + param_2 * 4);
  }
  return 0;
}



// --- FUN_00551010 @ 00551010 (65 bytes) ---

void __thiscall FUN_00551010(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x38) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00551060 @ 00551060 (65 bytes) ---

void __thiscall FUN_00551060(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x48) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_005510b0 @ 005510b0 (65 bytes) ---

void __thiscall FUN_005510b0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x4c) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00551100 @ 00551100 (65 bytes) ---

void __thiscall FUN_00551100(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x5c) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00551150 @ 00551150 (85 bytes) ---

undefined4 __thiscall FUN_00551150(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  if ((param_2 < *(uint *)(param_1 + 0x38)) &&
     (*(int *)(*(int *)(param_1 + 0x44) + param_2 * 4) != 0)) {
    if (*(int *)(param_3 + 8) == 0) {
      FUN_00551100(param_3);
      *param_4 = 0;
    }
    else if (*(int *)(param_3 + 8) == 1) {
      FUN_00551060(param_3);
      *param_4 = 1;
      return 1;
    }
    return 1;
  }
  return 0;
}



// --- FUN_005511b0 @ 005511b0 (181 bytes) ---

int __thiscall FUN_005511b0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x38) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (param_3 == 0) {
    iVar2 = *(int *)(iVar1 + 0x4c);
    if (iVar2 == 0) {
      iVar1 = FUN_004d95b0(0x44);
      if (iVar1 != 0) {
        iVar1 = FUN_0056aa60(0);
        FUN_005510b0(iVar1);
        return iVar1;
      }
      FUN_005510b0(0);
      return 0;
    }
  }
  else if ((param_3 == 1) && (iVar2 = *(int *)(iVar1 + 0x38), iVar2 == 0)) {
    iVar1 = FUN_004d95b0(0x44);
    if (iVar1 != 0) {
      iVar1 = FUN_0056aa60(1);
      FUN_00551010(iVar1);
      return iVar1;
    }
    iVar2 = 0;
    FUN_00551010(0);
  }
  return iVar2;
}



// --- FUN_00551270 @ 00551270 (128 bytes) ---

undefined4 __thiscall FUN_00551270(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      FUN_005472e0(*(undefined4 *)(param_2 + 8),uVar3);
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(iVar2 + 0xc + (uint)*(ushort *)(iVar1 + 0x24) * 4);
    if (*(int *)(iVar2 + 0x5d8) != iVar1) {
      (**(code **)(**(int **)(iVar2 + 0x2238) + 0xe4))(*(int **)(iVar2 + 0x2238),0x97,iVar1);
      *(int *)(iVar2 + 0x5d8) = iVar1;
    }
    FUN_00546f90(uVar3,0);
    return 0;
  }
  uVar3 = FUN_0054fcf0(param_2);
  return uVar3;
}



// --- FUN_005512f0 @ 005512f0 (669 bytes) ---

void __thiscall FUN_005512f0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint local_c;
  uint local_8;
  
  iVar5 = param_3;
  iVar8 = *(int *)(param_3 + 0x14);
  uVar2 = *(ushort *)(param_2 + 0x60);
  uVar9 = *(uint *)(param_2 + 0x10);
  param_3 = 0;
  local_8 = 0;
  local_c = 0;
  if (uVar2 == 0) {
    if (uVar9 == 0) goto LAB_005514d8;
    iVar8 = *(int *)(*(int *)(iVar5 + 0x10) + 0x28);
    uVar7 = uVar9 & 0xf000000;
    if (uVar7 == 0) {
      uVar7 = uVar9 & 0xf00000;
      if (uVar7 < 0x600001) {
        if (uVar7 == 0x600000) {
          iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0x10);
        }
        else if (uVar7 < 0x400001) {
          if (uVar7 == 0x400000) {
            iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 8);
          }
          else if (uVar7 == 0x200000) {
            iVar8 = **(int **)(iVar8 + 0x24);
          }
          else {
            if (uVar7 != 0x300000) goto LAB_005514d8;
            iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 4);
          }
        }
        else {
          if (uVar7 != 0x500000) goto LAB_005514d8;
          iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0xc);
        }
      }
      else if (uVar7 == 0x700000) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0x14);
      }
      else if (uVar7 == 0x800000) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0x18);
      }
      else {
        if (uVar7 != 0x900000) goto LAB_005514d8;
        iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0x1c);
      }
    }
    else if (uVar7 == 0x1000000) {
      if (*(ushort *)(iVar8 + 0x2a) - 9 <= (uVar9 & 0xffff)) goto LAB_005514d8;
      iVar8 = *(int *)(*(int *)(iVar8 + 0x24) + 0x24 + (uVar9 & 0xffff) * 4);
    }
    else {
      if (uVar7 != 0x2000000) goto LAB_005514d8;
      if ((*(int *)(iVar8 + 0x34) == 0) ||
         ((uint)*(ushort *)(*(int *)(iVar8 + 0x34) + 10) <= (uVar9 & 0xffff))) goto LAB_005514d8;
      iVar8 = FUN_00550fe0(uVar9 & 0xffff);
    }
    if (iVar8 != 0) {
      param_3 = *(undefined4 *)(iVar8 + 8);
      local_8 = *(ushort *)(iVar8 + 4) >> 0xc & 3;
      local_c = *(ushort *)(iVar8 + 4) >> 8 & 0xf;
      if ((uVar9 & 0xf0000000) == 0x10000000) {
        bVar1 = *(byte *)(iVar8 + 4);
        uVar9 = FUN_00550bf0();
        uVar6 = FUN_00550c30();
        FUN_005539a0(0xb,(uint)bVar1 | uVar9 & 0xffff0000,uVar6);
      }
    }
    goto LAB_005514d8;
  }
  if ((iVar8 == 0) || (3 < (uVar2 >> 8) - 8)) goto LAB_005514d8;
  switch(uVar2 >> 8) {
  case 8:
    iVar8 = *(int *)(iVar8 + 0x18);
    goto LAB_00551531;
  case 9:
    puVar3 = *(undefined4 **)(iVar8 + 0x14);
    uVar4 = 0;
    do {
      if (puVar3 == (undefined4 *)0x0) goto LAB_005514d8;
      iVar8 = puVar3[1];
      puVar3 = (undefined4 *)*puVar3;
    } while (((iVar8 == 0) || (*(char *)(iVar8 + 0xb0) != '\x01')) ||
            (bVar11 = uVar4 != (uVar2 & 0xff), uVar4 = uVar4 + 1, bVar11));
    break;
  case 10:
    puVar3 = *(undefined4 **)(iVar8 + 0x10);
    uVar4 = 0;
    do {
      if (puVar3 == (undefined4 *)0x0) goto LAB_005514d8;
      iVar8 = puVar3[1];
      puVar3 = (undefined4 *)*puVar3;
    } while (((iVar8 == 0) || (*(char *)(iVar8 + 0xb0) != '\x01')) ||
            (bVar11 = uVar4 != (uVar2 & 0xff), uVar4 = uVar4 + 1, bVar11));
    break;
  case 0xb:
    iVar8 = *(int *)(iVar8 + 0x1c);
LAB_00551531:
    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xb0) == '\0')) goto LAB_005514d8;
  }
  if (iVar8 != 0) {
    param_3 = *(undefined4 *)(iVar8 + 0x144);
    local_8 = *(uint *)(iVar8 + 0x14c);
    local_c = *(uint *)(iVar8 + 0x148);
    if ((uVar9 & 0xf0000000) == 0x10000000) {
      uVar10 = FUN_00550c30(*(undefined4 *)(param_1 + 0x18));
      FUN_0054ccf0(iVar8,param_2,uVar10);
    }
  }
LAB_005514d8:
  *(int *)(param_2 + 0xc) = param_3;
  FUN_00552500(local_8);
  FUN_00552560(local_c);
  return;
}



// --- FUN_005515b0 @ 005515b0 (82 bytes) ---

void __fastcall FUN_005515b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
    *param_1 = &PTR_LAB_00c72b90;
    return;
  }
  *param_1 = &PTR_LAB_00c72b90;
  return;
}



// --- `scalar_deleting_destructor' @ 00551610 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall MemMapReadOnly::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapReadOnly::_scalar_deleting_destructor_(MemMapReadOnly *this,uint param_1)

{
  FUN_005515b0();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x20);
  }
  return this;
}



// --- FUN_00551640 @ 00551640 (25 bytes) ---

void __fastcall FUN_00551640(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c72ba0;
  FUN_005515b0();
  FUN_005507e0();
  return;
}



// --- FUN_00551670 @ 00551670 (188 bytes) ---

void __thiscall FUN_00551670(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  bool bVar5;
  uint local_14;
  uint local_c;
  int *local_8;
  
  bVar5 = false;
  local_14 = 0;
  if (*(short *)(param_1 + 0x4a) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x44) + local_14 * 4);
      if ((iVar1 != 0) && (local_c = 0, *(int *)(iVar1 + 0x1c) != 0)) {
        do {
          if (local_c < *(ushort *)(iVar1 + 0x2e)) {
            ppiVar4 = (int **)(*(int *)(iVar1 + 0x28) + local_c * 4);
          }
          else {
            bVar5 = true;
            local_8 = (int *)0x0;
            ppiVar4 = &local_8;
          }
          piVar2 = *ppiVar4;
          if ((bVar5) && (bVar5 = false, local_8 != (int *)0x0)) {
            LOCK();
            iVar3 = local_8[1] + -1;
            local_8[1] = iVar3;
            UNLOCK();
            if (iVar3 == 0) {
              (**(code **)(*local_8 + 4))();
            }
          }
          if (piVar2 != (int *)0x0) {
            FUN_005512f0(piVar2,param_2);
          }
          local_c = local_c + 1;
        } while (local_c < *(uint *)(iVar1 + 0x1c));
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(ushort *)(param_1 + 0x4a));
  }
  FUN_0056c7b0(param_2);
  return;
}



// --- FUN_00551730 @ 00551730 (51 bytes) ---

undefined4 * __thiscall FUN_00551730(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c72ba0;
  FUN_005515b0();
  FUN_005507e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x70);
  }
  return param_1;
}



// --- FUN_00551770 @ 00551770 (117 bytes) ---

undefined4 __thiscall FUN_00551770(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *local_8;
  
  local_8 = param_1;
  FUN_00552460(&local_8);
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (*(ushort *)(param_1 + 0x12) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)((int)param_1 + 0x4e) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&local_8);
  *param_2 = param_1[0xe];
  param_1[0xe] = param_1[0xe] + 1;
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar2 = local_8[1] + -1;
    local_8[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return 1;
}



// --- FUN_005517f0 @ 005517f0 (51 bytes) ---

undefined4 * __thiscall FUN_005517f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0054e050();
  *param_1 = &PTR_FUN_00c72ba0;
  param_1[0x14] = &PTR_LAB_00c72b98;
  FUN_004bb6c0();
  FUN_004bb6e0(param_2);
  return param_1;
}



// --- FUN_00551830 @ 00551830 (6 bytes) ---

undefined4 FUN_00551830(void)

{
  return DAT_00d721d0;
}



// --- FUN_00551860 @ 00551860 (56 bytes) ---

uint __thiscall FUN_00551860(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  if (param_2 + uVar1 <= DAT_00d3b404) {
    if ((uint)(*(int *)(param_1 + 0x20) + param_3) <= DAT_00d3b408) {
      return CONCAT31((int3)(uVar1 + param_3 >> 8),uVar1 + param_3 <= DAT_00d3b408);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_005518a0 @ 005518a0 (13 bytes) ---

void FUN_005518a0(undefined4 param_1)

{
  DAT_00d3b404 = param_1;
  return;
}



// --- FUN_005518b0 @ 005518b0 (13 bytes) ---

void FUN_005518b0(undefined4 param_1)

{
  DAT_00d3b408 = param_1;
  return;
}



// --- FUN_005518c0 @ 005518c0 (13 bytes) ---

void FUN_005518c0(undefined4 param_1)

{
  DAT_00d3b40c = param_1;
  return;
}



// --- FUN_005518d0 @ 005518d0 (69 bytes) ---

void __thiscall FUN_005518d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_2 * 0x21 + param_3;
  if (*(int *)(param_1 + 0x920 + iVar1 * 8) != param_4) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0x10c))
              (*(int **)(param_1 + 0x2238),param_2,param_3,param_4);
    *(int *)(param_1 + 0x920 + iVar1 * 8) = param_4;
  }
  return;
}



// --- FUN_00551920 @ 00551920 (134 bytes) ---

undefined1 __fastcall FUN_00551920(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x60);
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x58))();
  }
  FUN_00558a50(uVar3);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00554250();
  }
  uVar1 = *(ushort *)(param_1 + 0x2e);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x28) + uVar4 * 4) == 0) break;
      uVar2 = FUN_005534b0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  if ((*(char *)(DAT_00d721cc + 0x1c) != '\0') && (uVar4 < DAT_00d3b40c)) {
    FUN_00552600(uVar4);
  }
  return uVar2;
}



// --- FUN_005519b0 @ 005519b0 (79 bytes) ---

void __fastcall FUN_005519b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  
  uVar4 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar1 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}



// --- FUN_00551a00 @ 00551a00 (116 bytes) ---

void FUN_00551a00(int param_1)

{
  int *piVar1;
  
  DAT_00d721cc = param_1;
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0xac);
    if (DAT_00d721c8 != (int *)0x0) {
      (**(code **)(*DAT_00d721c8 + 8))(DAT_00d721c8);
    }
    DAT_00d721c8 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    DAT_00d721d0 = *(undefined4 *)(DAT_00d721cc + 0x6d0);
    return;
  }
  if (DAT_00d721c8 != (int *)0x0) {
    (**(code **)(*DAT_00d721c8 + 8))(DAT_00d721c8);
  }
  DAT_00d721c8 = (int *)0x0;
  DAT_00d721d0 = 0;
  return;
}



// --- FUN_00551a80 @ 00551a80 (672 bytes) ---

undefined4 __thiscall FUN_00551a80(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint local_c;
  int local_8;
  
  piVar3 = param_2;
  local_8 = *param_2;
  local_c = param_2[3];
  iVar9 = param_2[1];
  if (*(int **)(param_1 + 0x48) == (int *)0x0) {
    puVar1 = (undefined4 *)(DAT_00d721d0 + 0x20e8);
    if (*(int *)(DAT_00d721d0 + 0x20e8) != 0) {
      puVar2 = (undefined4 *)(DAT_00d721d0 + 0x2238);
      *puVar1 = 0;
      (**(code **)(*(int *)*puVar2 + 0x1ac))((int *)*puVar2,*puVar1);
    }
  }
  else {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 0x40))();
    iVar6 = DAT_00d721d0;
    piVar7 = (int *)(DAT_00d721d0 + 0x20e8);
    if (*(int *)(DAT_00d721d0 + 0x20e8) != iVar5) {
      *piVar7 = iVar5;
      (**(code **)(**(int **)(iVar6 + 0x2238) + 0x1ac))(*(int **)(iVar6 + 0x2238),*piVar7);
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x30))(piVar3,*(undefined4 *)(param_1 + 0x48),0);
    }
  }
  if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
    puVar1 = (undefined4 *)(DAT_00d721d0 + 0x20e0);
    if (*(int *)(DAT_00d721d0 + 0x20e0) != 0) {
      puVar2 = (undefined4 *)(DAT_00d721d0 + 0x2238);
      *puVar1 = 0;
      (**(code **)(*(int *)*puVar2 + 0x170))((int *)*puVar2,*puVar1);
    }
    iVar6 = DAT_00d721d0;
    if (iVar9 == 0) {
      if (local_c == 0) {
        iVar9 = *(int *)(*(int *)(local_8 + 0xb8) + 0x40);
      }
      else {
        iVar9 = *(int *)(local_c + 0x28);
      }
    }
    iVar5 = *(int *)(iVar9 + 0xc);
    if (iVar5 == 0) {
      iVar9 = *(int *)(iVar9 + 0x10);
      if ((iVar9 != 0) &&
         ((*(char *)(DAT_00d721d0 + 0x20f7) == '\0' || (*(int *)(DAT_00d721d0 + 0x2100) != iVar9))))
      {
        piVar3 = *(int **)(DAT_00d721d0 + 0x2238);
        *(int *)(DAT_00d721d0 + 0x2100) = iVar9;
        *(undefined1 *)(iVar6 + 0x20f7) = 1;
        (**(code **)(*piVar3 + 0x15c))(piVar3,iVar9);
      }
    }
    else if ((*(char *)(DAT_00d721d0 + 0x20f7) != '\0') ||
            (*(int *)(DAT_00d721d0 + 0x20f8) != iVar5)) {
      *(int *)(DAT_00d721d0 + 0x20f8) = iVar5;
      *(undefined1 *)(iVar6 + 0x20f7) = 0;
      (**(code **)(**(int **)(iVar6 + 0x2238) + 0x164))(*(int **)(iVar6 + 0x2238),iVar5);
      return 0;
    }
  }
  else {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x48))();
    iVar9 = DAT_00d721d0;
    piVar7 = (int *)(DAT_00d721d0 + 0x20e0);
    if (*piVar7 != iVar6) {
      *piVar7 = iVar6;
      (**(code **)(**(int **)(iVar9 + 0x2238) + 0x170))(*(int **)(iVar9 + 0x2238),*piVar7);
    }
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x30))(piVar3,*(undefined4 *)(param_1 + 0x5c),0);
    }
    uVar8 = 0;
    if (DAT_00d3b404 != 0) {
      local_8 = 0;
      do {
        iVar9 = local_8 + DAT_00d721d0;
        if (*(uint *)(local_8 + 0x978 + DAT_00d721d0) != uVar8) {
          (**(code **)(**(int **)(DAT_00d721d0 + 0x2238) + 0x10c))
                    (*(int **)(DAT_00d721d0 + 0x2238),uVar8,0xb,uVar8);
          *(uint *)(iVar9 + 0x978) = uVar8;
        }
        iVar9 = 0;
        if (((uVar8 < *(uint *)(param_1 + 0x1c)) &&
            (iVar6 = *(int *)(*(int *)(param_1 + 0x28) + uVar8 * 4), iVar6 != 0)) &&
           (*(int *)(iVar6 + 0x14) != 0)) {
          local_c = 0;
          param_2 = (int *)((uint)param_2 & 0xffffff);
          cVar4 = FUN_00553a70(0x18,&local_c,(int)&param_2 + 3);
          if ((cVar4 != '\0') && ((local_c & 0x100) != 0)) {
            iVar9 = 0x100;
          }
        }
        iVar6 = local_8 + DAT_00d721d0;
        if (*(int *)(local_8 + 0x9e0 + DAT_00d721d0) != iVar9) {
          (**(code **)(**(int **)(DAT_00d721d0 + 0x2238) + 0x10c))
                    (*(int **)(DAT_00d721d0 + 0x2238),uVar8,0x18,iVar9);
          *(int *)(iVar6 + 0x9e0) = iVar9;
        }
        local_8 = local_8 + 0x108;
        uVar8 = uVar8 + 1;
      } while (uVar8 < DAT_00d3b404);
      return 0;
    }
  }
  return 0;
}



// --- FUN_00551d30 @ 00551d30 (24 bytes) ---

void __fastcall FUN_00551d30(int param_1)

{
  FUN_005519b0();
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_00551d50 @ 00551d50 (364 bytes) ---

int __fastcall FUN_00551d50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c72c4c;
  FUN_005549e0(param_1[0xd]);
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  FUN_004d98b0(param_1[0xf]);
  FUN_004d98b0(param_1[0x10]);
  FUN_004d98b0(param_1[0x11]);
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x12] = 0;
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x13] = 0;
  }
  FUN_004d98b0(param_1[0x14]);
  FUN_004d98b0(param_1[0x15]);
  FUN_004d98b0(param_1[0x16]);
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x17] = 0;
  }
  FUN_005519b0();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[9] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[10]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  iVar2 = DAT_00d6f980;
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return iVar2;
}



// --- FUN_00551ec0 @ 00551ec0 (113 bytes) ---

int * __thiscall FUN_00551ec0(int *param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_00551d50();
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x68);
    }
  }
  else {
    param_1 = param_1 + -1;
    iVar1 = *param_1;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00551d50();
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1,0x68);
      return param_1;
    }
  }
  return param_1;
}



// --- FUN_00551f40 @ 00551f40 (107 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00551f40(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  _DAT_00d721f0 = GetCurrentThreadId();
  _DAT_00d721f4 = _DAT_00d721f4 + 1;
  DAT_00d721d4 = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d721d4 == (undefined4 *)0x0) {
    DAT_00d721d4 = (undefined4 *)0x0;
  }
  else {
    *DAT_00d721d4 = 0;
    DAT_00d721d4[1] = 0;
    DAT_00d721d4[2] = 0;
    DAT_00d721d4[3] = 0;
    DAT_00d721d4[4] = 8;
    DAT_00d721d4[5] = 8;
  }
  _DAT_00d721f4 = _DAT_00d721f4 + -1;
  if (_DAT_00d721f4 == 0) {
    _DAT_00d721f0 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  return;
}



// --- FUN_00551fb0 @ 00551fb0 (331 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00551fb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x61) == '\0') {
    (**(code **)*param_1)(1);
    return;
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x12] = 0;
  }
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x13] = 0;
  }
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x17] = 0;
  }
  FUN_005549e0(param_1[0xd]);
  param_1[0xd] = 0;
  FUN_004d98b0(param_1[0xf]);
  param_1[0xf] = 0;
  FUN_004d98b0(param_1[0x10]);
  param_1[0x10] = 0;
  FUN_004d98b0(param_1[0x11]);
  param_1[0x11] = 0;
  FUN_004d98b0(param_1[0x14]);
  param_1[0x14] = 0;
  FUN_004d98b0(param_1[0x15]);
  param_1[0x15] = 0;
  FUN_004d98b0(param_1[0x16]);
  param_1[0x16] = 0;
  FUN_005519b0();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  _DAT_00d721f0 = GetCurrentThreadId();
  _DAT_00d721f4 = _DAT_00d721f4 + 1;
  local_8 = param_1;
  FUN_00553590(&local_8);
  _DAT_00d721f4 = _DAT_00d721f4 + -1;
  if (_DAT_00d721f4 == 0) {
    _DAT_00d721f0 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d721d8);
  return;
}



// --- FUN_00552100 @ 00552100 (274 bytes) ---

int __thiscall FUN_00552100(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_3;
  if (DAT_00d3b40c <= param_2) {
    return 1;
  }
  if (param_2 < DAT_00d3b404) {
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    FUN_004129e0(param_2,&param_3);
    if (piVar2 == (int *)0x0) goto LAB_005521df;
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    if (*(ushort *)(param_1 + 0x2c) <= (ushort)param_2) {
      FUN_004143a0((uint)*(ushort *)(param_1 + 0x32) + (param_2 & 0xffff));
    }
    FUN_004129e0(param_2 & 0xffff,&param_3);
    if (piVar2 == (int *)0x0) {
LAB_005521df:
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != param_2 + 1) {
        return 0;
      }
      if (iVar1 == 0) {
        return 0;
      }
      do {
        if (*(int *)(*(int *)(param_1 + 0x28) + -4 + iVar1 * 4) == 0) {
          *(int *)(param_1 + 0x18) = iVar1 + -1;
          return 0;
        }
      } while (iVar1 != 0);
      return iVar1;
    }
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar2[2] = param_2;
  if (*(uint *)(param_1 + 0x18) == param_2) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) + 1;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  if (piVar2[3] == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 0;
}



