// === GrandFantasia.exe FULL DECOMPILE batch_0065.c (funcs 2561..2600 / 52225) ===

// --- FUN_004717c0 @ 004717c0 (174 bytes) ---

int * __thiscall FUN_004717c0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 & 2) != 0) {
    piVar1 = param_1 + -1;
    iVar2 = *piVar1;
    piVar3 = param_1 + iVar2 * 5;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar3[-5] = (int)&PTR_FUN_00c4c060;
      FUN_004d96c0(piVar3[-3],8);
      FUN_004d96c0(piVar3[-2],0x10);
      FUN_004d96c0(piVar3[-1],8);
      piVar3 = piVar3 + -5;
    }
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(piVar1,0x14);
    }
    return piVar1;
  }
  *param_1 = (int)&PTR_FUN_00c4c060;
  FUN_004d96c0(param_1[2],8);
  FUN_004d96c0(param_1[3],0x10);
  FUN_004d96c0(param_1[4],8);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00471880 @ 00471880 (44 bytes) ---

undefined4 * __thiscall FUN_00471880(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4c068;
  FUN_00468100();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_004718b0 @ 004718b0 (81 bytes) ---

undefined4 * FUN_004718b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00469590();
    *puVar1 = &PTR_FUN_00c4c068;
    FUN_004695b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004695b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00471910 @ 00471910 (79 bytes) ---

void __fastcall FUN_00471910(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4c108;
  FUN_004d96c0(param_1[4],0xc);
  FUN_004d96c0(param_1[5],8);
  FUN_004d96c0(param_1[6],0x10);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_00471970 @ 00471970 (106 bytes) ---

int * __thiscall FUN_00471970(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0045a100(param_2,param_3);
  iVar3 = FUN_004d95b0(0x38);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0046ba80(*(undefined4 *)(param_1 + 8));
  }
  piVar2 = *(int **)(param_2 + 8);
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_2 + 8) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_004719e0 @ 004719e0 (63 bytes) ---

undefined1 __thiscall FUN_004719e0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = 8;
  do {
    (**(code **)(**(int **)(uVar2 + *(int *)(param_1 + 8)) + 0x18))(param_2);
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x38);
  return 1;
}



// --- FUN_00471a20 @ 00471a20 (122 bytes) ---

void __thiscall FUN_00471a20(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0045bcc0(param_2);
  uVar2 = 0;
  if (*(short *)(param_1 + 0x132) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 300) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x132));
  }
  if (*(short *)(param_1 + 0x142) != 0) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x13c) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x142));
  }
  return;
}



// --- FUN_00471aa0 @ 00471aa0 (121 bytes) ---

uint * FUN_00471aa0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar1 = (uint *)FUN_00401370(4);
  }
  else {
    uVar2 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x14);
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  }
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    iVar4 = param_1 - 1;
    puVar3 = puVar1;
    if (-1 < iVar4) {
      do {
        *puVar3 = (uint)&PTR_FUN_00c4c060;
        *(undefined2 *)(puVar3 + 1) = 0;
        *(undefined2 *)((int)puVar3 + 6) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3 = puVar3 + 5;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return puVar1;
    }
  }
  return puVar1;
}



// --- FUN_00471b20 @ 00471b20 (523 bytes) ---

void __thiscall FUN_00471b20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_6;
  char local_5;
  
  iVar1 = param_2;
  local_20 = param_1;
  FUN_0046f030(param_2);
  local_6 = *(undefined1 *)(param_1 + 0xac);
  iVar4 = *(int *)(iVar1 + 0x18c);
  param_2 = 1;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,&local_6,1,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  local_14 = (uint)*(ushort *)(param_1 + 0xbe);
  iVar4 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,&local_14,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  local_10 = 0;
  if (local_14 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xb8) + local_10 * 4);
      if (iVar4 == 0) {
        local_c = 0;
      }
      else {
        local_c = (uint)*(ushort *)(iVar4 + 4);
      }
      iVar2 = *(int *)(iVar1 + 0x18c);
      param_2 = 2;
      iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,&local_c,2,&param_2,1);
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
      if ((short)local_c != 0) {
        local_18 = *(int *)(iVar4 + 0xc);
        local_28 = *(int *)(iVar4 + 8);
        local_1c = (uint)*(ushort *)(iVar4 + 6);
        iVar4 = *(int *)(iVar1 + 0x18c);
        local_24 = 1;
        param_2._3_1_ = local_28 != 0;
        iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,(int)&param_2 + 3,1,&local_24,1);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
        if (param_2._3_1_ != '\0') {
          uVar5 = 0;
          if ((short)local_c != 0) {
            do {
              FUN_0046cd00(iVar1);
              uVar5 = uVar5 + 1;
            } while (uVar5 < (local_c & 0xffff));
          }
        }
        local_5 = local_18 != 0;
        iVar4 = *(int *)(iVar1 + 0x18c);
        local_28 = 1;
        iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,&local_5,1,&local_28,1);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
        if (local_5 != '\0') {
          uVar5 = 0;
          if ((short)local_c != 0) {
            do {
              FUN_00455b80(iVar1);
              uVar5 = uVar5 + 1;
            } while (uVar5 < (local_c & 0xffff));
          }
        }
        iVar4 = *(int *)(iVar1 + 0x18c);
        local_28 = 2;
        iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,&local_1c,2,&local_28,1);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
        if ((short)local_1c != 0) {
          for (iVar4 = (local_1c & 0xffff) * (local_c & 0xffff); iVar4 != 0; iVar4 = iVar4 + -1) {
            FUN_0046cd00(iVar1);
          }
        }
      }
      local_10 = local_10 + 1;
      param_1 = local_20;
    } while (local_10 < local_14);
  }
  return;
}



// --- FUN_00471d30 @ 00471d30 (422 bytes) ---

uint __thiscall FUN_00471d30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_1c;
  uint local_14;
  int local_c;
  int local_8;
  
  uVar3 = FUN_0046ebb0(param_2);
  if (((((char)uVar3 == '\0') ||
       (uVar3 = CONCAT31((int3)(uVar3 >> 8),*(char *)(param_2 + 0xac)),
       *(char *)(param_2 + 0xac) != *(char *)(param_1 + 0xac))) ||
      (uVar3 = (uint)*(ushort *)(param_2 + 0xc0), uVar3 != *(ushort *)(param_1 + 0xc0))) ||
     (*(short *)(param_2 + 0xbe) != *(short *)(param_1 + 0xbe))) {
    return uVar3 & 0xffffff00;
  }
  local_1c = 0;
  uVar4 = uVar3;
  if (uVar3 != 0) {
    piVar6 = *(int **)(param_1 + 0xb8);
    iVar11 = *(int *)(param_2 + 0xb8) - (int)piVar6;
    do {
      uVar4 = *(uint *)(iVar11 + (int)piVar6);
      iVar8 = *piVar6;
      if (uVar4 == 0) {
        if (iVar8 != 0) goto LAB_00471ed4;
      }
      else {
        if (iVar8 == 0) {
LAB_00471ed4:
          return uVar4 & 0xffffff00;
        }
        uVar7 = (uint)*(ushort *)(uVar4 + 4);
        uVar9 = (uint)*(ushort *)(uVar4 + 6);
        if ((uVar7 != *(ushort *)(iVar8 + 4)) || (uVar9 != *(ushort *)(iVar8 + 6)))
        goto LAB_00471ed4;
        iVar5 = *(int *)(uVar4 + 8);
        local_8 = *(int *)(uVar4 + 0xc);
        iVar1 = *(int *)(uVar4 + 0x10);
        iVar2 = *(int *)(iVar8 + 0x10);
        local_14 = 0;
        if (uVar7 != 0) {
          iVar12 = *(int *)(iVar8 + 8) - iVar5;
          iVar8 = *(int *)(iVar8 + 0xc) - local_8;
          local_c = iVar1;
          do {
            uVar4 = FUN_004192d0(iVar12 + iVar5);
            if (((char)uVar4 != '\0') ||
               (uVar4 = FUN_0042bc10(iVar8 + local_8), (char)uVar4 != '\0')) goto LAB_00471ed4;
            uVar13 = 0;
            if (uVar9 != 0) {
              iVar10 = local_c;
              do {
                uVar4 = FUN_004192d0((iVar2 - iVar1) + iVar10);
                if ((char)uVar4 != '\0') goto LAB_00471ed4;
                uVar13 = uVar13 + 1;
                iVar10 = iVar10 + 8;
              } while (uVar13 < uVar9);
            }
            iVar5 = iVar5 + 8;
            local_8 = local_8 + 0x10;
            local_c = local_c + uVar9 * 8;
            local_14 = local_14 + 1;
          } while (local_14 < uVar7);
        }
      }
      uVar4 = local_1c + 1;
      piVar6 = piVar6 + 1;
      local_1c = uVar4;
    } while (uVar4 < uVar3);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



// --- FUN_00471ee0 @ 00471ee0 (35 bytes) ---

undefined4 __thiscall FUN_00471ee0(undefined4 param_1,byte param_2)

{
  FUN_00471910();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_00471f10 @ 00471f10 (80 bytes) ---

undefined4 * FUN_00471f10(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00459f40();
    *puVar1 = &PTR_FUN_00c4c108;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
  }
  FUN_00471970(puVar1,param_1);
  return puVar1;
}



// --- FUN_00471fa0 @ 00471fa0 (408 bytes) ---

void __thiscall FUN_00471fa0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  undefined4 local_c;
  char local_6;
  char local_5;
  
  FUN_0045a1c0(param_2);
  iVar4 = *(int *)(param_2 + 0x188);
  puVar1 = (ushort *)(param_1 + 0xc);
  local_c = 2;
  iVar2 = (**(code **)(iVar4 + 8))(iVar4,puVar1,2,&local_c,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  uVar3 = FUN_004d9620((uint)*puVar1 * 0xc);
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  if (*puVar1 != 0) {
    do {
      FUN_004559e0(param_2);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar4 + 8))(iVar4,&local_5,1,&local_c,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  if (local_5 != '\0') {
    uVar3 = FUN_004d9620((uint)*puVar1 * 8);
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    if (*puVar1 != 0) {
      do {
        FUN_0046cca0(param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar1);
    }
  }
  iVar4 = *(int *)(param_2 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar4 + 8))(iVar4,&local_6,1,&local_c,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  if (local_6 != '\0') {
    uVar6 = *puVar1;
    iVar4 = FUN_004d9620((uint)uVar6 * 0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar2 = uVar6 - 1;
      if (-1 < iVar2) {
        puVar5 = (undefined4 *)(iVar4 + 8);
        do {
          puVar5[-2] = 0;
          iVar2 = iVar2 + -1;
          puVar5[-1] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5 = puVar5 + 4;
        } while (-1 < iVar2);
      }
    }
    uVar6 = 0;
    *(int *)(param_1 + 0x18) = iVar4;
    if (*puVar1 != 0) {
      do {
        FUN_00455ae0(param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar1);
    }
  }
  FUN_004571e0();
  return;
}



// --- FUN_00472140 @ 00472140 (132 bytes) ---

int * __thiscall FUN_00472140(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_00a77a20(param_2);
  piVar4 = (int *)FUN_00456460();
  piVar6 = piVar4;
  while (piVar4 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 8);
    piVar4 = (int *)((int)piVar4 + -1);
    piVar5 = (int *)FUN_00456430();
    piVar6 = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x48))();
      piVar2 = *(int **)(iVar1 + 8 + (int)piVar6 * 4);
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        *(int **)(iVar1 + 8 + (int)piVar6 * 4) = piVar5;
        piVar5 = piVar5 + 1;
        LOCK();
        piVar6 = (int *)*piVar5;
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
    }
  }
  return piVar6;
}



// --- FUN_004721d0 @ 004721d0 (421 bytes) ---

void __thiscall FUN_004721d0(int param_1,int *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  piVar2 = param_2;
  FUN_00a77a20(param_2);
  local_14 = piVar2[99];
  puVar1 = (ushort *)(param_1 + 0xc);
  local_c = 2;
  iVar3 = (**(code **)(local_14 + 0xc))(local_14,puVar1,2,&local_c,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_c = 0;
  if (*puVar1 != 0) {
    do {
      FUN_00455a60(piVar2);
      local_c = local_c + 1;
    } while ((ushort)local_c < *puVar1);
  }
  local_c = piVar2[99];
  local_14 = 1;
  param_2._3_1_ = *(int *)(param_1 + 0x14) != 0;
  iVar3 = (**(code **)(local_c + 0xc))(local_c,(int)&param_2 + 3,1,&local_14,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  if ((param_2._3_1_ != '\0') && (local_c = 0, *puVar1 != 0)) {
    do {
      FUN_0046cd00(piVar2);
      local_c = local_c + 1;
    } while ((ushort)local_c < *puVar1);
  }
  local_5 = *(int *)(param_1 + 0x18) != 0;
  local_c = piVar2[99];
  local_14 = 1;
  iVar3 = (**(code **)(local_c + 0xc))(local_c,&local_5,1,&local_14,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar3;
  if ((local_5 != '\0') && (local_c = 0, *puVar1 != 0)) {
    do {
      FUN_00455b80(piVar2);
      local_c = local_c + 1;
    } while ((ushort)local_c < *puVar1);
  }
  iVar3 = piVar2[99];
  local_10 = 0xc;
  local_14 = 4;
  iVar4 = (**(code **)(iVar3 + 0xc))(iVar3,&local_10,4,&local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar4;
  if ((local_10 != 0) && (uVar6 = 0, local_10 != 0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 8) + 8 + uVar5 * 4));
      uVar6 = uVar6 + 1;
      uVar5 = uVar6 & 0xffff;
    } while (uVar5 < local_10);
  }
  return;
}



// --- FUN_00472380 @ 00472380 (459 bytes) ---

uint __thiscall FUN_00472380(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  
  uVar5 = FUN_00459f80(param_2);
  if ((char)uVar5 == '\0') {
LAB_00472398:
    return uVar5 & 0xffffff00;
  }
  uVar9 = *(ushort *)(param_1 + 0xc);
  uVar5 = (uint)uVar9;
  if (uVar9 != *(ushort *)(param_2 + 0xc)) goto LAB_00472398;
  uVar8 = 0;
  if (uVar9 != 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar4 = *(int *)(param_1 + 0x10);
    do {
      iVar7 = (uint)uVar8 * 0xc;
      fVar1 = *(float *)(iVar3 + iVar7);
      fVar2 = *(float *)(iVar4 + iVar7);
      uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
      fVar1 = *(float *)(iVar3 + 4 + iVar7);
      fVar2 = *(float *)(iVar4 + 4 + iVar7);
      uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
      fVar1 = *(float *)(iVar3 + 8 + iVar7);
      fVar2 = *(float *)(iVar4 + 8 + iVar7);
      uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar9);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
LAB_00472424:
    if (*(int *)(param_2 + 0x14) != 0) goto LAB_00472548;
    if (iVar3 != 0) goto LAB_00472432;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_00472548;
    if (iVar3 == 0) goto LAB_00472424;
LAB_00472432:
    uVar9 = *(ushort *)(param_1 + 0xc);
    uVar5 = (uint)uVar9;
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar5 = param_2;
      do {
        iVar4 = (uint)uVar8 * 8;
        fVar1 = *(float *)(*(int *)(param_2 + 0x14) + iVar4);
        fVar2 = *(float *)(iVar4 + iVar3);
        uVar6 = (undefined2)(uVar5 >> 0x10);
        uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        fVar1 = *(float *)(*(int *)(param_2 + 0x14) + 4 + iVar4);
        fVar2 = *(float *)(iVar4 + 4 + iVar3);
        uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar9);
    }
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
LAB_004724a0:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_00472548;
    if (iVar3 != 0) goto LAB_004724ae;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_00472548;
    if (iVar3 == 0) goto LAB_004724a0;
LAB_004724ae:
    uVar9 = 0;
    if (*(ushort *)(param_1 + 0xc) != 0) {
      iVar4 = *(int *)(param_2 + 0x18);
      do {
        iVar7 = (uint)uVar9 * 0x10;
        fVar1 = *(float *)(iVar4 + iVar7);
        fVar2 = *(float *)(iVar7 + iVar3);
        uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        fVar1 = *(float *)(iVar4 + 4 + iVar7);
        fVar2 = *(float *)(iVar7 + 4 + iVar3);
        uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        fVar1 = *(float *)(iVar4 + 8 + iVar7);
        fVar2 = *(float *)(iVar7 + 8 + iVar3);
        uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        fVar1 = *(float *)(iVar4 + 0xc + iVar7);
        fVar2 = *(float *)(iVar7 + 0xc + iVar3);
        uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_00472548;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(param_1 + 0xc));
    }
  }
  uVar5 = 0;
  while (*(int *)(*(int *)(param_1 + 8) + 8 + (uVar5 & 0xffff) * 4) ==
         *(int *)(*(int *)(param_2 + 8) + 8 + (uVar5 & 0xffff) * 4)) {
    uVar5 = uVar5 + 1;
    if (0xb < (ushort)uVar5) {
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
LAB_00472548:
  return uVar5 & 0xffffff00;
}



// --- FUN_00472560 @ 00472560 (88 bytes) ---

undefined4 * __fastcall FUN_00472560(undefined4 *param_1)

{
  FUN_0046ea90();
  *param_1 = &PTR_FUN_00c4c150;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = &PTR_FUN_00c7301c;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 4;
  FUN_0045f970(4);
  param_1[0x2d] = &PTR_FUN_00c7301c;
  return param_1;
}



// --- FUN_004725f0 @ 004725f0 (172 bytes) ---

void __thiscall FUN_004725f0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00471aa0(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x14;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_004726a0 @ 004726a0 (272 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_004726a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int local_c [2];
  
  uVar4 = 0;
  *param_1 = &PTR_FUN_00c4c150;
  if (*(short *)((int)param_1 + 0xbe) != 0) {
    local_c[1] = 0;
    do {
      iVar1 = *(int *)(param_1[0x2e] + uVar4 * 4);
      FUN_00865de0(uVar4,local_c + 1);
      if (iVar1 != 0) {
        FUN_004d96c0(*(undefined4 *)(iVar1 + 8),8);
        FUN_004d96c0(*(undefined4 *)(iVar1 + 0xc),0x10);
        FUN_004d96c0(*(undefined4 *)(iVar1 + 0x10),8);
        local_c[0] = iVar1;
        FUN_00553590(local_c);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)((int)param_1 + 0xbe));
  }
  if (*(short *)(param_1 + 0x2f) != 0) {
    if (*(short *)((int)param_1 + 0xbe) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(param_1[0x2e] + (uint)uVar3 * 4) != 0) {
          *(undefined4 *)(param_1[0x2e] + (uint)uVar3 * 4) = 0;
          *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + -1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)((int)param_1 + 0xbe));
      *(undefined2 *)((int)param_1 + 0xbe) = 0;
    }
    uVar2 = param_1[0x2e];
    *(undefined2 *)(param_1 + 0x2f) = 0;
    param_1[0x2e] = 0;
    FUN_004d98b0(uVar2);
  }
  param_1[0x2d] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x2e]);
  FUN_0046ecc0();
  return;
}



// --- FUN_004727b0 @ 004727b0 (51 bytes) ---

void FUN_004727b0(void)

{
  DAT_00d6fe7c = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d6fe7c != (undefined4 *)0x0) {
    *DAT_00d6fe7c = 0;
    DAT_00d6fe7c[1] = 0;
    DAT_00d6fe7c[2] = 0;
    DAT_00d6fe7c[3] = 0;
    DAT_00d6fe7c[4] = 8;
    DAT_00d6fe7c[5] = 8;
    return;
  }
  DAT_00d6fe7c = (undefined4 *)0x0;
  return;
}



// --- FUN_004727f0 @ 004727f0 (215 bytes) ---

void __thiscall FUN_004727f0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004ba3b0(param_2);
  param_2 = FUN_0045f240(DAT_00d6fe80);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("m_bPixelAccurate",*(undefined1 *)(param_1 + 0xac));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Num Elements",*(undefined2 *)(param_1 + 0xc0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004728d0 @ 004728d0 (79 bytes) ---

void FUN_004728d0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00469750(param_1);
  param_1 = FUN_0045f240(DAT_00d6fe88);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00472920 @ 00472920 (428 bytes) ---

void __thiscall FUN_00472920(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar3 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6fe90);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usVertices",*(undefined2 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkVertex",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkTexture",*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkColor",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  uVar5 = 8;
  do {
    piVar2 = *(int **)(uVar5 + *(int *)(param_1 + 8));
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    param_2 = FUN_0045f4c0(*puVar4,piVar2);
    uVar1 = *(ushort *)(iVar3 + 10);
    if (*(ushort *)(iVar3 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x38);
  return;
}



// --- FUN_00472ad0 @ 00472ad0 (17 bytes) ---

void __fastcall FUN_00472ad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[1]);
  return;
}



// --- FUN_00472af0 @ 00472af0 (189 bytes) ---

void __fastcall FUN_00472af0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_8;
  
  uVar1 = 0;
  *param_1 = &PTR_FUN_00c4c210;
  local_8 = param_1;
  if (*(short *)((int)param_1 + 0x132) != 0) {
    local_8 = (undefined4 *)0x0;
    do {
      FUN_004129e0(uVar1,&local_8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x132));
  }
  FUN_005519b0();
  uVar1 = 0;
  if (*(short *)((int)param_1 + 0x142) != 0) {
    local_8 = (undefined4 *)0x0;
    do {
      FUN_004129e0(uVar1,&local_8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x142));
  }
  FUN_005519b0();
  param_1[0x4e] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x4f]);
  param_1[0x4a] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x4b]);
  FUN_00481880();
  return;
}



// --- FUN_00472bc0 @ 00472bc0 (500 bytes) ---

void __thiscall FUN_00472bc0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_c;
  uint local_8;
  
  FUN_004821f0(param_2,param_3);
  FUN_004143a0(*(undefined2 *)(param_1 + 0x132));
  *(undefined2 *)(param_2 + 0x136) = *(undefined2 *)(param_1 + 0x136);
  local_8 = 0;
  if (*(short *)(param_1 + 0x132) != 0) {
    do {
      uVar3 = local_8;
      piVar1 = *(int **)(*(int *)(param_1 + 300) + local_8 * 4);
      if (piVar1 == (int *)0x0) {
        local_c = (int *)0x0;
        FUN_004129e0(local_8,&local_c);
        local_8 = uVar3;
      }
      else {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
        piVar4 = (int *)(**(code **)(*piVar1 + 0xc))(param_3);
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
        local_c = piVar4;
        FUN_004129e0(local_8,&local_c);
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar2 = piVar4[1] + -1;
          piVar4[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x132));
  }
  FUN_004143a0(*(undefined2 *)(param_1 + 0x142));
  *(undefined2 *)(param_2 + 0x146) = *(undefined2 *)(param_1 + 0x146);
  local_8 = 0;
  if (*(short *)(param_1 + 0x142) != 0) {
    do {
      uVar3 = local_8;
      piVar1 = *(int **)(*(int *)(param_1 + 0x13c) + local_8 * 4);
      if (piVar1 == (int *)0x0) {
        local_c = (int *)0x0;
        FUN_004129e0(local_8,&local_c);
        local_8 = uVar3;
      }
      else {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
        piVar4 = (int *)(**(code **)(*piVar1 + 0xc))(param_3);
        if (piVar4 != (int *)0x0) {
          LOCK();
          piVar4[1] = piVar4[1] + 1;
          UNLOCK();
        }
        local_c = piVar4;
        FUN_004129e0(local_8,&local_c);
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar2 = piVar4[1] + -1;
          piVar4[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x142));
  }
  return;
}



// --- FUN_00472dc0 @ 00472dc0 (79 bytes) ---

void FUN_00472dc0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00482b10(param_1);
  param_1 = FUN_0045f240(DAT_00d6fe98);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00472e10 @ 00472e10 (38 bytes) ---

undefined4 __thiscall FUN_00472e10(undefined4 param_1,byte param_2)

{
  FUN_004726a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc4);
  }
  return param_1;
}



// --- FUN_00472e40 @ 00472e40 (31 bytes) ---

void FUN_00472e40(void)

{
  int iVar1;
  
  iVar1 = DAT_00d6fe7c;
  if (DAT_00d6fe7c != 0) {
    FUN_0057bd50();
    FUN_004d9690(iVar1,0x18);
  }
  return;
}



// --- FUN_00472e60 @ 00472e60 (807 bytes) ---

void __thiscall FUN_00472e60(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  iVar5 = param_2;
  FUN_0046ed90(param_2);
  iVar8 = *(int *)(iVar5 + 0x188);
  local_24 = 1;
  iVar6 = (**(code **)(iVar8 + 8))(iVar8,(int)&param_2 + 3,1,&local_24,1);
  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
  *(bool *)(param_1 + 0xac) = param_2._3_1_ != '\0';
  iVar8 = *(int *)(iVar5 + 0x188);
  local_14 = 0;
  local_24 = 4;
  iVar6 = (**(code **)(iVar8 + 8))(iVar8,&local_14,4,&local_24,1);
  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
  if (local_14 != 0) {
    FUN_0045f970(local_14);
    local_1c = 0;
    if (local_14 != 0) {
      do {
        iVar8 = *(int *)(iVar5 + 0x188);
        local_c = 0;
        local_24 = 2;
        iVar6 = (**(code **)(iVar8 + 8))(iVar8,&local_c,2,&local_24,1);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
        if ((short)local_c != 0) {
          iVar8 = *(int *)(iVar5 + 0x188);
          local_18 = 0;
          local_20 = 0;
          local_10 = 0;
          local_24 = 0;
          local_28 = (int *)0x1;
          iVar6 = (**(code **)(iVar8 + 8))(iVar8,&local_5,1,&local_28,1);
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          if (local_5 != '\0') {
            local_20 = FUN_004d9620((local_c & 0xffff) * 8);
            iVar8 = *(int *)(iVar5 + 0x188);
            local_28 = (int *)0x8;
            iVar6 = (**(code **)(iVar8 + 8))(iVar8,local_20,(local_c & 0xffff) * 8,&local_28,1);
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          }
          iVar8 = *(int *)(iVar5 + 0x188);
          local_28 = (int *)0x1;
          iVar6 = (**(code **)(iVar8 + 8))(iVar8,&local_6,1,&local_28,1);
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          if (local_6 != '\0') {
            uVar9 = local_c & 0xffff;
            local_10 = FUN_004d9620(uVar9 * 0x10);
            if (local_10 == 0) {
              local_10 = 0;
            }
            else {
              iVar8 = uVar9 - 1;
              if (-1 < iVar8) {
                puVar7 = (undefined4 *)(local_10 + 8);
                do {
                  puVar7[-2] = 0;
                  iVar8 = iVar8 + -1;
                  puVar7[-1] = 0;
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7 = puVar7 + 4;
                } while (-1 < iVar8);
              }
            }
            iVar8 = *(int *)(iVar5 + 0x188);
            local_28 = (int *)0x10;
            iVar6 = (**(code **)(iVar8 + 8))(iVar8,local_10,(local_c & 0xffff) << 4,&local_28,1);
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          }
          iVar8 = *(int *)(iVar5 + 0x188);
          local_28 = (int *)0x2;
          iVar6 = (**(code **)(iVar8 + 8))(iVar8,&local_18,2,&local_28,1);
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          if ((short)local_18 != 0) {
            uVar9 = (local_18 & 0xffff) * (local_c & 0xffff);
            lVar4 = (ulonglong)uVar9 * 8;
            local_24 = FUN_004d9620(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4);
            iVar8 = *(int *)(iVar5 + 0x188);
            local_28 = (int *)0x8;
            iVar6 = (**(code **)(iVar8 + 8))(iVar8,local_24,uVar9 * 8,&local_28,1);
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar6;
          }
          piVar2 = DAT_00d6fe7c;
          piVar1 = DAT_00d6fe7c + 2;
          if (DAT_00d6fe7c[2] == 0) {
            local_28 = DAT_00d6fe7c + 4;
            FUN_004725f0(*local_28);
            *local_28 = *local_28 * 2;
          }
          piVar2 = (int *)*piVar2;
          piVar3 = (int *)*piVar2;
          *piVar1 = *piVar1 + -1;
          *piVar2 = piVar2[*piVar1];
          local_28 = piVar3;
          FUN_004d96c0(piVar3[2],8);
          *(short *)(piVar3 + 1) = (short)local_c;
          piVar3[2] = local_20;
          FUN_004d96c0(piVar3[3],0x10);
          piVar3[3] = local_10;
          FUN_004d96c0(piVar3[4],8);
          piVar3[4] = local_24;
          *(undefined2 *)((int)piVar3 + 6) = (undefined2)local_18;
          FUN_00865de0(local_1c,&local_28);
        }
        local_1c = local_1c + 1;
      } while (local_1c < local_14);
    }
  }
  return;
}



// --- FUN_00473190 @ 00473190 (141 bytes) ---

undefined4 * __fastcall FUN_00473190(undefined4 *param_1)

{
  FUN_004829c0();
  *param_1 = &PTR_FUN_00c4c210;
  param_1[0x4a] = &PTR_FUN_00c4a824;
  param_1[0x4b] = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)((int)param_1 + 0x132) = 0;
  *(undefined2 *)(param_1 + 0x4d) = 0;
  *(undefined2 *)((int)param_1 + 0x136) = 5;
  FUN_004143a0(5);
  param_1[0x4a] = &PTR_FUN_00c4fe90;
  param_1[0x4e] = &PTR_FUN_00c4a824;
  param_1[0x4f] = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)((int)param_1 + 0x142) = 0;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x146) = 5;
  FUN_004143a0(5);
  param_1[0x4e] = &PTR_FUN_00c4fe90;
  *(undefined1 *)(param_1 + 0x42) = 1;
  FUN_004823c0();
  FUN_00481ee0();
  return param_1;
}



// --- FUN_00473220 @ 00473220 (38 bytes) ---

undefined4 __thiscall FUN_00473220(undefined4 param_1,byte param_2)

{
  FUN_00472af0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x148);
  }
  return param_1;
}



// --- FUN_00473250 @ 00473250 (75 bytes) ---

undefined4 FUN_00473250(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x148);
  if (iVar1 != 0) {
    uVar2 = FUN_00473190();
    FUN_00472bc0(uVar2,param_1);
    return uVar2;
  }
  FUN_00472bc0(0,param_1);
  return 0;
}



// --- FUN_004732c0 @ 004732c0 (244 bytes) ---

void __thiscall FUN_004732c0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00482610(param_2);
  uVar1 = *(ushort *)(param_1 + 0x132);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 300);
      uVar2 = *(ushort *)(param_1 + 0x132);
      if (*(ushort *)(param_1 + 0x130) <= uVar2) {
        FUN_004143a0((uint)*(ushort *)(param_1 + 0x136) + (uint)uVar2);
      }
      FUN_004129e0(uVar2,iVar3 + uVar4 * 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  FUN_005519b0();
  uVar1 = *(ushort *)(param_1 + 0x142);
  param_2 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = *(ushort *)(param_1 + 0x142);
      iVar3 = *(int *)(param_1 + 0x13c);
      if (*(ushort *)(param_1 + 0x140) <= uVar2) {
        FUN_004143a0((uint)*(ushort *)(param_1 + 0x146) + (uint)uVar2);
      }
      FUN_004129e0(uVar2,iVar3 + param_2 * 4);
      param_2 = param_2 + 1;
    } while (param_2 < uVar1);
  }
  FUN_005519b0();
  return;
}



// --- FUN_004733c0 @ 004733c0 (77 bytes) ---

uint __thiscall FUN_004733c0(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = FUN_00469be0(param_2);
  if (((char)uVar4 != '\0') &&
     (bVar3 = *(byte *)(param_2 + 0x1c) ^ *(byte *)(param_1 + 0x1c),
     uVar4 = CONCAT31((int3)(uVar4 >> 8),bVar3), (bVar3 & 1) == 0)) {
    uVar1 = *(ushort *)(param_2 + 0x1c);
    uVar4 = (uint)uVar1;
    bVar3 = (byte)*(undefined2 *)(param_1 + 0x1c);
    if (((byte)((byte)uVar1 ^ bVar3) >> 1 & 1) == 0) {
      bVar2 = (byte)(uVar1 >> 8);
      bVar3 = (byte)uVar1 ^ bVar3;
      uVar4 = (uint)CONCAT11(bVar2,bVar3);
      if ((bVar3 & 0x3c) == 0) {
        return CONCAT31((uint3)bVar2,1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_00473410 @ 00473410 (24 bytes) ---

undefined4 * __fastcall FUN_00473410(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = NiZBufferProperty::vftable;
  *(undefined2 *)(param_1 + 7) = 0xf;
  return param_1;
}



// --- FUN_00473430 @ 00473430 (6 bytes) ---

undefined4 * FUN_00473430(void)

{
  return &DAT_00d6fea0;
}



// --- FUN_00473440 @ 00473440 (6 bytes) ---

undefined4 FUN_00473440(void)

{
  return 0xb;
}



// --- FUN_00473450 @ 00473450 (74 bytes) ---

undefined4 * __thiscall FUN_00473450(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = NiZBufferProperty::vftable;
    *(undefined2 *)(puVar1 + 7) = 0xf;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_004734d0 @ 004734d0 (134 bytes) ---

void __thiscall FUN_004734d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  puVar4 = (ushort *)(param_1 + 0x1c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,puVar4,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(uint *)(iVar3 + 0x14) < 0x14010002) {
    iVar1 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *puVar4 = *puVar4 & 0xffc3 | (short)local_8 * 4;
  }
  return;
}



