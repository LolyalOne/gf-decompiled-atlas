// === GrandFantasia.exe FULL DECOMPILE batch_0145.c (funcs 5761..5800 / 52225) ===

// --- FUN_00555500 @ 00555500 (727 bytes) ---

undefined4 * __thiscall
FUN_00555500(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  char *local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  param_1[2] = &PTR_FUN_00c46f58;
  param_1[3] = 0x25;
  param_1[5] = 0;
  local_30 = param_1;
  pvVar4 = (void *)FUN_004d9830(0x94);
  param_1[4] = pvVar4;
  _memset(pvVar4,0,param_1[3] * 4);
  param_1[2] = &PTR_FUN_00c74624;
  *param_1 = param_5;
  *(char *)((int)param_1 + 5) = param_6;
  *(char *)(param_1 + 1) = param_7;
  local_18 = 0;
  do {
    uVar6 = local_18;
    if (local_18 != 0) {
      local_2c = FUN_00542bf0(local_18);
      iVar5 = (**(code **)(*param_2 + 0x28))(param_2,param_3,param_4,param_5,1,1,local_2c);
      if (-1 < iVar5) {
        pvVar4 = (void *)FUN_004d95b0(0x132);
        if (pvVar4 == (void *)0x0) {
          local_8 = (void *)0x0;
        }
        else {
          _memset(pvVar4,0,0x99);
          _memset((void *)((int)pvVar4 + 0x99),0,0x99);
          local_8 = pvVar4;
        }
        uVar6 = 0;
        local_c = 0;
        local_10 = 0;
        do {
          if ((param_7 != '\0') &&
             (iVar5 = (**(code **)(*param_2 + 0x2c))
                                (param_2,param_3,param_4,param_5,1,uVar6 + 1,local_34), -1 < iVar5))
          {
            local_c = local_c | 1 << ((byte)uVar6 & 0x1f);
          }
          if ((param_6 != '\0') &&
             (iVar5 = (**(code **)(*param_2 + 0x2c))
                                (param_2,param_3,param_4,param_5,0,uVar6 + 1,local_34), -1 < iVar5))
          {
            local_10 = local_10 | 1 << ((byte)uVar6 & 0x1f);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x10);
        pcVar7 = (char *)((int)local_8 + 0x99);
        bVar3 = false;
        local_14 = 0;
        do {
          uVar2 = *(undefined4 *)((int)&DAT_00d3b410 + local_14);
          local_28 = pcVar7;
          local_20 = uVar2;
          iVar5 = (**(code **)(*param_2 + 0x28))(param_2,param_3,param_4,param_5,2,1,uVar2);
          if ((-1 < iVar5) &&
             (iVar5 = (**(code **)(*param_2 + 0x30))(param_2,param_3,param_4,param_5,local_2c,uVar2)
             , -1 < iVar5)) {
            pcVar7[-0x99] = param_7;
            local_1c = (int)(pcVar7 + -0x99) - (int)pcVar7;
            iVar5 = -1 - (int)pcVar7;
            bVar3 = true;
            *pcVar7 = param_6;
            pbVar8 = (byte *)(pcVar7 + 1);
            local_24 = iVar5;
            do {
              pbVar1 = pbVar8 + iVar5;
              local_3c = 1 << ((byte)pbVar1 & 0x1f);
              if ((local_c & local_3c) == 0) {
                pbVar8[local_1c] = 0;
              }
              else {
                iVar5 = (**(code **)(*param_2 + 0x2c))
                                  (param_2,param_3,param_4,local_20,1,pbVar1 + 1,local_38);
                pbVar8[local_1c] = (iVar5 < 0) - 1U & local_38[0];
                iVar5 = local_24;
              }
              if ((local_10 & local_3c) == 0) {
                *pbVar8 = 0;
              }
              else {
                iVar5 = (**(code **)(*param_2 + 0x2c))
                                  (param_2,param_3,param_4,local_20,0,pbVar1 + 1,local_40);
                *pbVar8 = (iVar5 < 0) - 1U & local_40[0];
                iVar5 = local_24;
              }
              pbVar8 = pbVar8 + 1;
              pcVar7 = local_28;
            } while (pbVar8 + iVar5 < (byte *)0x10);
          }
          local_14 = local_14 + 4;
          pcVar7 = pcVar7 + 0x11;
        } while (local_14 < 0x24);
        local_28 = pcVar7;
        if (bVar3) {
          FUN_00456e90(local_2c,local_8);
          uVar6 = local_18;
        }
        else {
          FUN_004d9690(local_8,0x132);
          uVar6 = local_18;
        }
      }
    }
    local_18 = uVar6 + 1;
  } while (local_18 < 0x12);
  return local_30;
}



// --- FUN_005557e0 @ 005557e0 (171 bytes) ---

void __fastcall FUN_005557e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0xc) != 0) {
    piVar2 = *(int **)(param_1 + 0x10);
    do {
      if (*piVar2 != 0) {
        piVar2 = (int *)(*(int **)(param_1 + 0x10))[uVar1];
        goto joined_r0x00555808;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xc));
  }
  piVar2 = (int *)0x0;
joined_r0x00555808:
  do {
    if (piVar2 == (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = &PTR_FUN_00c74624;
      FUN_00560b30();
      *(undefined4 *)(param_1 + 8) = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x10));
      return;
    }
    piVar5 = (int *)*piVar2;
    if (piVar5 == (int *)0x0) {
      uVar1 = *(uint *)(param_1 + 0xc);
      uVar4 = (uint)piVar2[1] % uVar1 + 1;
      if (uVar4 < uVar1) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + uVar4 * 4);
        do {
          piVar5 = (int *)*puVar3;
          if (piVar5 != (int *)0x0) goto LAB_00555852;
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < uVar1);
      }
      piVar5 = (int *)0x0;
    }
LAB_00555852:
    FUN_004d9690(piVar2[2],0x132);
    piVar2 = piVar5;
  } while( true );
}



// --- FUN_00555890 @ 00555890 (229 bytes) ---

undefined4 __thiscall FUN_00555890(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + (param_2 % *(uint *)(param_1 + 0xc)) * 4);
  if (piVar5 != (int *)0x0) {
    uVar9 = 0;
    do {
      if (param_2 == piVar5[1]) {
        pcVar6 = (char *)(piVar5[2] + 0x99);
        local_18 = 0;
        local_c = 0x7fffffff;
        local_10 = 0x7fffffff;
        do {
          iVar2 = param_3;
          if (*pcVar6 != '\0') {
            uVar1 = *(undefined4 *)((int)&DAT_00d3b410 + uVar9);
            local_8 = 0;
            param_2 = 0;
            FUN_00554e80(uVar1,&local_8,&param_2);
            uVar3 = local_8 - iVar2;
            uVar7 = (int)uVar3 >> 0x1f;
            uVar4 = local_c - iVar2;
            uVar8 = (int)uVar4 >> 0x1f;
            if ((int)((uVar3 ^ uVar7) - uVar7) <= (int)((uVar4 ^ uVar8) - uVar8)) {
              uVar3 = (int)(param_2 - param_4) >> 0x1f;
              uVar4 = local_10 - param_4 >> 0x1f;
              if ((int)((param_2 - param_4 ^ uVar3) - uVar3) <=
                  (int)((local_10 - param_4 ^ uVar4) - uVar4)) {
                local_c = local_8;
                local_10 = param_2;
                local_18 = uVar1;
              }
            }
          }
          uVar9 = uVar9 + 4;
          pcVar6 = pcVar6 + 0x11;
        } while (uVar9 < 0x24);
        return local_18;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return 0;
}



// --- FUN_00555980 @ 00555980 (153 bytes) ---

undefined4 __thiscall
FUN_00555980(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x138);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)*puVar1 != param_2);
  if (param_5 != 0) {
    if (param_4 < 0x11) {
      if (param_5 == 1) {
        uVar3 = FUN_00555890(param_3,0xf,1);
        return uVar3;
      }
      uVar3 = FUN_00555890(param_3,0x18,8);
      return uVar3;
    }
    param_4 = 0x18;
    if (param_5 != 1) {
      uVar3 = FUN_00555890(param_3,0x18,8);
      return uVar3;
    }
  }
  uVar3 = FUN_00555890(param_3,param_4,param_5);
  return uVar3;
}



// --- FUN_00555a20 @ 00555a20 (99 bytes) ---

int * __thiscall FUN_00555a20(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  piVar2 = (int *)0x0;
  uVar4 = 0;
  if (*(short *)(param_1 + 0x45a) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x454) + uVar4 * 4);
      if ((((piVar1 != (int *)0x0) && (piVar1[3] == param_2)) && (*piVar1 == param_3)) &&
         (piVar1[1] == param_4)) {
        uVar3 = FUN_005554a0(*param_5);
        *param_5 = uVar3;
        piVar2 = piVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x45a));
  }
  return piVar2;
}



// --- FUN_00555a90 @ 00555a90 (492 bytes) ---

undefined4 * __thiscall
FUN_00555a90(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined1 local_24 [12];
  int local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  piVar2 = param_2;
  *param_1 = param_4;
  param_1[0x50] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x4d] = &PTR_FUN_00c753b4;
  local_8 = param_1;
  iVar4 = (**(code **)(*param_2 + 0x38))(param_2,param_3,*param_1,param_1 + 1);
  if (iVar4 < 0) {
    param_1[1] = 0;
  }
  else {
    puVar8 = *(undefined4 **)(param_6 + 4);
    while (puVar8 != (undefined4 *)0x0) {
      local_10 = (undefined4 *)*puVar8;
      iVar4 = puVar8[2];
      puVar8 = local_10;
      if (iVar4 != 0) {
        local_14 = (**(code **)(*piVar2 + 0x18))(piVar2,param_3,iVar4);
        param_2 = (int *)0x0;
        puVar8 = local_10;
        if (local_14 != 0) {
          do {
            local_c = local_c & 0xffffff00;
            iVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,param_3,iVar4,param_2,local_24);
            bVar9 = -1 < iVar5;
            if (bVar9) {
              (**(code **)(*piVar2 + 0x24))(piVar2,param_3,*local_8,iVar4,local_18,0);
              local_c = CONCAT31(local_c._1_3_,1);
            }
            iVar5 = (**(code **)(*piVar2 + 0x24))(piVar2,param_3,*local_8,param_5,local_18,1);
            puVar8 = local_8;
            if ((bVar9) || (-1 < iVar5 != bVar9)) {
              puVar3 = (undefined4 *)local_8[0x4e];
              do {
                if (puVar3 == (undefined4 *)0x0) {
                  iVar6 = FUN_004d95b0(0x18);
                  if (iVar6 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = FUN_00555500(piVar2,param_3,*puVar8,local_18,local_c,-1 < iVar5);
                  }
                  puVar8 = (undefined4 *)(**(code **)(param_1[0x4d] + 4))();
                  puVar8[2] = uVar7;
                  *puVar8 = 0;
                  puVar8[1] = param_1[0x4f];
                  if ((undefined4 *)param_1[0x4f] == (undefined4 *)0x0) {
                    param_1[0x4e] = puVar8;
                  }
                  else {
                    *(undefined4 *)param_1[0x4f] = puVar8;
                  }
                  param_1[0x50] = param_1[0x50] + 1;
                  param_1[0x4f] = puVar8;
                  break;
                }
                puVar1 = puVar3 + 2;
                puVar3 = (undefined4 *)*puVar3;
              } while (*(int *)*puVar1 != local_18);
            }
            param_2 = (int *)((int)param_2 + 1);
            puVar8 = local_10;
          } while (param_2 < local_14);
        }
      }
    }
  }
  puVar8 = (undefined4 *)local_8[0x4e];
  do {
    if (puVar8 == (undefined4 *)0x0) goto LAB_00555c52;
    piVar2 = puVar8 + 2;
    puVar8 = (undefined4 *)*puVar8;
  } while (*(int *)*piVar2 != param_5);
  if ((char)((int *)*piVar2)[1] != '\0') {
    *(undefined1 *)(local_8 + 0x51) = 1;
    return local_8;
  }
LAB_00555c52:
  *(undefined1 *)(local_8 + 0x51) = 0;
  return local_8;
}



// --- FUN_00555c80 @ 00555c80 (79 bytes) ---

void __fastcall FUN_00555c80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x138);
  while (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
    if (iVar2 != 0) {
      FUN_005557e0();
      FUN_004d9690(iVar2,0x18);
    }
  }
  *(undefined4 *)(param_1 + 0x134) = &PTR_FUN_00c732b4;
  FUN_00578f70();
  *(undefined4 *)(param_1 + 0x134) = &PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_00555cd0 @ 00555cd0 (120 bytes) ---

undefined4 * __thiscall FUN_00555cd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[3] = param_2[3];
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = &PTR_FUN_00c753b4;
  puVar1 = (undefined4 *)(**(code **)(param_1[4] + 4))();
  puVar1[2] = param_2[2];
  puVar1[1] = 0;
  *puVar1 = param_1[5];
  if (param_1[5] == 0) {
    param_1[6] = puVar1;
  }
  else {
    *(undefined4 **)(param_1[5] + 4) = puVar1;
  }
  param_1[7] = param_1[7] + 1;
  param_1[5] = puVar1;
  uVar2 = FUN_005552c0(param_2[3]);
  param_1[2] = uVar2;
  return param_1;
}



// --- FUN_00555d50 @ 00555d50 (577 bytes) ---

undefined4 * __thiscall
FUN_00555d50(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_38 [12];
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  *param_1 = param_3;
  param_1[0x114] = &PTR_FUN_00c7301c;
  param_1[0x115] = 0;
  *(undefined2 *)(param_1 + 0x116) = 0;
  *(undefined2 *)((int)param_1 + 0x45a) = 0;
  *(undefined2 *)(param_1 + 0x117) = 0;
  *(undefined2 *)((int)param_1 + 0x45e) = 0x10;
  FUN_0045f970(0x20);
  param_1[0x114] = &PTR_FUN_00c7301c;
  (**(code **)(*param_2 + 0x14))(param_2,*param_1,0,param_1 + 1);
  puVar4 = *(undefined4 **)(param_4 + 4);
  do {
    do {
      do {
        if (puVar4 == (undefined4 *)0x0) {
          (**(code **)(*param_2 + 0x20))(param_2,*param_1,local_38);
          iVar3 = FUN_004d95b0(0x148);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_00555a90(param_2,param_3,1,local_2c,param_4);
          }
          param_1[0x118] = uVar5;
          iVar3 = FUN_004d95b0(0x148);
          if (iVar3 == 0) {
            param_1[0x119] = 0;
            return param_1;
          }
          uVar5 = FUN_00555a90(param_2,param_3,2,local_2c,param_4);
          param_1[0x119] = uVar5;
          return param_1;
        }
        iVar3 = puVar4[2];
        local_14 = (undefined4 *)*puVar4;
        puVar4 = local_14;
        local_c = iVar3;
      } while (iVar3 == 0);
      local_18 = (**(code **)(*param_2 + 0x18))(param_2,*param_1,iVar3);
      local_10 = 0;
      puVar4 = local_14;
    } while (local_18 == 0);
    do {
      iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,*param_1,iVar3,local_10,&local_28);
      if (-1 < iVar3) {
        local_8 = (int *)0x0;
        if (*(short *)((int)param_1 + 0x45a) != 0) {
          uVar6 = 0;
          do {
            piVar2 = *(int **)(param_1[0x115] + uVar6 * 4);
            if ((((piVar2 != (int *)0x0) && (piVar2[3] == local_c)) && (*piVar2 == local_28)) &&
               (piVar2[1] == local_24)) {
              local_8 = piVar2;
              puVar4 = (undefined4 *)(**(code **)(piVar2[4] + 4))();
              puVar4[2] = local_20;
              *puVar4 = 0;
              puVar4[1] = piVar2[6];
              if ((undefined4 *)piVar2[6] == (undefined4 *)0x0) {
                piVar2[5] = (int)puVar4;
              }
              else {
                *(undefined4 *)piVar2[6] = puVar4;
              }
              piVar2[7] = piVar2[7] + 1;
              piVar2[6] = (int)puVar4;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)((int)param_1 + 0x45a));
          if (local_8 != (int *)0x0) goto LAB_00555ef0;
        }
        iVar3 = FUN_004d95b0(0x20);
        if (iVar3 == 0) {
          local_8 = (int *)0x0;
        }
        else {
          local_8 = (int *)FUN_00555cd0(&local_28);
        }
        uVar1 = *(ushort *)((int)param_1 + 0x45a);
        if (*(ushort *)(param_1 + 0x116) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)((int)param_1 + 0x45e) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_8);
      }
LAB_00555ef0:
      local_10 = local_10 + 1;
      iVar3 = local_c;
      puVar4 = local_14;
    } while (local_10 < local_18);
  } while( true );
}



// --- FUN_00555fa0 @ 00555fa0 (227 bytes) ---

void __fastcall FUN_00555fa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = 0;
  if (*(short *)(param_1 + 0x45a) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x454) + local_8 * 4);
      if (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + 0x10);
        *piVar1 = (int)&PTR_FUN_00c732b4;
        puVar4 = *(undefined4 **)(iVar2 + 0x14);
        while (puVar4 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*puVar4;
          (**(code **)(*piVar1 + 8))(puVar4);
          puVar4 = puVar3;
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *piVar1 = (int)&PTR_FUN_00c4bb3c;
        FUN_004d9690(iVar2,0x20);
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x45a));
  }
  iVar2 = *(int *)(param_1 + 0x460);
  if (iVar2 != 0) {
    FUN_00555c80();
    FUN_004d9690(iVar2,0x148);
  }
  iVar2 = *(int *)(param_1 + 0x464);
  if (iVar2 != 0) {
    FUN_00555c80();
    FUN_004d9690(iVar2,0x148);
  }
  *(undefined ***)(param_1 + 0x450) = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x454));
  return;
}



// --- FUN_00556090 @ 00556090 (105 bytes) ---

void __thiscall FUN_00556090(uint *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = param_2;
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  *param_1 = uVar2;
  FUN_0045f970(uVar2);
  uVar2 = 0;
  if (*param_1 != 0) {
    do {
      iVar3 = FUN_004d95b0(0x468);
      if (iVar3 == 0) {
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)FUN_00555d50(piVar1,uVar2,param_3);
      }
      FUN_00865de0(uVar2,&param_2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_1);
  }
  return;
}



// --- FUN_00556100 @ 00556100 (80 bytes) ---

undefined4 * __thiscall FUN_00556100(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = &PTR_FUN_00c7301c;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 1;
  FUN_0045f970(0);
  param_1[1] = &PTR_FUN_00c7301c;
  *param_1 = 0;
  FUN_00556090(param_2,param_3);
  return param_1;
}



// --- FUN_00556150 @ 00556150 (81 bytes) ---

void __fastcall FUN_00556150(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_00555fa0();
        FUN_004d9690(iVar1,0x468);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xe));
  }
  *(undefined ***)(param_1 + 4) = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 8));
  return;
}



// --- FUN_005561b0 @ 005561b0 (89 bytes) ---

uint __fastcall FUN_005561b0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  
  uVar2 = *(uint *)(param_1 + 0x3c);
  do {
    bVar3 = (byte)uVar2 & 0x1f;
    if ((*(uint *)(param_1 + 0x40 + (uVar2 >> 5) * 4) & 1 << bVar3) == 0) {
      puVar1 = (uint *)(param_1 + 0x40 + (uVar2 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << bVar3;
      *(uint *)(param_1 + 0x3c) = uVar2 + 1 & 0xfff;
      return uVar2;
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1000) {
      uVar2 = 0;
    }
  } while (uVar2 != *(uint *)(param_1 + 0x3c));
  return 0xffffffff;
}



// --- FUN_00556210 @ 00556210 (484 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00556210(undefined4 *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar2 = *(uint *)(param_2 + 0xbc);
  if (param_1[0x1a] == uVar2) {
    return uVar2 & 0xffffff00;
  }
  param_1[0x1a] = uVar2;
  _memset(param_1,0,0x68);
  switch(*(undefined1 *)(param_2 + 0xb1)) {
  case 2:
  case 5:
    *param_1 = 1;
    param_1[0xd] = *(undefined4 *)(param_2 + 0x88);
    param_1[0xe] = *(undefined4 *)(param_2 + 0x8c);
    param_1[0xf] = *(undefined4 *)(param_2 + 0x90);
    break;
  case 3:
  case 6:
    *param_1 = 3;
    param_1[0x10] = *(undefined4 *)(param_2 + 0x110);
    param_1[0x11] = *(undefined4 *)(param_2 + 0x114);
    param_1[0x12] = *(undefined4 *)(param_2 + 0x118);
    goto switchD_0055624f_default;
  case 4:
  case 7:
    *param_1 = 2;
    param_1[0xd] = *(undefined4 *)(param_2 + 0x88);
    param_1[0xe] = *(undefined4 *)(param_2 + 0x8c);
    param_1[0xf] = *(undefined4 *)(param_2 + 0x90);
    param_1[0x10] = *(undefined4 *)(param_2 + 0x11c);
    param_1[0x11] = *(undefined4 *)(param_2 + 0x120);
    param_1[0x12] = *(undefined4 *)(param_2 + 0x124);
    param_1[0x18] = 0;
    param_1[0x19] = *(float *)(param_2 + 0x128) * _DAT_00c73024;
    param_1[0x14] = *(undefined4 *)(param_2 + 0x130);
    break;
  default:
    goto switchD_0055624f_default;
  }
  param_1[0x15] = *(undefined4 *)(param_2 + 0x110);
  param_1[0x16] = *(undefined4 *)(param_2 + 0x114);
  param_1[0x17] = *(undefined4 *)(param_2 + 0x118);
  param_1[0x13] = _DAT_00d72280;
switchD_0055624f_default:
  fVar1 = *(float *)(param_2 + 0xe4);
  fVar3 = *(float *)(param_2 + 0xec);
  fVar4 = *(float *)(param_2 + 0xf0);
  fVar5 = *(float *)(param_2 + 0xf4);
  fVar6 = *(float *)(param_2 + 0xf8);
  fVar7 = *(float *)(param_2 + 0xfc);
  fVar8 = *(float *)(param_2 + 0x100);
  fVar9 = *(float *)(param_2 + 0x104);
  fVar10 = *(float *)(param_2 + 0x108);
  param_1[9] = *(float *)(param_2 + 0xe8) * fVar1;
  param_1[10] = fVar3 * fVar1;
  param_1[0xb] = fVar4 * fVar1;
  param_1[0xc] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[1] = fVar5 * fVar1;
  param_1[2] = fVar6 * fVar1;
  param_1[3] = fVar7 * fVar1;
  param_1[5] = fVar8 * fVar1;
  param_1[6] = fVar9 * fVar1;
  param_1[7] = fVar10 * fVar1;
  param_1[8] = 0x3f800000;
  return CONCAT31((int3)((uint)fVar8 >> 8),1);
}



// --- FUN_00556410 @ 00556410 (229 bytes) ---

void __fastcall FUN_00556410(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x578) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x8b,0);
    *(undefined4 *)(iVar1 + 0x578) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x568) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x89,0);
    *(undefined4 *)(iVar1 + 0x568) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(iVar1 + 0x5c0) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x94,0);
    *(undefined4 *)(iVar1 + 0x5c0) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x5b8) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x93,0);
    *(undefined4 *)(iVar1 + 0x5b8) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x5a8) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x91,0);
    *(undefined4 *)(iVar1 + 0x5a8) = 0;
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  return;
}



// --- FUN_00556500 @ 00556500 (110 bytes) ---

void __fastcall FUN_00556500(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    return;
  }
  do {
    piVar1 = *(int **)(param_1 + 0x14);
    iVar2 = *piVar1;
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    iVar2 = piVar1[2];
    (**(code **)(*(int *)(param_1 + 0x10) + 8))(piVar1);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    iVar2 = *(int *)(iVar2 + 0x10c);
    (**(code **)(**(int **)(param_1 + 0x20) + 0xd4))
              (*(int **)(param_1 + 0x20),*(undefined4 *)(iVar2 + 0x6c),0);
    *(undefined1 *)(iVar2 + 0x71) = 0;
  } while (*(int *)(param_1 + 0x1c) != 0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  return;
}



// --- FUN_00556570 @ 00556570 (70 bytes) ---

void __thiscall FUN_00556570(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))();
  piVar1[2] = *param_2;
  piVar1[1] = 0;
  *piVar1 = param_1[1];
  if (param_1[1] != 0) {
    *(int **)(param_1[1] + 4) = piVar1;
    param_1[3] = param_1[3] + 1;
    param_1[1] = (int)piVar1;
    return;
  }
  param_1[3] = param_1[3] + 1;
  param_1[2] = (int)piVar1;
  param_1[1] = (int)piVar1;
  return;
}



// --- FUN_005565c0 @ 005565c0 (153 bytes) ---

int __thiscall FUN_005565c0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  if (piVar4 == (int *)param_1[1]) {
    *param_2 = *piVar4;
    piVar4 = (int *)param_1[1];
    iVar3 = *piVar4;
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      param_1[2] = 0;
      iVar3 = piVar4[2];
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 0;
      iVar3 = piVar4[2];
    }
  }
  else if (piVar4 == (int *)param_1[2]) {
    *param_2 = 0;
    piVar4 = (int *)param_1[2];
    puVar1 = (undefined4 *)piVar4[1];
    param_1[2] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      param_1[1] = 0;
      iVar3 = piVar4[2];
    }
    else {
      *puVar1 = 0;
      iVar3 = piVar4[2];
    }
  }
  else {
    piVar2 = (int *)piVar4[1];
    iVar3 = *piVar4;
    *param_2 = iVar3;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
    }
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar2;
    }
    iVar3 = piVar4[2];
  }
  (**(code **)(*param_1 + 8))(piVar4);
  param_1[3] = param_1[3] + -1;
  return iVar3;
}



// --- FUN_00556660 @ 00556660 (41 bytes) ---

int __thiscall FUN_00556660(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  FUN_00556210(param_2);
  return param_1;
}



// --- FUN_00556690 @ 00556690 (265 bytes) ---

void __fastcall FUN_00556690(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = param_1[3];
  do {
    if (iVar1 == 0) {
      if (param_1[7] != 0) {
        do {
          piVar4 = (int *)param_1[5];
          iVar1 = *piVar4;
          param_1[5] = iVar1;
          if (iVar1 == 0) {
            param_1[6] = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 4) = 0;
          }
          (**(code **)(param_1[4] + 8))(piVar4);
          param_1[7] = param_1[7] + -1;
        } while (param_1[7] != 0);
      }
      piVar4 = (int *)param_1[8];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        param_1[8] = 0;
      }
      param_1[4] = &PTR_FUN_00c732b4;
      FUN_00578f70();
      param_1[4] = &PTR_FUN_00c4bb3c;
      *param_1 = &PTR_FUN_00c74624;
      FUN_00560b30();
      *param_1 = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[2]);
      return;
    }
    piVar4 = (int *)FUN_00466600();
    uVar2 = piVar4[1];
    iVar1 = piVar4[2];
    if (*piVar4 == 0) {
      uVar3 = param_1[1];
      uVar5 = uVar2 % uVar3 + 1;
      if (uVar5 < uVar3) {
        piVar4 = (int *)(param_1[2] + uVar5 * 4);
        do {
          if (*piVar4 != 0) break;
          uVar5 = uVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar5 < uVar3);
      }
    }
    FUN_00545560(uVar2);
    *(undefined4 *)(uVar2 + 0x10c) = 0;
    uVar2 = *(uint *)(iVar1 + 0x6c);
    param_1[(uVar2 >> 5) + 0x10] = param_1[(uVar2 >> 5) + 0x10] & ~(1 << ((byte)uVar2 & 0x1f));
    FUN_004d9690(iVar1,0x74);
    iVar1 = param_1[3];
  } while( true );
}



// --- FUN_005567a0 @ 005567a0 (736 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005567a0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 in_FPUControlWord;
  float local_20;
  float local_1c;
  float local_18;
  undefined8 local_10;
  undefined4 *local_8;
  
  local_20 = 0.0;
  puVar7 = *(undefined4 **)(param_1 + 0x14);
  local_1c = 0.0;
  local_18 = 0.0;
  while (puVar7 != (undefined4 *)0x0) {
    piVar1 = puVar7 + 2;
    puVar7 = (undefined4 *)*puVar7;
    *(undefined1 *)(*(int *)(*piVar1 + 0x10c) + 0x70) = 1;
  }
  if (*(char *)(param_1 + 0x31) == '\0') {
LAB_005568ce:
    puVar7 = *(undefined4 **)(param_1 + 0x14);
    puVar3 = param_2;
    while (param_2 = puVar7, param_2 != (undefined4 *)0x0) {
      iVar10 = *(int *)(param_2[2] + 0x10c);
      puVar7 = (undefined4 *)*param_2;
      puVar3 = param_2;
      if (*(char *)(iVar10 + 0x70) != '\0') {
        (**(code **)(**(int **)(param_1 + 0x20) + 0xd4))
                  (*(int **)(param_1 + 0x20),*(undefined4 *)(iVar10 + 0x6c),0);
        *(undefined1 *)(iVar10 + 0x71) = 0;
        FUN_005565c0(&param_2);
        puVar3 = param_2;
      }
    }
    puVar7 = *(undefined4 **)(param_1 + 0x14);
    param_2 = puVar3;
    while (puVar7 != (undefined4 *)0x0) {
      iVar10 = *(int *)(puVar7[2] + 0x10c);
      puVar7 = (undefined4 *)*puVar7;
      if ((*(char *)(iVar10 + 0x70) == '\0') && (*(char *)(iVar10 + 0x71) == '\0')) {
        (**(code **)(**(int **)(param_1 + 0x20) + 0xd4))
                  (*(int **)(param_1 + 0x20),*(undefined4 *)(iVar10 + 0x6c),1);
        *(undefined1 *)(iVar10 + 0x71) = 1;
      }
    }
    local_10._0_4_ = (uint)(longlong)ROUND(local_20 * _DAT_00c4b5b8);
    uVar9 = (uint)local_10;
    if (0xff < (uint)local_10) {
      uVar9 = 0xff;
    }
    local_10._0_4_ = (uint)(longlong)ROUND(local_1c * _DAT_00c4b5b8);
    uVar8 = (uint)local_10;
    if (0xff < (uint)local_10) {
      uVar8 = 0xff;
    }
    param_2 = (undefined4 *)CONCAT22(in_FPUControlWord,SUB42(param_2,0));
    local_10._0_4_ = (uint)(longlong)ROUND(_DAT_00c4b5b8 * local_18);
    if (0xff < (uint)local_10) {
      local_10._0_4_ = 0xff;
    }
    iVar10 = *(int *)(param_1 + 0x24);
    uVar9 = ((uVar9 & 0xff | 0xffffff00) << 8 | uVar8 & 0xff) << 8 | (uint)local_10 & 0xff;
    if (*(uint *)(iVar10 + 0x578) != uVar9) {
      local_10 = (longlong)ROUND(_DAT_00c4b5b8 * local_18);
      (**(code **)(**(int **)(iVar10 + 0x2238) + 0xe4))(*(int **)(iVar10 + 0x2238),0x8b,uVar9);
      *(uint *)(iVar10 + 0x578) = uVar9;
    }
    return;
  }
  local_8 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    local_8 = (undefined4 *)param_2[3];
  }
  param_2 = (undefined4 *)0x0;
  puVar7 = local_8;
joined_r0x005567fc:
  while( true ) {
    do {
      if ((puVar7 == (undefined4 *)0x0) || ((undefined4 *)0x7 < param_2)) goto LAB_005568ce;
      if (puVar7 == (undefined4 *)0x0) {
        iVar10 = 0;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        iVar10 = puVar7[1];
        puVar7 = (undefined4 *)*puVar7;
        local_8 = puVar7;
      }
      local_10 = CONCAT44(iVar10,(uint)local_10);
    } while ((*(char *)(iVar10 + 0xb0) == '\0') || (*(float *)(iVar10 + 0xe4) < _DAT_00c48178));
    if (*(char *)(iVar10 + 0xb1) != '\0') break;
    fVar2 = *(float *)(iVar10 + 0xe4);
    local_20 = *(float *)(iVar10 + 0xe8) * fVar2 + local_20;
    local_1c = *(float *)(iVar10 + 0xec) * fVar2 + local_1c;
    local_18 = fVar2 * *(float *)(iVar10 + 0xf0) + local_18;
  }
  iVar5 = *(int *)(iVar10 + 0x10c);
  if (iVar5 == 0) {
    iVar5 = FUN_005561b0();
    puVar7 = local_8;
    if (iVar5 == -1) goto joined_r0x005567fc;
    iVar6 = FUN_004d95b0(0x74);
    if (iVar6 == 0) {
      iVar5 = 0;
      FUN_00456e90(iVar10,0);
      *(undefined4 *)(iVar10 + 0x10c) = 0;
    }
    else {
      iVar5 = FUN_00556660(iVar10,iVar5);
      FUN_00456e90(iVar10,iVar5);
      *(int *)(iVar10 + 0x10c) = iVar5;
    }
LAB_00556896:
    (**(code **)(**(int **)(param_1 + 0x20) + 0xcc))
              (*(int **)(param_1 + 0x20),*(undefined4 *)(iVar5 + 0x6c),iVar5);
  }
  else {
    cVar4 = FUN_00556210(iVar10);
    if (cVar4 != '\0') goto LAB_00556896;
  }
  if (*(char *)(iVar5 + 0x71) == '\0') {
    FUN_00556570((int)&local_10 + 4);
  }
  param_2 = (undefined4 *)((int)param_2 + 1);
  *(undefined1 *)(iVar5 + 0x70) = 0;
  puVar7 = local_8;
  goto joined_r0x005567fc;
}



// --- FUN_00556aa0 @ 00556aa0 (141 bytes) ---

undefined4 * __thiscall FUN_00556aa0(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  void *_Dst;
  
  *param_1 = &PTR_FUN_00c46f58;
  param_1[1] = 0x25;
  param_1[3] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[2] = _Dst;
  _memset(_Dst,0,param_1[1] * 4);
  *param_1 = &PTR_FUN_00c74624;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = &PTR_FUN_00c753b4;
  param_1[9] = param_2;
  param_1[10] = 0xffffffff;
  param_1[8] = param_3;
  (**(code **)(*param_3 + 4))(param_3);
  param_1[0xf] = 0;
  _memset(param_1 + 0x10,0,0x200);
  FUN_00556410();
  return param_1;
}



// --- FUN_00556b30 @ 00556b30 (427 bytes) ---

void __thiscall FUN_00556b30(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  bVar2 = *(byte *)(param_3 + 0x1c) >> 1;
  uVar4 = bVar2 & 7;
  *(uint *)(param_1 + 0x34) = uVar4;
  if (((**(int **)(param_3 + 0x24) != 0) && (*(int *)(**(int **)(param_3 + 0x24) + 8) != 0)) &&
     ((bVar2 & 7) == 0)) {
    FUN_00535cc0(0x89,uVar4);
    return;
  }
  uVar3 = *(ushort *)(param_4 + 0x1c) >> 4;
  uVar4 = uVar3 & 3;
  if ((*(ushort *)(param_4 + 0x1c) & 8) == 0) {
    if (((uVar3 & 3) != 0) && ((uVar4 == 1 || (uVar4 != 2)))) {
      iVar1 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar1 + 0x568) == 0) {
        return;
      }
      (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x89,0);
      *(undefined4 *)(iVar1 + 0x568) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x31) = 0;
    if (*(int *)(param_1 + 0x38) == 1) {
      FUN_00535cc0(0x94,0);
      FUN_00535cc0(0x93,0);
      FUN_00535cc0(0x91,0);
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    goto LAB_00556c4b;
  }
  if (uVar4 != *(uint *)(param_1 + 0x38)) {
    if ((uVar3 & 3) == 0) {
      uVar5 = 0;
LAB_00556c19:
      FUN_00535cc0(0x94,uVar5);
      FUN_00535cc0(0x93,0);
      uVar5 = 0;
LAB_00556c37:
      FUN_00535cc0(0x91,uVar5);
    }
    else {
      if (uVar4 == 1) {
        uVar5 = 1;
        goto LAB_00556c19;
      }
      if (uVar4 == 2) {
        FUN_00535cc0(0x94,0);
        FUN_00535cc0(0x93,1);
        uVar5 = 1;
        goto LAB_00556c37;
      }
    }
    *(uint *)(param_1 + 0x38) = uVar4;
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
LAB_00556c4b:
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0x568) != 1) {
    (**(code **)(**(int **)(iVar1 + 0x2238) + 0xe4))(*(int **)(iVar1 + 0x2238),0x89,1);
    *(undefined4 *)(iVar1 + 0x568) = 1;
  }
  if (((*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28)) &&
      (param_2 == *(int *)(param_1 + 0x2c))) &&
     (*(char *)(param_1 + 0x31) == *(char *)(param_1 + 0x30))) {
    return;
  }
  FUN_005567a0(param_2);
  *(int *)(param_1 + 0x2c) = param_2;
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x31);
  return;
}



// --- FUN_00556ce0 @ 00556ce0 (214 bytes) ---

void __thiscall FUN_00556ce0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int local_8;
  
  iVar3 = param_2;
  iVar2 = *(int *)(param_2 + 0x10c);
  param_2 = iVar2;
  local_8 = param_1;
  if (iVar2 != 0) {
    FUN_00412b10(iVar3,&param_2);
    (**(code **)(**(int **)(param_1 + 0x20) + 0xd4))
              (*(int **)(param_1 + 0x20),*(undefined4 *)(iVar2 + 0x6c),0);
    *(undefined1 *)(iVar2 + 0x71) = 0;
    FUN_00545560(iVar3);
    param_2 = iVar3;
    FUN_0046c940(&param_2);
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    puVar1 = (uint *)(param_1 + 0x40 + (*(uint *)(iVar2 + 0x6c) >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)*(uint *)(iVar2 + 0x6c) & 0x1f));
    FUN_004d9690(iVar2,0x74);
    return;
  }
  cVar4 = FUN_00412b10(iVar3,&param_2);
  if (cVar4 != '\0') {
    FUN_00545560(iVar3);
    local_8 = iVar3;
    FUN_0046c940(&local_8);
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    puVar1 = (uint *)(param_1 + 0x40 + (*(uint *)(param_2 + 0x6c) >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)*(uint *)(param_2 + 0x6c) & 0x1f));
  }
  return;
}



// --- FUN_00556dc0 @ 00556dc0 (262 bytes) ---

int * __fastcall FUN_00556dc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *local_10;
  int local_c;
  int local_8;
  
  uVar2 = 0;
  local_c = param_1;
  if (*(uint *)(param_1 + 4) != 0) {
    piVar3 = *(int **)(param_1 + 8);
    do {
      if (*piVar3 != 0) {
        piVar3 = (int *)(*(int **)(param_1 + 8))[uVar2];
        piVar5 = piVar3;
        goto joined_r0x00556df5;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  piVar3 = (int *)0x0;
  piVar5 = piVar3;
joined_r0x00556df5:
  do {
    do {
      if (piVar5 == (int *)0x0) {
        return piVar3;
      }
      local_8 = piVar5[2];
      uVar2 = piVar5[1];
      piVar3 = (int *)*piVar5;
      piVar5 = piVar3;
      if (piVar3 == (int *)0x0) {
        uVar1 = *(uint *)(param_1 + 4);
        piVar3 = (int *)(uVar2 / uVar1);
        uVar4 = uVar2 % uVar1 + 1;
        if (uVar4 < uVar1) {
          piVar3 = (int *)(*(int *)(param_1 + 8) + uVar4 * 4);
          do {
            piVar5 = (int *)*piVar3;
            if ((int *)*piVar3 != (int *)0x0) goto LAB_00556e42;
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar4 < uVar1);
        }
        piVar5 = (int *)0x0;
      }
LAB_00556e42:
    } while (local_8 == 0);
    (**(code **)(**(int **)(param_1 + 0x20) + 0xd4))
              (*(int **)(param_1 + 0x20),*(undefined4 *)(local_8 + 0x6c),0);
    *(undefined1 *)(local_8 + 0x71) = 0;
    FUN_00545560(uVar2);
    piVar3 = *(int **)(param_1 + 0x14);
    do {
      local_10 = piVar3;
      if (local_10 == (int *)0x0) {
        local_10 = (int *)0x0;
        break;
      }
      param_1 = local_c;
      piVar3 = (int *)*local_10;
    } while (uVar2 != local_10[2]);
    if (local_10 != (int *)0x0) {
      FUN_005565c0(&local_10);
    }
    *(undefined4 *)(uVar2 + 0x10c) = 0;
    piVar3 = (int *)FUN_004d9690(local_8,0x74);
  } while( true );
}



// --- FUN_00556ed0 @ 00556ed0 (529 bytes) ---

int FUN_00556ed0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar1 == 6) {
    iVar1 = 2;
  }
  if (iVar2 == 3) {
    iVar2 = 0;
  }
  if (((iVar1 == 0) || (iVar1 == 5)) && (iVar2 == 0)) {
    if (param_2[6] != 0) {
      return param_2[6];
    }
  }
  else if ((((iVar1 == 0) || (iVar1 == 5)) && ((iVar2 == 1 || (iVar2 == 2)))) && (param_2[7] != 0))
  {
    return param_2[7];
  }
  switch(iVar1) {
  case 0:
  case 3:
  case 5:
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        if (param_2[8] != 0) {
          return param_2[8];
        }
      }
      else if ((iVar2 == 2) && (param_2[9] != 0)) {
        return param_2[9];
      }
    }
switchD_00556f2e_caseD_1:
    if (iVar2 == 0) {
LAB_00557002:
      if (param_2[1] != 0) {
        return param_2[1];
      }
      if (*param_2 != 0) {
        return *param_2;
      }
      if (param_2[2] != 0) {
        return param_2[2];
      }
LAB_00557022:
      iVar1 = param_2[5];
LAB_00557025:
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = param_2[3];
LAB_00557030:
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = param_2[4];
    }
    else {
      if (iVar2 == 1) {
LAB_00557048:
        if (param_2[3] != 0) {
          return param_2[3];
        }
      }
      else if (iVar2 != 2) {
        return 0;
      }
      if (param_2[4] != 0) {
        return param_2[4];
      }
      iVar1 = param_2[5];
    }
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_005570de:
    return 0;
  case 1:
    goto switchD_00556f2e_caseD_1;
  case 2:
    goto switchD_00556f2e_caseD_2;
  case 4:
    if (param_2[0xe] != 0) {
      return param_2[0xe];
    }
    if (iVar2 == 0) {
      if (param_2[0xc] != 0) {
        return param_2[0xc];
      }
      if (param_2[0xd] != 0) {
        return param_2[0xd];
      }
    }
    else {
      if (param_2[0xd] != 0) {
        return param_2[0xd];
      }
      if (param_2[0xc] != 0) {
        return param_2[0xc];
      }
    }
switchD_00556f2e_caseD_2:
    if (iVar2 == 0) {
      if (param_2[2] != 0) {
        return param_2[2];
      }
      if (param_2[5] != 0) {
        return param_2[5];
      }
      if (param_2[1] != 0) {
        return param_2[1];
      }
      iVar1 = *param_2;
      goto LAB_00557025;
    }
    if (iVar2 == 1) goto LAB_00557022;
    if (iVar2 != 2) {
      return 0;
    }
    iVar1 = param_2[5];
    goto LAB_00557030;
  default:
    goto LAB_005570de;
  case 7:
    if (iVar2 == 0) {
      if (param_2[0xf] != 0) {
        return param_2[0xf];
      }
      goto LAB_00557002;
    }
    if (param_2[0x10] != 0) {
      return param_2[0x10];
    }
    goto LAB_00557048;
  case 8:
    if (param_2[0x11] != 0) {
      return param_2[0x11];
    }
    if (param_2[0x14] != 0) {
      return param_2[0x14];
    }
  case 10:
    if (param_2[0x12] != 0) {
      return param_2[0x12];
    }
    if (param_2[0x15] != 0) {
      return param_2[0x15];
    }
switchD_00556f2e_caseD_c:
    if (param_2[0x13] != 0) {
      return param_2[0x13];
    }
    if (param_2[0x16] == 0) {
      return 0;
    }
    return param_2[0x16];
  case 9:
    if (param_2[0x14] != 0) {
      return param_2[0x14];
    }
    if (param_2[0x15] != 0) {
      return param_2[0x15];
    }
    if (param_2[0x16] != 0) {
      return param_2[0x16];
    }
    iVar1 = param_2[0x11];
    goto LAB_005570ad;
  case 0xb:
    if (param_2[0x15] != 0) {
      return param_2[0x15];
    }
    iVar1 = param_2[0x16];
LAB_005570ad:
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2[0x12] == 0) {
      if (param_2[0x13] == 0) {
        return 0;
      }
      return param_2[0x13];
    }
    return param_2[0x12];
  case 0xc:
  case 0xd:
    goto switchD_00556f2e_caseD_c;
  case 0xe:
    if (param_2[0x16] != 0) {
      return param_2[0x16];
    }
    if (param_2[0x13] == 0) {
      return 0;
    }
    return param_2[0x13];
  }
}



// --- FUN_00557120 @ 00557120 (191 bytes) ---

undefined4 __thiscall FUN_00557120(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint local_24;
  uint local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = (**(code **)(*param_2 + 0x34))(param_2);
  *(undefined2 *)(param_1 + 0x60) = uVar1;
  iVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  if (iVar2 == 3) {
    iVar2 = (**(code **)(*param_2 + 0x44))(param_2,0,&local_24);
    if (iVar2 < 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    local_20[0] = local_24;
  }
  else if (iVar2 == 5) {
    iVar2 = (**(code **)(*param_2 + 0x44))(param_2,0,&local_24);
    if (iVar2 < 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    local_20[0] = local_24;
  }
  else {
    if (iVar2 != 4) {
      return 1;
    }
    iVar2 = (**(code **)(*param_2 + 0x44))(param_2,0,local_20);
    if (iVar2 < 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = local_c;
    *(undefined4 *)(param_1 + 0xc) = local_10;
  }
  if ((local_20[0] != 0x28) && (local_20[0] != 0x29)) {
    FUN_0055aba0(local_20[0],param_1 + 0x14);
    return 1;
  }
  return 0;
}



// --- FUN_005571e0 @ 005571e0 (73 bytes) ---

void __thiscall FUN_005571e0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    uVar1 = 0;
    piVar2 = (int *)(param_1 + 0x20a0);
    do {
      if (*piVar2 == param_2) {
        *piVar2 = 0;
        (**(code **)(**(int **)(param_1 + 0x2238) + 0x104))(*(int **)(param_1 + 0x2238),uVar1,0);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < 0x10);
  }
  return;
}



// --- FUN_00557230 @ 00557230 (71 bytes) ---

undefined4 * __thiscall FUN_00557230(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4d190;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0046f600();
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  *param_1 = &PTR_FUN_00c73030;
  param_1[0x16] = param_3;
  return param_1;
}



// --- FUN_00557280 @ 00557280 (63 bytes) ---

void __fastcall FUN_00557280(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c73030;
  if (param_1[0x17] != 0) {
    FUN_005571e0(param_1[0x17]);
    (**(code **)(*(int *)param_1[0x17] + 8))((int *)param_1[0x17]);
    param_1[0x17] = 0;
  }
  *param_1 = &PTR_FUN_00c4d190;
  FUN_00456260();
  return;
}



// --- FUN_005572c0 @ 005572c0 (2027 bytes) ---

int * FUN_005572c0(byte *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_c;
  int local_8;
  
  pbVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  param_1 = (byte *)uVar1;
  piVar4 = (int *)FUN_00470dc0();
  piVar5 = param_3;
  if (*(int *)(pbVar2 + 8) != 0) {
    return (int *)0x0;
  }
  if ((*pbVar2 & 1) == 0) {
    return (int *)0x0;
  }
  if (0xf < uVar1) {
    return (int *)0x0;
  }
  switch((&switchD_005572fe::switchdataD_00557aac)[(int)param_1]) {
  case (undefined *)0x557305:
    if (*param_2 == 3) {
      param_3 = (int *)param_3[8];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[9];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[10];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    if (*param_2 == 1) {
      param_3 = (int *)piVar5[1];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)*piVar5;
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[2];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[5];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    else {
      param_3 = (int *)piVar5[2];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[5];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[1];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)*piVar5;
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    param_3 = (int *)piVar5[3];
    if ((param_3 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
      return param_3;
    }
    goto LAB_0055747b;
  case (undefined *)0x557483:
    if ((((*param_2 != 1) && (*param_2 != 2)) &&
        (param_3 = (int *)param_3[8], param_3 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
      return param_3;
    }
    break;
  case (undefined *)0x5574c7:
    if (((*param_2 != 1) && (*param_2 != 2)) &&
       ((param_3 = (int *)param_3[9], param_3 != (int *)0x0 &&
        (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')))) {
      return param_3;
    }
    break;
  case (undefined *)0x55750b:
    if (((*param_2 != 1) && (*param_2 != 2)) &&
       ((param_3 = (int *)param_3[10], param_3 != (int *)0x0 &&
        (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')))) {
      return param_3;
    }
    break;
  case (undefined *)0x55754f:
    if ((((*param_2 != 1) && (*param_2 != 2)) &&
        (param_3 = (int *)param_3[0xb], param_3 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
      return param_3;
    }
    break;
  case (undefined *)0x557593:
    piVar5 = (int *)param_3[0xc];
    if ((piVar5 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5), cVar3 != '\0')) {
      return piVar5;
    }
    piVar5 = (int *)param_3[0xe];
    if ((piVar5 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5), cVar3 != '\0')) {
      return piVar5;
    }
    piVar5 = (int *)param_3[0xd];
    goto LAB_005575d2;
  case (undefined *)0x5575ea:
    piVar5 = (int *)param_3[0xd];
    if ((piVar5 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5), cVar3 != '\0')) {
      return piVar5;
    }
    piVar5 = (int *)param_3[0xe];
    if ((piVar5 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5), cVar3 != '\0')) {
      return piVar5;
    }
    piVar5 = (int *)param_3[0xc];
LAB_005575d2:
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5);
    goto LAB_005579ca;
  case (undefined *)0x55762b:
    if (param_2[1] == 2) {
      param_3 = (int *)param_3[0x10];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    else {
      param_3 = (int *)param_3[0xf];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    break;
  case (undefined *)0x557aa0:
    goto switchD_005572fe_caseD_557aa0;
  }
  local_c = 0x13;
  local_8 = 5;
  param_3 = (int *)((uint)param_3 & 0xffffff);
  cVar3 = FUN_0046fda0(0,&local_c,&local_8,(int)&param_3 + 3,(int)&param_1 + 3);
  if ((cVar3 != '\0') && ((local_8 == 2 || (local_8 == 1)))) {
    param_1 = (byte *)FUN_0046fdf0();
    if (param_3._3_1_ == '\x10') {
      if (param_1 < 2) {
        param_3 = (int *)piVar5[0x11];
        if ((param_3 != (int *)0x0) &&
           (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
          return param_3;
        }
        param_3 = (int *)piVar5[0x14];
        if ((param_3 != (int *)0x0) &&
           (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
          return param_3;
        }
      }
      if (param_1 < 3) {
        param_3 = (int *)piVar5[0x12];
        if ((param_3 != (int *)0x0) &&
           (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
          return param_3;
        }
        param_3 = (int *)piVar5[0x15];
        if ((param_3 != (int *)0x0) &&
           (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
          return param_3;
        }
      }
      param_3 = (int *)piVar5[0x13];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[0x16];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    else if (param_3._3_1_ == ' ') {
      if (((param_1 < 2) && (param_3 = (int *)piVar5[0x14], param_3 != (int *)0x0)) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      if (((param_1 < 3) && (param_3 = (int *)piVar5[0x15], param_3 != (int *)0x0)) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[0x16];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      if (((param_1 < 2) && (param_3 = (int *)piVar5[0x11], param_3 != (int *)0x0)) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      if (((param_1 < 3) && (param_3 = (int *)piVar5[0x12], param_3 != (int *)0x0)) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[0x13];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
  }
  if (*param_2 == 3) {
    if (param_2[1] == 1) {
      param_3 = (int *)piVar5[8];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[9];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[10];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
    else {
      param_3 = (int *)piVar5[9];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[10];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[8];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
    }
  }
  if (*param_2 == 1) {
    if (param_2[1] == 1) {
      param_3 = (int *)piVar5[3];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[4];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      piVar5 = (int *)piVar5[5];
    }
    else {
      param_3 = (int *)piVar5[4];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      param_3 = (int *)piVar5[5];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
LAB_00557a1d:
      piVar5 = (int *)piVar5[3];
    }
  }
  else {
    param_3 = (int *)piVar5[5];
    if ((param_3 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
      return param_3;
    }
    if (param_2[1] != 1) {
      param_3 = (int *)piVar5[4];
      if ((param_3 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
        return param_3;
      }
      goto LAB_00557a1d;
    }
    param_3 = (int *)piVar5[3];
    if ((param_3 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,param_3), cVar3 != '\0')) {
      return param_3;
    }
LAB_0055747b:
    piVar5 = (int *)piVar5[4];
  }
  if (piVar5 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x10))(pbVar2,piVar5);
LAB_005579ca:
    if (cVar3 != '\0') {
      return piVar5;
    }
  }
switchD_005572fe_caseD_557aa0:
  return (int *)0x0;
}



// --- FUN_00557af0 @ 00557af0 (44 bytes) ---

void FUN_00557af0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_00d6fae0;
  if (DAT_00d6fae0 != 0) {
    do {
      puVar2 = *(undefined4 **)(iVar3 + 0x28);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
        (**(code **)*puVar2)(1);
      }
      piVar1 = (int *)(iVar3 + 0x34);
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}



// --- FUN_00557b20 @ 00557b20 (89 bytes) ---

undefined4 * __thiscall FUN_00557b20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73030;
  if (param_1[0x17] != 0) {
    FUN_005571e0(param_1[0x17]);
    (**(code **)(*(int *)param_1[0x17] + 8))((int *)param_1[0x17]);
    param_1[0x17] = 0;
  }
  *param_1 = &PTR_FUN_00c4d190;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,100);
  }
  return param_1;
}



// --- FUN_00557b80 @ 00557b80 (15 bytes) ---

void FUN_00557b80(void)

{
  FUN_0056ac20();
  return;
}



// --- FUN_00557b90 @ 00557b90 (19 bytes) ---

void __fastcall FUN_00557b90(int param_1)

{
  FUN_0056abf0(*(undefined4 *)(param_1 + 0x2238));
  return;
}



// --- FUN_00557bb0 @ 00557bb0 (7 bytes) ---

undefined1 __fastcall FUN_00557bb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20f6);
}



// --- FUN_00557bc0 @ 00557bc0 (71 bytes) ---

void __thiscall FUN_00557bc0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20e0) == param_2) {
    *(undefined4 *)(param_1 + 0x20e0) = 0;
    (**(code **)(**(int **)(param_1 + 0x2238) + 0x170))(*(int **)(param_1 + 0x2238),0);
  }
  if (*(int *)(param_1 + 0x20e4) == param_2) {
    *(undefined4 *)(param_1 + 0x20e4) = 0;
  }
  return;
}



// --- FUN_00557c10 @ 00557c10 (99 bytes) ---

void __fastcall FUN_00557c10(int param_1)

{
  *(undefined4 *)(param_1 + 0x20a0) = 0;
  *(undefined4 *)(param_1 + 0x20a4) = 0;
  *(undefined4 *)(param_1 + 0x20a8) = 0;
  *(undefined4 *)(param_1 + 0x20ac) = 0;
  *(undefined4 *)(param_1 + 0x20b0) = 0;
  *(undefined4 *)(param_1 + 0x20b4) = 0;
  *(undefined4 *)(param_1 + 0x20b8) = 0;
  *(undefined4 *)(param_1 + 0x20bc) = 0;
  *(undefined4 *)(param_1 + 0x20c0) = 0;
  *(undefined4 *)(param_1 + 0x20c4) = 0;
  *(undefined4 *)(param_1 + 0x20c8) = 0;
  *(undefined4 *)(param_1 + 0x20cc) = 0;
  *(undefined4 *)(param_1 + 0x20d0) = 0;
  *(undefined4 *)(param_1 + 0x20d4) = 0;
  *(undefined4 *)(param_1 + 0x20d8) = 0;
  *(undefined4 *)(param_1 + 0x20dc) = 0;
  return;
}



// --- FUN_00557c80 @ 00557c80 (101 bytes) ---

void __thiscall FUN_00557c80(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(int *)(param_1 + 0x223c) = param_2;
  if (param_2 != 0) {
    piVar1 = *(int **)(param_2 + 0xac);
    piVar2 = *(int **)(param_1 + 0x2238);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(int **)(param_1 + 0x2238) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    return;
  }
  piVar1 = *(int **)(param_1 + 0x2238);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x2238) = 0;
  return;
}



