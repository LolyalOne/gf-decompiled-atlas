// === GrandFantasia.exe FULL DECOMPILE batch_0770.c (funcs 30761..30800 / 52225) ===

// --- FUN_00bc7520 @ 00bc7520 (30 bytes) ---

undefined4 FUN_00bc7520(int *param_1,int param_2)

{
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    return *(undefined4 *)(param_1[1] + param_2 * 4);
  }
  return 0;
}



// --- FUN_00bc7560 @ 00bc7560 (19 bytes) ---

void FUN_00bc7560(undefined4 param_1,undefined4 param_2)

{
  FUN_00bc75c0(1,param_1,param_2);
  return;
}



// --- FUN_00bc7580 @ 00bc7580 (27 bytes) ---

void FUN_00bc7580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00bc7720(0,param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_00bc75a0 @ 00bc75a0 (19 bytes) ---

void FUN_00bc75a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00bc75c0(0,param_1,param_2);
  return;
}



// --- FUN_00bc75c0 @ 00bc75c0 (348 bytes) ---

undefined4 FUN_00bc75c0(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  pcVar1 = FUN_00bc7580;
  if (param_1 != 0) {
    pcVar1 = (code *)&LAB_00bc7540;
  }
  iVar4 = 100;
  if ((*(int *)(param_3 + 0xc) != 0) || (*(int *)(param_3 + 4) == 0)) {
    FUN_00bbf3d0(3,0x7a,0x73,0,0);
    return 0;
  }
  iVar2 = FUN_00bc00d0(param_3);
  if (iVar2 == 1) {
    FUN_00bc0250(param_2,0);
    return 1;
  }
  iVar3 = FUN_00bbffc0(param_3,iVar2 + -2);
  if ((iVar3 == 0) && (iVar3 = FUN_00bbffc0(param_3,iVar2 + -3), iVar3 == 0)) {
    do {
      iVar3 = (*pcVar1)(param_2,iVar2 + 1,0xffffffff,0);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_00bbfdb0(param_2,param_3);
      if (-1 < iVar3) {
        iVar3 = FUN_00bc4e30(param_2,param_2,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_00bbfdb0(param_2,param_3);
        if ((-1 < iVar3) && (iVar3 = FUN_00bc4e30(param_2,param_2,param_3), iVar3 == 0)) {
          return 0;
        }
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
LAB_00bc76ec:
        FUN_00bbf3d0(3,0x7a,0x71,0,0);
        return 0;
      }
      iVar3 = FUN_00bbfdb0(param_2,param_3);
    } while (-1 < iVar3);
  }
  else {
    do {
      iVar3 = (*pcVar1)(param_2,iVar2,0xffffffff,0);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) goto LAB_00bc76ec;
      iVar3 = FUN_00bbfdb0(param_2,param_3);
    } while (-1 < iVar3);
  }
  return 1;
}



// --- FUN_00bc7720 @ 00bc7720 (408 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc7720(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 local_8;
  
  local_8._4_4_ = 0xbc772a;
  uVar7 = 0;
  if (param_3 == 0) {
    FUN_00bc0250(param_2,0);
    return 1;
  }
  iVar6 = (int)((param_3 + 7 >> 0x1f & 7U) + param_3 + 7) >> 3;
  uVar3 = param_3 - 1U & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  cVar1 = (char)uVar3;
  pbVar4 = (byte *)FUN_00bc13f0(iVar6,".\\crypto\\bn\\bn_rand.c",0x86);
  if (pbVar4 == (byte *)0x0) {
    FUN_00bbf3d0(3,0x7f,0x41,0,0);
    return 0;
  }
  __time64(&local_8);
  FUN_00bbf8d0(&local_8,8,0);
  if (param_1 == 0) {
    iVar5 = FUN_00bbf950(pbVar4,iVar6);
    if (iVar5 < 1) goto LAB_00bc789e;
  }
  else {
    iVar5 = FUN_00bbf9b0();
    if (iVar5 == -1) goto LAB_00bc789e;
    if ((param_1 == 2) && (iVar5 = 0, 0 < iVar6)) {
      do {
        FUN_00bbf9b0(&param_3,1);
        if (((byte)param_3 < 0x80) || (iVar5 < 1)) {
          if ((byte)param_3 < 0x2a) {
            pbVar4[iVar5] = 0;
          }
          else if ((byte)param_3 < 0x54) {
            pbVar4[iVar5] = 0xff;
          }
        }
        else {
          pbVar4[iVar5] = pbVar4[iVar5 + -1];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  if (param_4 != -1) {
    if (param_4 == 0) {
      cVar2 = '\x01';
    }
    else {
      if (uVar3 == 0) {
        pbVar4[1] = pbVar4[1] | 0x80;
        *pbVar4 = 1;
        goto LAB_00bc7873;
      }
      uVar3 = uVar3 - 1;
      cVar2 = '\x03';
    }
    *pbVar4 = *pbVar4 | cVar2 << ((byte)uVar3 & 0x1f);
  }
LAB_00bc7873:
  *pbVar4 = *pbVar4 & ~(byte)(0xff << (cVar1 + 1U & 0x1f));
  if (param_5 != 0) {
    pbVar4[iVar6 + -1] = pbVar4[iVar6 + -1] | 1;
  }
  iVar5 = FUN_00bbfc10(pbVar4,iVar6,param_2);
  if (iVar5 != 0) {
    uVar7 = 1;
  }
LAB_00bc789e:
  FUN_00bb9450(pbVar4,iVar6);
  FUN_00bc1370(pbVar4);
  return uVar7;
}



// --- FUN_00bc78c0 @ 00bc78c0 (113 bytes) ---

undefined4
FUN_00bc78c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_00bc4b70(param_5);
  iVar1 = FUN_00bc4a90(param_5);
  if (iVar1 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_00bcc750(iVar1,param_2);
    }
    else {
      iVar2 = FUN_00bc5140(iVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar1 = FUN_00bc7940(param_1,iVar1,param_4,param_5);
      if (iVar1 != 0) {
        uVar3 = 1;
      }
    }
  }
  FUN_00bc4a20(param_5);
  return uVar3;
}



// --- FUN_00bc7940 @ 00bc7940 (79 bytes) ---

undefined4 FUN_00bc7940(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00bc8a30(0,param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 1;
  }
  pcVar2 = FUN_00bc4da0;
  if (*(int *)(param_3 + 0xc) != 0) {
    pcVar2 = FUN_00bc4e30;
  }
  uVar3 = (*pcVar2)(param_1,param_1,param_3);
  return uVar3;
}



// --- FUN_00bc7990 @ 00bc7990 (99 bytes) ---

void FUN_00bc7990(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  if (((int)param_4[1] < 1) || ((*(byte *)*param_4 & 1) == 0)) {
    FUN_00bc8600();
    return;
  }
  if (((param_2[1] == 1) && (param_2[3] == 0)) && ((*(byte *)(param_3 + 0x10) & 4) == 0)) {
    FUN_00bc8290(param_1,*(undefined4 *)*param_2,param_3,param_4,param_5,0);
    return;
  }
  FUN_00bc7a00(param_1,param_2,param_3,param_4,param_5,0);
  return;
}



// --- FUN_00bc7a00 @ 00bc7a00 (1002 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00bc7a00(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 int param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_9c;
  int local_98;
  int local_94;
  uint local_90;
  uint local_88;
  int local_84 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc7a0a;
  local_94 = 0;
  local_88 = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    uVar2 = FUN_00bc7e00();
    return uVar2;
  }
  if (((int)param_4[1] < 1) || ((*(byte *)*param_4 & 1) == 0)) {
    FUN_00bbf3d0(3,0x6d,0x66,0,0);
    return 0;
  }
  local_98 = FUN_00bc00d0(param_3);
  if (local_98 == 0) {
    uVar2 = FUN_00bc0250(param_1,1);
    return uVar2;
  }
  FUN_00bc4b70(param_5);
  iVar3 = FUN_00bc4a90(param_5);
  iVar4 = FUN_00bc4a90(param_5);
  local_84[0] = iVar4;
  local_84[1] = FUN_00bc4a90(param_5);
  if (((iVar3 == 0) || (iVar4 == 0)) || (local_84[1] == 0)) goto LAB_00bc7db1;
  if (param_6 == 0) {
    local_94 = FUN_00bc8f80();
    if (local_94 == 0) goto LAB_00bc7dc8;
    iVar6 = FUN_00bc8fe0(local_94,param_4,param_5);
    if (iVar6 != 0) goto LAB_00bc7afe;
  }
  else {
    local_94 = param_6;
LAB_00bc7afe:
    if (((*(int *)(param_2 + 0xc) == 0) &&
        (iVar5 = FUN_00bc02b0(param_2,param_4), iVar6 = param_2, iVar5 < 0)) ||
       (iVar6 = local_84[1], iVar5 = FUN_00bc7940(local_84[1],param_2,param_4,param_5), iVar5 != 0))
    {
      iVar5 = local_84[1];
      if (*(int *)(iVar6 + 4) == 0) {
        FUN_00bc0250(param_1,0);
        local_88 = 1;
      }
      else {
        iVar6 = FUN_00bc9560(local_84[1],iVar6,local_94 + 4,local_94,param_5);
        if (iVar6 != 0) {
          if (local_98 < 0x2a0) {
            if (0xef < local_98) {
              local_90 = 5;
              goto LAB_00bc7bca;
            }
            if (0x4f < local_98) {
              local_90 = 4;
              goto LAB_00bc7bca;
            }
            local_90 = (uint)(0x17 < local_98) * 2 + 1;
            if (1 < local_90) goto LAB_00bc7bca;
          }
          else {
            local_90 = 6;
LAB_00bc7bca:
            iVar6 = FUN_00bc9560(iVar3,iVar5,iVar5,local_94,param_5);
            if (iVar6 == 0) goto LAB_00bc7db1;
            iVar5 = 1;
            iVar6 = 1 << ((char)local_90 - 1U & 0x1f);
            if (1 < iVar6) {
              do {
                iVar7 = FUN_00bc4a90(param_5);
                local_84[iVar5 + 1] = iVar7;
                if ((iVar7 == 0) ||
                   (iVar7 = FUN_00bc9560(iVar7,local_84[iVar5],iVar3,local_94,param_5), iVar7 == 0))
                goto LAB_00bc7db1;
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar6);
            }
          }
          local_98 = local_98 + -1;
          bVar1 = true;
          uVar8 = FUN_00bc02f0(local_94 + 4,local_94,param_5);
          iVar3 = FUN_00bc9560(iVar4,uVar8);
          if (iVar3 != 0) {
            do {
              while (iVar3 = FUN_00bbffc0(param_3,local_98), iVar3 == 0) {
                if ((!bVar1) &&
                   (iVar3 = FUN_00bc9560(iVar4,iVar4,iVar4,local_94,param_5), iVar3 == 0))
                goto LAB_00bc7db1;
                if (local_98 == 0) goto LAB_00bc7d82;
                local_98 = local_98 + -1;
              }
              uVar2 = 1;
              iVar6 = 1;
              local_9c = 0;
              iVar3 = local_98;
              if (1 < local_90) {
                do {
                  iVar3 = iVar3 + -1;
                  iVar4 = local_84[0];
                  if (iVar3 < 0) break;
                  iVar4 = FUN_00bbffc0(param_3,iVar3);
                  if (iVar4 != 0) {
                    uVar2 = uVar2 << ((char)iVar6 - (char)local_9c & 0x1fU) | 1;
                    local_9c = iVar6;
                  }
                  iVar6 = iVar6 + 1;
                  iVar4 = local_84[0];
                } while (iVar6 < (int)local_90);
              }
              if ((!bVar1) && (iVar3 = 0, 0 < local_9c + 1)) {
                do {
                  iVar6 = FUN_00bc9560(iVar4,iVar4,iVar4,local_94,param_5);
                  if (iVar6 == 0) goto LAB_00bc7db1;
                  iVar3 = iVar3 + 1;
                } while (iVar3 < local_9c + 1);
              }
              iVar3 = FUN_00bc9560(iVar4,iVar4,local_84[((int)uVar2 >> 1) + 1],local_94,param_5);
              if (iVar3 == 0) goto LAB_00bc7db1;
              local_98 = local_98 + (-1 - local_9c);
              bVar1 = false;
            } while (-1 < local_98);
LAB_00bc7d82:
            iVar4 = FUN_00bc9280(param_1,iVar4,local_94,param_5);
            local_88 = (uint)(iVar4 != 0);
          }
        }
      }
    }
LAB_00bc7db1:
    if (param_6 != 0) goto LAB_00bc7dc8;
  }
  if (local_94 != 0) {
    FUN_00bc8f40(local_94);
  }
LAB_00bc7dc8:
  FUN_00bc4a20(param_5);
  return local_88;
}



// --- FUN_00bc7e00 @ 00bc7e00 (1158 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

uint FUN_00bc7e00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  size_t local_20;
  undefined1 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *local_c;
  int local_8;
  
  local_8 = param_4[1];
  local_24 = 0;
  local_1c = (undefined1 *)0x0;
  local_20 = 0;
  local_c = (undefined1 *)0x0;
  if ((*(byte *)*param_4 & 1) == 0) {
    FUN_00bbf3d0(3,0x7c,0x66,0,0);
    return 0;
  }
  iVar1 = FUN_00bc00d0(param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_00bc0250(param_1,1);
    return uVar2;
  }
  FUN_00bc4b70(param_5);
  if (param_6 == 0) {
    iVar6 = FUN_00bc8f80();
    local_18 = iVar6;
    if (iVar6 == 0) goto LAB_00bc8270;
    iVar4 = FUN_00bc8fe0(iVar6,param_4,param_5);
    if (iVar4 != 0) goto LAB_00bc7ec3;
LAB_00bc8240:
    if (iVar6 != 0) {
      FUN_00bc8f40(iVar6);
    }
  }
  else {
    local_18 = param_6;
    iVar6 = param_6;
LAB_00bc7ec3:
    if (iVar1 < 0x3aa) {
      if (iVar1 < 0x133) {
        if (iVar1 < 0x5a) {
          local_14 = (uint)(0x16 < iVar1) * 2 + 1;
        }
        else {
          local_14 = 4;
        }
      }
      else {
        local_14 = 5;
      }
    }
    else {
      local_14 = 6;
    }
    local_10 = 1 << (sbyte)local_14;
    iVar4 = local_10;
    if (local_10 < local_8 * 2) {
      iVar4 = local_8 * 2;
    }
    local_28 = local_10 * local_8;
    local_20 = (local_28 + iVar4) * 4;
    if ((int)local_20 < 0xc00) {
      local_1c = &stack0xffffffa4;
LAB_00bc7f61:
      local_c = local_1c + (0x40 - ((uint)local_1c & 0x3f));
      _memset(local_c,0,local_20);
      local_4c = 0;
      local_38 = 0;
      if ((int)local_20 < 0xc00) {
        local_1c = (undefined1 *)0x0;
      }
      local_44 = 0;
      local_30 = 0;
      local_3c = local_c + local_28 * 4;
      local_40 = 2;
      local_48 = local_8;
      local_34 = local_8;
      local_50 = local_3c + local_8 * 4;
      local_2c = 2;
      uVar3 = FUN_00bc02f0(iVar6 + 4,iVar6,param_5);
      iVar4 = FUN_00bc9560(&local_3c,uVar3);
      if (iVar4 != 0) {
        if ((*(int *)(param_2 + 0xc) == 0) && (iVar4 = FUN_00bc02b0(param_2,param_4), iVar4 < 0)) {
          iVar4 = FUN_00bc9560(&local_50,param_2,iVar6 + 4,iVar6,param_5);
        }
        else {
          iVar4 = FUN_00bc8a30(0,&local_50,param_2,param_4,param_5);
          if (iVar4 == 0) goto LAB_00bc8237;
          iVar4 = FUN_00bc9560(&local_50,&local_50,iVar6 + 4,iVar6,param_5);
        }
        if (((iVar4 != 0) &&
            (iVar4 = FUN_00bc89e0(&local_3c,local_8,local_c,0,local_10), iVar4 != 0)) &&
           (iVar5 = FUN_00bc89e0(&local_50,local_8,local_c,1,local_10), iVar4 = local_14, iVar5 != 0
           )) {
          if (1 < local_14) {
            iVar5 = FUN_00bc9560(&local_3c,&local_50,&local_50,iVar6,param_5);
            if ((iVar5 == 0) ||
               (iVar5 = FUN_00bc89e0(&local_3c,local_8,local_c,2,local_10), iVar5 == 0))
            goto LAB_00bc8237;
            param_4 = (undefined4 *)0x3;
            if (3 < local_10) {
              do {
                iVar5 = FUN_00bc9560(&local_3c,&local_50,&local_3c,iVar6,param_5);
                if ((iVar5 == 0) ||
                   (iVar5 = FUN_00bc89e0(&local_3c,local_8,local_c,param_4,local_10), iVar5 == 0))
                goto LAB_00bc8237;
                param_4 = (undefined4 *)((int)param_4 + 1);
              } while ((int)param_4 < local_10);
            }
          }
          iVar1 = iVar1 + -1;
          iVar5 = 0;
          iVar4 = iVar1 % iVar4;
          if (-1 < iVar4) {
            iVar5 = 0;
            do {
              iVar6 = FUN_00bbffc0(param_3,iVar1);
              iVar1 = iVar1 + -1;
              iVar4 = iVar4 + -1;
              iVar5 = iVar6 + iVar5 * 2;
              iVar6 = local_18;
            } while (-1 < iVar4);
          }
          iVar4 = FUN_00bc8960(&local_3c,local_8,local_c,iVar5,local_10);
          if (iVar4 != 0) {
            while (-1 < iVar1) {
              iVar6 = 0;
              iVar4 = 0;
              if (0 < local_14) {
                do {
                  iVar5 = FUN_00bc9560(&local_3c,&local_3c,&local_3c,local_18,param_5);
                  if (iVar5 == 0) goto LAB_00bc8237;
                  iVar5 = FUN_00bbffc0(param_3,iVar1);
                  iVar4 = iVar4 + 1;
                  iVar1 = iVar1 + -1;
                  iVar6 = iVar5 + iVar6 * 2;
                } while (iVar4 < local_14);
              }
              iVar4 = FUN_00bc8960(&local_50,local_8,local_c,iVar6,local_10);
              iVar6 = local_18;
              if ((iVar4 == 0) ||
                 (iVar4 = FUN_00bc9560(&local_3c,&local_3c,&local_50,local_18,param_5), iVar4 == 0))
              goto LAB_00bc8237;
            }
            iVar1 = FUN_00bc9280(param_1,&local_3c,iVar6,param_5);
            local_24 = (uint)(iVar1 != 0);
          }
        }
      }
    }
    else {
      local_1c = (undefined1 *)FUN_00bc13f0(local_20 + 0x40,".\\crypto\\bn\\bn_exp.c",0x27f);
      if (local_1c != (undefined1 *)0x0) goto LAB_00bc7f61;
    }
LAB_00bc8237:
    iVar6 = local_18;
    if (param_6 == 0) goto LAB_00bc8240;
  }
  if ((local_c != (undefined1 *)0x0) &&
     (FUN_00bb9450(local_c,local_20), local_1c != (undefined1 *)0x0)) {
    FUN_00bc1370(local_1c);
  }
LAB_00bc8270:
  FUN_00bc4a20(param_5);
  return local_24;
}



// --- FUN_00bc8290 @ 00bc8290 (872 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bc8290(undefined4 param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            int param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_10;
  uint local_c;
  undefined4 local_4;
  
  iVar8 = 0;
  local_4 = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    FUN_00bbf3d0(3,0x75,0x42,0,0);
    return 0xffffffff;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_00bbf3d0(3,0x75,0x66,0,0);
    return 0;
  }
  if (param_4[1] == 1) {
    local_c = param_2 % *(uint *)*param_4;
  }
  else {
    local_c = param_2;
  }
  iVar2 = FUN_00bc00d0(param_3);
  if (iVar2 == 0) {
    uVar3 = FUN_00bc0250(param_1,1);
    return uVar3;
  }
  if (local_c == 0) {
    FUN_00bc0250(param_1,0);
    return 1;
  }
  FUN_00bc4b70(param_5);
  iVar4 = FUN_00bc4a90(param_5);
  iVar5 = FUN_00bc4a90(param_5);
  iVar6 = FUN_00bc4a90(param_5);
  if (((iVar4 == 0) || (iVar5 == 0)) || (iVar6 == 0)) goto LAB_00bc85b4;
  iVar8 = param_6;
  if (param_6 == 0) {
    iVar8 = FUN_00bc8f80();
    if (iVar8 == 0) goto LAB_00bc85c8;
    iVar4 = FUN_00bc8fe0(iVar8,param_4,param_5);
    if (iVar4 != 0) goto LAB_00bc83b1;
  }
  else {
LAB_00bc83b1:
    bVar1 = true;
    uVar9 = local_c;
    for (iVar2 = iVar2 + -2; local_10 = iVar5, -1 < iVar2; iVar2 = iVar2 + -1) {
      uVar7 = uVar9 * uVar9;
      iVar4 = local_10;
      if (uVar7 / uVar9 != uVar9) {
        if (bVar1) {
          iVar5 = FUN_00bc0250();
          if ((iVar5 == 0) ||
             (iVar5 = FUN_00bc9560(local_10,local_10,iVar8 + 4,iVar8,param_5), iVar5 == 0))
          goto LAB_00bc85b4;
          bVar1 = false;
          local_10 = iVar6;
        }
        else {
          iVar5 = FUN_00bcb540(local_10,uVar9);
          if ((iVar5 == 0) ||
             (iVar5 = FUN_00bc8a30(0,iVar6,local_10,param_4,param_5), iVar4 = iVar6, iVar5 == 0))
          goto LAB_00bc85b4;
        }
        uVar7 = 1;
        iVar6 = local_10;
      }
      local_10 = iVar6;
      if ((!bVar1) && (iVar6 = FUN_00bc9560(iVar4,iVar4,iVar4,iVar8,param_5), iVar6 == 0))
      goto LAB_00bc85b4;
      iVar6 = FUN_00bbffc0(param_3,iVar2);
      uVar9 = uVar7;
      iVar5 = iVar4;
      if ((iVar6 != 0) && (uVar9 = uVar7 * local_c, (uVar7 * local_c) / local_c != uVar7)) {
        if (bVar1) {
          iVar6 = FUN_00bc0250();
          if ((iVar6 == 0) ||
             (iVar6 = FUN_00bc9560(iVar4,iVar4,iVar8 + 4,iVar8,param_5), iVar6 == 0))
          goto LAB_00bc85b4;
          bVar1 = false;
          uVar9 = local_c;
        }
        else {
          iVar6 = FUN_00bcb540(iVar4,uVar7);
          if ((iVar6 == 0) ||
             (iVar6 = FUN_00bc8a30(0,local_10,iVar4,param_4,param_5), uVar9 = local_c,
             iVar5 = local_10, local_10 = iVar4, iVar6 == 0)) goto LAB_00bc85b4;
        }
      }
      iVar6 = local_10;
    }
    if (uVar9 == 1) {
      if (bVar1) {
        iVar2 = FUN_00bc0250(param_1,1);
      }
      else {
LAB_00bc8558:
        iVar2 = FUN_00bc9280(param_1,local_10,iVar8,param_5);
      }
      if (iVar2 != 0) {
        local_4 = 1;
      }
    }
    else if (bVar1) {
      iVar2 = FUN_00bc0250();
      if (iVar2 != 0) {
        iVar2 = FUN_00bc9560(local_10,local_10,iVar8 + 4,iVar8,param_5);
joined_r0x00bc8598:
        if (iVar2 != 0) goto LAB_00bc8558;
      }
    }
    else {
      iVar2 = FUN_00bcb540(local_10,uVar9);
      if (iVar2 != 0) {
        iVar2 = FUN_00bc8a30(0,iVar6,local_10,param_4,param_5);
        local_10 = iVar6;
        goto joined_r0x00bc8598;
      }
    }
LAB_00bc85b4:
    if (param_6 != 0) goto LAB_00bc85c8;
  }
  if (iVar8 != 0) {
    FUN_00bc8f40(iVar8);
  }
LAB_00bc85c8:
  FUN_00bc4a20(param_5);
  return local_4;
}



// --- FUN_00bc8600 @ 00bc8600 (840 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bc8600(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_c8;
  uint local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined1 local_b4 [48];
  int aiStack_84 [32];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc860a;
  local_bc = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    FUN_00bbf3d0(3,0x7d,0x42,0,0);
    return 0xffffffff;
  }
  local_c8 = FUN_00bc00d0(param_3);
  if (local_c8 == 0) {
    uVar3 = FUN_00bc0250(param_1,1);
    return uVar3;
  }
  FUN_00bc4b70(param_5);
  iVar4 = FUN_00bc4a90(param_5);
  iVar5 = FUN_00bc4a90(param_5);
  aiStack_84[1] = iVar5;
  if ((iVar4 == 0) || (iVar5 == 0)) goto LAB_00bc8938;
  FUN_00bccb70(local_b4);
  iVar6 = param_4;
  if (*(int *)(param_4 + 0xc) != 0) {
    iVar6 = FUN_00bbfe50(iVar4,param_4);
    if (iVar6 == 0) goto LAB_00bc8938;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    iVar6 = iVar4;
  }
  iVar6 = FUN_00bccba0(local_b4,iVar6,param_5);
  if ((iVar6 < 1) || (iVar6 = FUN_00bc7940(iVar5,param_2,param_4,param_5), iVar6 == 0))
  goto LAB_00bc8938;
  if (*(int *)(iVar5 + 4) == 0) {
    FUN_00bc0250(param_1,0);
  }
  else {
    if (local_c8 < 0x2a0) {
      if (0xef < local_c8) {
        local_c4 = 5;
        goto LAB_00bc8779;
      }
      if (0x4f < local_c8) {
        local_c4 = 4;
        goto LAB_00bc8779;
      }
      local_c4 = (uint)(0x17 < local_c8) * 2 + 1;
      if (1 < local_c4) goto LAB_00bc8779;
    }
    else {
      local_c4 = 6;
LAB_00bc8779:
      iVar5 = FUN_00bcce20(iVar4,iVar5,iVar5,local_b4,param_5);
      if (iVar5 == 0) goto LAB_00bc8938;
      iVar6 = 1;
      iVar5 = 1 << ((char)local_c4 - 1U & 0x1f);
      if (1 < iVar5) {
        do {
          iVar7 = FUN_00bc4a90(param_5);
          aiStack_84[iVar6 + 1] = iVar7;
          if ((iVar7 == 0) ||
             (iVar7 = FUN_00bcce20(iVar7,aiStack_84[iVar6],iVar4,local_b4,param_5), iVar7 == 0))
          goto LAB_00bc8938;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
    bVar1 = true;
    local_c8 = local_c8 + -1;
    bVar2 = true;
    iVar4 = FUN_00bc0250(param_1,1);
    if (iVar4 == 0) goto LAB_00bc8938;
    do {
      while (iVar4 = FUN_00bbffc0(param_3,local_c8), iVar4 == 0) {
        if ((!bVar1) && (iVar4 = FUN_00bcce20(param_1,param_1,param_1,local_b4,param_5), iVar4 == 0)
           ) goto LAB_00bc8938;
        if (local_c8 == 0) goto LAB_00bc8930;
        local_c8 = local_c8 + -1;
      }
      uVar8 = 1;
      iVar5 = 1;
      local_c0 = 0;
      iVar4 = local_c8;
      if (1 < local_c4) {
        do {
          iVar4 = iVar4 + -1;
          if (iVar4 < 0) break;
          iVar6 = FUN_00bbffc0(param_3,iVar4);
          if (iVar6 != 0) {
            uVar8 = uVar8 << ((char)iVar5 - (char)local_c0 & 0x1fU) | 1;
            local_c0 = iVar5;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)local_c4);
      }
      if ((!bVar2) && (iVar4 = 0, 0 < local_c0 + 1)) {
        do {
          iVar5 = FUN_00bcce20(param_1,param_1,param_1,local_b4,param_5);
          if (iVar5 == 0) goto LAB_00bc8938;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_c0 + 1);
      }
      iVar4 = FUN_00bcce20(param_1,param_1,aiStack_84[((int)uVar8 >> 1) + 1],local_b4,param_5);
      if (iVar4 == 0) goto LAB_00bc8938;
      bVar1 = false;
      local_c8 = local_c8 + (-1 - local_c0);
      bVar2 = false;
    } while (-1 < local_c8);
  }
LAB_00bc8930:
  local_bc = 1;
LAB_00bc8938:
  FUN_00bc4a20(param_5);
  FUN_00bccb40(local_b4);
  return local_bc;
}



// --- FUN_00bc8960 @ 00bc8960 (119 bytes) ---

undefined4 FUN_00bc8960(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  piVar4 = param_1;
  if (param_1[2] < param_2) {
    piVar4 = (int *)FUN_00bc03f0(param_1,param_2);
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar1 = param_2 * 4;
  uVar5 = 0;
  if (uVar1 != 0) {
    puVar6 = (undefined1 *)(param_3 + param_4);
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + param_5;
      *(undefined1 *)(uVar5 + *param_1) = uVar2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  param_1[1] = param_2;
  if (0 < param_2) {
    piVar4 = (int *)((uVar1 - 4) + *param_1);
    do {
      iVar3 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar3 != 0) break;
      param_2 = param_2 + -1;
    } while (0 < param_2);
    param_1[1] = param_2;
  }
  return 1;
}



// --- FUN_00bc89e0 @ 00bc89e0 (68 bytes) ---

undefined4 FUN_00bc89e0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  if (param_1[1] < param_2) {
    param_2 = param_1[1];
  }
  uVar2 = 0;
  if (param_2 * 4 != 0) {
    puVar3 = (undefined1 *)(param_4 + param_3);
    do {
      puVar1 = (undefined1 *)(uVar2 + *param_1);
      uVar2 = uVar2 + 1;
      *puVar3 = *puVar1;
      puVar3 = puVar3 + param_5;
    } while (uVar2 < (uint)(param_2 * 4));
  }
  return 1;
}



// --- FUN_00bc8a30 @ 00bc8a30 (1296 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00bc8df0) */

undefined4 FUN_00bc8a30(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  int local_44;
  uint local_40;
  int *local_38;
  int local_2c;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbc8a3a;
  local_44 = 0;
  if ((0 < param_3[1]) && (*(int *)(*param_3 + -4 + param_3[1] * 4) == 0)) {
    FUN_00bbf3d0(3,0x6b,0x6b,0,0);
    return 0;
  }
  bVar1 = false;
  if (((*(byte *)(param_3 + 4) & 4) != 0) || ((*(byte *)(param_4 + 0x10) & 4) != 0)) {
    bVar1 = true;
    local_44 = 1;
  }
  if (*(int *)(param_4 + 4) == 0) {
    FUN_00bbf3d0(3,0x6b,0x67,0,0);
  }
  else {
    if ((bVar1) || (iVar2 = FUN_00bc02b0(param_3,param_4), -1 < iVar2)) {
      FUN_00bc4b70(param_5);
      piVar3 = (int *)FUN_00bc4a90(param_5);
      piVar4 = (int *)FUN_00bc4a90(param_5);
      piVar5 = (int *)FUN_00bc4a90(param_5);
      local_38 = param_1;
      if (param_1 == (int *)0x0) {
        local_38 = (int *)FUN_00bc4a90(param_5);
      }
      if ((((piVar5 != (int *)0x0) && (local_38 != (int *)0x0)) && (piVar3 != (int *)0x0)) &&
         (piVar4 != (int *)0x0)) {
        uVar6 = FUN_00bc00d0(param_4);
        uVar6 = uVar6 & 0x8000001f;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffffe0) + 1;
        }
        iVar2 = FUN_00bcb670(piVar5,param_4,-uVar6 + 0x20);
        if (iVar2 != 0) {
          iVar15 = -uVar6 + 0x40;
          piVar5[3] = 0;
          iVar2 = FUN_00bcb670(piVar4,param_3,iVar15);
          if (iVar2 != 0) {
            piVar4[3] = 0;
            if (local_44 != 0) {
              if (piVar5[1] + 1 < piVar4[1]) {
                iVar2 = piVar4[1] + 1;
                piVar8 = piVar4;
                if (piVar4[2] < iVar2) {
                  piVar8 = (int *)FUN_00bc03f0(piVar4,iVar2);
                }
                if (piVar8 == (int *)0x0) goto LAB_00bc8f2a;
                *(undefined4 *)(*piVar4 + piVar4[1] * 4) = 0;
                piVar4[1] = piVar4[1] + 1;
              }
              else {
                iVar2 = piVar5[1] + 2;
                piVar8 = piVar4;
                if (piVar4[2] < iVar2) {
                  piVar8 = (int *)FUN_00bc03f0(piVar4,iVar2);
                }
                if (piVar8 == (int *)0x0) goto LAB_00bc8f2a;
                iVar2 = piVar4[1];
                if (iVar2 < piVar5[1] + 2) {
                  do {
                    *(undefined4 *)(*piVar4 + iVar2 * 4) = 0;
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < piVar5[1] + 2);
                }
                piVar4[1] = piVar5[1] + 2;
              }
            }
            iVar2 = piVar5[1];
            local_2c = piVar4[1] - iVar2;
            local_8 = 0;
            local_14 = *piVar4 + local_2c * 4;
            local_c = piVar4[2] - local_2c;
            uVar6 = *(uint *)(*piVar5 + -4 + iVar2 * 4);
            if (iVar2 == 1) {
              local_40 = 0;
            }
            else {
              local_40 = *(uint *)(*piVar5 + -8 + iVar2 * 4);
            }
            puVar16 = (uint *)(*piVar4 + -4 + piVar4[1] * 4);
            local_38[3] = *(uint *)(param_4 + 0xc) ^ param_3[3];
            piVar8 = local_38;
            local_10 = iVar2;
            if (local_38[2] < local_2c + 1) {
              piVar8 = (int *)FUN_00bc03f0(local_38,local_2c + 1);
            }
            if (piVar8 != (int *)0x0) {
              local_38[1] = local_2c - local_44;
              iVar13 = *local_38 + local_2c * 4;
              puVar7 = (undefined4 *)(iVar13 + -4);
              iVar12 = iVar2 + 1;
              piVar8 = piVar3;
              if (piVar3[2] < iVar12) {
                piVar8 = (int *)FUN_00bc03f0(piVar3,iVar12);
              }
              if (piVar8 != (int *)0x0) {
                if (local_44 == 0) {
                  iVar9 = FUN_00bc02b0(&local_14,piVar5);
                  if (iVar9 < 0) {
                    local_38[1] = local_38[1] + -1;
                  }
                  else {
                    FUN_00bb9c00(local_14,local_14,*piVar5,iVar2);
                    *puVar7 = 1;
                  }
                }
                if (local_38[1] == 0) {
                  local_38[3] = 0;
                }
                else {
                  puVar7 = (undefined4 *)(iVar13 + -8);
                }
                local_2c = local_2c + -1;
                if (0 < local_2c) {
                  iVar13 = (int)puVar7 - (int)puVar16;
                  do {
                    uVar18 = puVar16[-1];
                    if (*puVar16 == uVar6) {
                      iVar9 = -1;
                    }
                    else {
                      iVar9 = __aulldiv(uVar18,*puVar16,uVar6,0);
                      uVar18 = uVar18 - iVar9 * uVar6;
                      uVar19 = __allmul(iVar9,0,local_40,0);
                      if (CONCAT44(uVar18,puVar16[-2]) < uVar19) {
                        while( true ) {
                          uVar18 = uVar18 + uVar6;
                          iVar9 = iVar9 + -1;
                          if (uVar18 < uVar6) break;
                          uVar17 = (uint)uVar19 - local_40;
                          uVar14 = (int)(uVar19 >> 0x20) - (uint)((uint)uVar19 < local_40);
                          uVar19 = CONCAT44(uVar14,uVar17);
                          if ((uVar14 <= uVar18) &&
                             ((uVar14 < uVar18 ||
                              (uVar19 = CONCAT44(uVar14,uVar17), uVar17 <= puVar16[-2])))) break;
                        }
                      }
                    }
                    uVar10 = FUN_00bb9790(*piVar3,*piVar5,iVar2,iVar9);
                    *(undefined4 *)(*piVar3 + iVar2 * 4) = uVar10;
                    local_14 = local_14 + -4;
                    iVar11 = FUN_00bb9c00(local_14,local_14,*piVar3,iVar12);
                    if (iVar11 != 0) {
                      iVar9 = iVar9 + -1;
                      iVar11 = FUN_00bb9a50(local_14,local_14,*piVar5,iVar2);
                      if (iVar11 != 0) {
                        *puVar16 = *puVar16 + 1;
                      }
                    }
                    *(int *)(iVar13 + (int)puVar16) = iVar9;
                    puVar16 = puVar16 + -1;
                    local_2c = local_2c + -1;
                  } while (local_2c != 0);
                }
                iVar2 = piVar4[1];
                if (0 < iVar2) {
                  piVar3 = (int *)(*piVar4 + (iVar2 + -1) * 4);
                  do {
                    iVar13 = *piVar3;
                    piVar3 = piVar3 + -1;
                    if (iVar13 != 0) break;
                    iVar2 = iVar2 + -1;
                  } while (0 < iVar2);
                  piVar4[1] = iVar2;
                }
                if (param_2 != 0) {
                  iVar2 = param_3[3];
                  FUN_00bcb860(param_2,piVar4,iVar15);
                  if (*(int *)(param_2 + 4) != 0) {
                    *(int *)(param_2 + 0xc) = iVar2;
                  }
                }
                if ((local_44 != 0) && (iVar2 = local_38[1], 0 < iVar2)) {
                  piVar3 = (int *)(*local_38 + (iVar2 + -1) * 4);
                  do {
                    iVar15 = *piVar3;
                    piVar3 = piVar3 + -1;
                    if (iVar15 != 0) break;
                    iVar2 = iVar2 + -1;
                  } while (0 < iVar2);
                  local_38[1] = iVar2;
                }
                FUN_00bc4a20(param_5);
                return 1;
              }
            }
          }
        }
      }
LAB_00bc8f2a:
      FUN_00bc4a20(param_5);
      return 0;
    }
    if ((param_2 == 0) || (iVar2 = FUN_00bbfe50(param_2,param_3), iVar2 != 0)) {
      if (param_1 != (int *)0x0) {
        FUN_00bc0250(param_1,0);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bc8f40 @ 00bc8f40 (56 bytes) ---

void FUN_00bc8f40(int param_1)

{
  if (param_1 != 0) {
    FUN_00bbff60(param_1 + 4);
    FUN_00bbff60(param_1 + 0x18);
    FUN_00bbff60(param_1 + 0x2c);
    if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bc8f80 @ 00bc8f80 (90 bytes) ---

undefined4 * FUN_00bc8f80(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x4c,".\\crypto\\bn\\bn_mont.c",0x145);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  FUN_00bbffa0(puVar1 + 1);
  FUN_00bbffa0(puVar1 + 6);
  FUN_00bbffa0(puVar1 + 0xb);
  puVar1[0x11] = 0;
  puVar1[0x10] = 0;
  puVar1[0x12] = 1;
  return puVar1;
}



// --- FUN_00bc8fe0 @ 00bc8fe0 (488 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc8fe0(uint *param_1,int *param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbc8fea;
  uVar6 = 0;
  FUN_00bc4b70(param_3);
  piVar2 = (int *)FUN_00bc4a90(param_3);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_00bbfe50(param_1 + 6,param_2), iVar3 != 0)) {
    param_1[9] = 0;
    FUN_00bbffa0(&local_14);
    local_14 = &local_1c;
    local_c = 2;
    local_8 = 0;
    iVar3 = FUN_00bc00d0(param_2);
    *param_1 = iVar3 + 0x1f + (iVar3 + 0x1f >> 0x1f & 0x1fU) & 0xffffffe0;
    FUN_00bc0250(param_1 + 1,0);
    iVar3 = FUN_00bc0190(param_1 + 1,0x40);
    if (iVar3 != 0) {
      local_1c = *(int *)*param_2;
      local_10 = (uint)(local_1c != 0);
      if (param_2[1] < 2) {
        local_18 = 0;
      }
      else {
        local_18 = *(int *)(*param_2 + 4);
      }
      if (local_18 != 0) {
        local_10 = 2;
      }
      iVar3 = FUN_00bc5e00(piVar2,param_1 + 1,&local_14,param_3);
      if ((iVar3 != 0) && (iVar3 = FUN_00bcb670(piVar2,piVar2,0x40), iVar3 != 0)) {
        if (piVar2[1] == 0) {
          piVar4 = piVar2;
          if (piVar2[2] < 1) {
            piVar4 = (int *)FUN_00bc03f0(piVar2,1);
          }
          if (piVar4 == (int *)0x0) goto LAB_00bc91b6;
          piVar2[3] = 0;
          *(undefined4 *)*piVar2 = 0xffffffff;
          *(undefined4 *)(*piVar2 + 4) = 0xffffffff;
          piVar2[1] = 2;
        }
        else {
          iVar3 = FUN_00bcb5b0(piVar2,1);
          if (iVar3 == 0) goto LAB_00bc91b6;
        }
        iVar3 = FUN_00bc8a30(piVar2,0,piVar2,&local_14,param_3);
        if (iVar3 != 0) {
          if (piVar2[1] < 1) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)*piVar2;
          }
          param_1[0x10] = uVar5;
          if (piVar2[1] < 2) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)(*piVar2 + 4);
          }
          puVar1 = param_1 + 1;
          param_1[0x11] = uVar5;
          FUN_00bc0250(puVar1,0);
          iVar3 = FUN_00bc0190(puVar1,*param_1 * 2);
          if (iVar3 != 0) {
            iVar3 = FUN_00bc8a30(0,puVar1,puVar1,param_1 + 6,param_3);
            if (iVar3 != 0) {
              uVar6 = 1;
            }
          }
        }
      }
    }
  }
LAB_00bc91b6:
  FUN_00bc4a20(param_3);
  return uVar6;
}



// --- FUN_00bc91d0 @ 00bc91d0 (171 bytes) ---

int FUN_00bc91d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_00bc0fb0(5,param_2,".\\crypto\\bn\\bn_mont.c",0x1e3);
  iVar1 = *param_1;
  FUN_00bc0fb0(6,param_2,".\\crypto\\bn\\bn_mont.c",0x1e5);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_00bc8f80();
  if (iVar1 != 0) {
    iVar2 = FUN_00bc8fe0(iVar1,param_3,param_4);
    if (iVar2 != 0) {
      FUN_00bc0fb0(9,param_2,".\\crypto\\bn\\bn_mont.c",0x1f9);
      if (*param_1 == 0) {
        *param_1 = iVar1;
      }
      else {
        FUN_00bc8f40(iVar1);
        iVar1 = *param_1;
      }
      FUN_00bc0fb0(10,param_2,".\\crypto\\bn\\bn_mont.c",0x201);
      return iVar1;
    }
    FUN_00bc8f40(iVar1);
  }
  return 0;
}



// --- FUN_00bc9280 @ 00bc9280 (81 bytes) ---

undefined4 FUN_00bc9280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_00bc4b70(param_4);
  iVar1 = FUN_00bc4a90(param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_00bbfe50(iVar1,param_2);
    if (iVar2 != 0) {
      uVar3 = FUN_00bc92e0(param_1,iVar1,param_3);
    }
  }
  FUN_00bc4a20(param_4);
  return uVar3;
}



// --- FUN_00bc92e0 @ 00bc92e0 (638 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc92e0(uint *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint local_20;
  undefined4 *local_1c;
  
  uVar13 = *(uint *)(param_3 + 0x1c);
  if (uVar13 == 0) {
    param_1[1] = 0;
    return 1;
  }
  iVar9 = uVar13 * 2;
  piVar6 = param_2;
  if (param_2[2] < iVar9) {
    piVar6 = (int *)FUN_00bc03f0(param_2,iVar9);
  }
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  param_2[3] = param_2[3] ^ *(uint *)(param_3 + 0x24);
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  iVar7 = param_2[1];
  piVar6 = (int *)*param_2;
  if (iVar7 < iVar9) {
    piVar15 = piVar6 + iVar7;
    for (iVar10 = iVar9 - iVar7; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar15 = 0;
      piVar15 = piVar15 + 1;
    }
  }
  param_2[1] = iVar9;
  iVar9 = *(int *)(param_3 + 0x40);
  local_20 = 0;
  if (0 < (int)uVar13) {
    local_20 = 0;
    param_3 = uVar13;
    do {
      iVar7 = FUN_00bb94c0(piVar6,uVar1,uVar13,*piVar6 * iVar9);
      uVar2 = piVar6[uVar13];
      uVar14 = uVar2 + local_20 + iVar7;
      piVar6[uVar13] = uVar14;
      piVar6 = piVar6 + 1;
      local_20 = (local_20 | uVar14 != uVar2) & (uint)(uVar14 <= uVar2);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  puVar8 = param_1;
  if ((int)param_1[2] < (int)uVar13) {
    puVar8 = (uint *)FUN_00bc03f0(param_1,uVar13);
  }
  if (puVar8 == (uint *)0x0) {
    return 0;
  }
  uVar14 = *param_1;
  param_1[1] = uVar13;
  param_1[3] = param_2[3];
  uVar2 = *param_2 + uVar13 * 4;
  iVar9 = FUN_00bb9c00(uVar14,uVar2,uVar1,uVar13);
  uVar11 = local_20 - iVar9;
  iVar9 = 0;
  local_20 = 0;
  uVar11 = ~uVar11 & uVar14 | uVar11 & uVar2;
  if (0 < (int)(uVar13 - 4)) {
    local_1c = (undefined4 *)(uVar14 + 4);
    puVar12 = (undefined4 *)(uVar11 + 8);
    do {
      uVar1 = puVar12[-2];
      uVar3 = puVar12[-1];
      uVar4 = *puVar12;
      *(undefined4 *)(uVar2 + local_20 * 4) = 0;
      uVar5 = puVar12[1];
      *(undefined4 *)((uVar2 - uVar14) + (int)local_1c) = 0;
      local_1c[-1] = uVar1;
      *(undefined4 *)((uVar2 - uVar11) + -0x10 + (int)(puVar12 + 4)) = 0;
      *local_1c = uVar3;
      *(undefined4 *)(uVar2 + 0xc + local_20 * 4) = 0;
      iVar9 = local_20 + 4;
      local_1c[2] = uVar5;
      local_1c = local_1c + 4;
      *(undefined4 *)((int)puVar12 + (uVar14 - uVar11)) = uVar4;
      puVar12 = puVar12 + 4;
      local_20 = iVar9;
    } while (iVar9 < (int)(uVar13 - 4));
  }
  if (iVar9 < (int)uVar13) {
    iVar7 = uVar13 - iVar9;
    puVar12 = (undefined4 *)(uVar14 + iVar9 * 4);
    do {
      *puVar12 = *(undefined4 *)((int)puVar12 + (uVar11 - uVar14));
      *(undefined4 *)((uVar2 - uVar14) + -4 + (int)(puVar12 + 1)) = 0;
      iVar7 = iVar7 + -1;
      puVar12 = puVar12 + 1;
    } while (iVar7 != 0);
  }
  iVar9 = param_2[1];
  if (0 < iVar9) {
    piVar6 = (int *)(*param_2 + (iVar9 + -1) * 4);
    do {
      iVar7 = *piVar6;
      piVar6 = piVar6 + -1;
      if (iVar7 != 0) break;
      iVar9 = iVar9 + -1;
    } while (0 < iVar9);
    param_2[1] = iVar9;
  }
  uVar13 = param_1[1];
  if (0 < (int)uVar13) {
    piVar6 = (int *)(*param_1 + (uVar13 - 1) * 4);
    do {
      iVar9 = *piVar6;
      piVar6 = piVar6 + -1;
      if (iVar9 != 0) break;
      uVar13 = uVar13 - 1;
    } while (0 < (int)uVar13);
    param_1[1] = uVar13;
  }
  return 1;
}



// --- FUN_00bc9560 @ 00bc9560 (289 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

bool FUN_00bc9560(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_4 + 0x1c);
  bVar4 = false;
  if (((1 < iVar3) && (param_2[1] == iVar3)) && (param_3[1] == iVar3)) {
    piVar1 = param_1;
    if (param_1[2] < iVar3) {
      piVar1 = (int *)FUN_00bc03f0(param_1,iVar3);
    }
    if (piVar1 == (int *)0x0) {
      return false;
    }
    iVar2 = FUN_00bbad00(*param_1,*param_2,*param_3,*(undefined4 *)(param_4 + 0x18),param_4 + 0x40,
                         iVar3);
    if (iVar2 != 0) {
      param_1[3] = param_2[3] ^ param_3[3];
      param_1[1] = iVar3;
      if (0 < iVar3) {
        piVar1 = (int *)(*param_1 + (iVar3 + -1) * 4);
        do {
          iVar2 = *piVar1;
          piVar1 = piVar1 + -1;
          if (iVar2 != 0) break;
          iVar3 = iVar3 + -1;
        } while (0 < iVar3);
        param_1[1] = iVar3;
      }
      return true;
    }
  }
  FUN_00bc4b70(param_5);
  iVar3 = FUN_00bc4a90(param_5);
  if (iVar3 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_00bcc750(iVar3,param_2);
    }
    else {
      iVar2 = FUN_00bc5140(iVar3,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar3 = FUN_00bc92e0(param_1,iVar3,param_4);
      bVar4 = iVar3 != 0;
    }
  }
  FUN_00bc4a20(param_5);
  return bVar4;
}



// --- FUN_00bc9690 @ 00bc9690 (104 bytes) ---

undefined4 FUN_00bc9690(undefined1 *param_1,int param_2,void *param_3,size_t param_4)

{
  size_t _Size;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00bbf3d0(4,0x6c,0x6e,0,0);
    return 0;
  }
  _Size = (param_2 - param_4) - 3;
  *param_1 = 0;
  param_1[1] = 1;
  _memset(param_1 + 2,0xff,_Size);
  (param_1 + 2)[_Size] = 0;
  _memcpy(param_1 + (param_2 - param_4),param_3,param_4);
  return 1;
}



// --- FUN_00bc9700 @ 00bc9700 (157 bytes) ---

undefined4 FUN_00bc9700(undefined2 *param_1,int param_2,void *param_3,size_t param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00bbf3d0(4,0x6d,0x6e,0,0);
    return 0;
  }
  iVar4 = (param_2 - param_4) + -3;
  *param_1 = 0x200;
  pcVar5 = (char *)(param_1 + 1);
  iVar2 = FUN_00bbf950(pcVar5,iVar4);
  if (iVar2 < 1) {
    return 0;
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      cVar1 = *pcVar5;
      while (cVar1 == '\0') {
        iVar3 = FUN_00bbf950(pcVar5,1);
        if (iVar3 < 1) {
          return 0;
        }
        cVar1 = *pcVar5;
      }
      iVar2 = iVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar2 < iVar4);
  }
  *pcVar5 = '\0';
  _memcpy(pcVar5 + 1,param_3,param_4);
  return 1;
}



// --- FUN_00bc97a0 @ 00bc97a0 (222 bytes) ---

size_t FUN_00bc97a0(void *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char *_Src;
  int iVar1;
  size_t _Size;
  
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x01')) {
    FUN_00bbf3d0(4,0x70,0x6a,0,0);
    return 0xffffffff;
  }
  param_4 = param_4 + -1;
  iVar1 = 0;
  if (0 < param_4) {
    do {
      if (*_Src != -1) {
        if (*_Src != '\0') {
          FUN_00bbf3d0(4,0x70,0x66,0,0);
          return 0xffffffff;
        }
        _Src = _Src + 1;
        break;
      }
      iVar1 = iVar1 + 1;
      _Src = _Src + 1;
    } while (iVar1 < param_4);
  }
  if (iVar1 == param_4) {
    FUN_00bbf3d0(4,0x70,0x71,0,0);
    return 0xffffffff;
  }
  if (7 < iVar1) {
    _Size = param_4 + (-1 - iVar1);
    if ((int)_Size <= param_2) {
      _memcpy(param_1,_Src,_Size);
      return _Size;
    }
    FUN_00bbf3d0(4,0x70,0x6d,0,0);
    return 0xffffffff;
  }
  FUN_00bbf3d0(4,0x70,0x67,0,0);
  return 0xffffffff;
}



// --- FUN_00bc9880 @ 00bc9880 (192 bytes) ---

size_t FUN_00bc9880(void *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *_Src;
  size_t _Size;
  
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x02')) {
    FUN_00bbf3d0(4,0x71,0x6b,0,0);
    return 0xffffffff;
  }
  param_4 = param_4 + -1;
  iVar2 = 0;
  if (0 < param_4) {
    do {
      cVar1 = *_Src;
      _Src = _Src + 1;
      if (cVar1 == '\0') break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  if (iVar2 == param_4) {
    FUN_00bbf3d0(4,0x71,0x71,0,0);
    return 0xffffffff;
  }
  if (7 < iVar2) {
    _Size = param_4 + (-1 - iVar2);
    if ((int)_Size <= param_2) {
      _memcpy(param_1,_Src,_Size);
      return _Size;
    }
    FUN_00bbf3d0(4,0x71,0x6d,0,0);
    return 0xffffffff;
  }
  FUN_00bbf3d0(4,0x71,0x67,0,0);
  return 0xffffffff;
}



// --- FUN_00bc9940 @ 00bc9940 (31 bytes) ---

void FUN_00bc9940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00bcc090();
  FUN_00bc9960(param_1,param_2,param_3,param_4,uVar1);
  return;
}



// --- FUN_00bc9960 @ 00bc9960 (334 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bc9960(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined4 local_60;
  int local_5c;
  undefined1 local_58 [24];
  undefined1 auStack_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc996a;
  local_60 = 0xffffffff;
  iVar4 = 0;
  FUN_00bcbf60(local_58);
  local_5c = FUN_00bcd310(param_5);
  if (-1 < local_5c) {
    iVar2 = 0;
    if (0 < param_2) {
      do {
        iVar3 = local_5c;
        local_61 = (undefined1)iVar2;
        local_64 = (undefined1)((uint)iVar2 >> 0x18);
        local_63 = (undefined1)((uint)iVar2 >> 0x10);
        local_62 = (undefined1)((uint)iVar2 >> 8);
        iVar1 = FUN_00bcbb80(local_58,param_5,0);
        if (((iVar1 == 0) || (iVar1 = FUN_00bcbd10(local_58,param_3,param_4), iVar1 == 0)) ||
           (iVar1 = FUN_00bcbd10(local_58,&local_64,4), iVar1 == 0)) goto LAB_00bc9a97;
        iVar3 = iVar3 + iVar4;
        if (param_2 < iVar3) {
          iVar3 = FUN_00bcbb00(local_58,auStack_40,0);
          if (iVar3 == 0) goto LAB_00bc9a97;
          _memcpy((void *)(param_1 + iVar4),auStack_40,param_2 - iVar4);
          iVar3 = param_2;
        }
        else {
          iVar4 = FUN_00bcbb00(local_58,param_1 + iVar4,0);
          if (iVar4 == 0) goto LAB_00bc9a97;
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar3;
      } while (iVar3 < param_2);
    }
    local_60 = 0;
  }
LAB_00bc9a97:
  FUN_00bcbd20(local_58);
  return local_60;
}



// --- FUN_00bc9ab0 @ 00bc9ab0 (537 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00bc9ab0(undefined1 *param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint local_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xbc9aba;
  iVar13 = param_2 + -1;
  if (param_2 + -0x2a < (int)param_4) {
    FUN_00bbf3d0(4,0x79,0x6e,0,0);
    return 0;
  }
  if (0x28 < iVar13) {
    puVar1 = (uint *)(param_1 + 1);
    *param_1 = 0;
    puVar2 = (uint *)(param_1 + 0x15);
    uVar7 = FUN_00bcc090(0);
    iVar8 = FUN_00bcba60(param_5,param_6,puVar2,0,uVar7);
    if (iVar8 != 0) {
      _memset(param_1 + 0x29,0,(iVar13 - param_4) - 0x29);
      *(undefined1 *)((int)puVar2 + iVar13 + (-0x15 - param_4)) = 1;
      _memcpy((undefined1 *)((int)puVar2 + iVar13 + (-0x14 - param_4)),param_3,param_4);
      iVar13 = FUN_00bbf950(puVar1,0x14);
      if (0 < iVar13) {
        uVar14 = param_2 - 0x15;
        puVar9 = (undefined1 *)FUN_00bc13f0(uVar14,".\\crypto\\rsa\\rsa_oaep.c",0x49);
        if (puVar9 == (undefined1 *)0x0) {
          FUN_00bbf3d0(4,0x79,0x41,0,0);
        }
        else {
          iVar13 = FUN_00bc9940(puVar9,uVar14,puVar1,0x14);
          if (-1 < iVar13) {
            iVar13 = 0;
            if (0 < (int)uVar14) {
              if ((0x1f < uVar14) &&
                 ((puVar9 + param_2 + -0x16 < puVar2 || (param_1 + param_2 + -1 < puVar9)))) {
                uVar10 = uVar14 & 0x8000001f;
                if ((int)uVar10 < 0) {
                  uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
                }
                puVar11 = puVar2;
                do {
                  puVar3 = (uint *)(puVar9 + (-0x20 - (int)puVar2) + (int)(puVar11 + 8));
                  uVar4 = puVar3[1];
                  uVar5 = puVar3[2];
                  uVar6 = puVar3[3];
                  *puVar11 = *puVar3 ^ *puVar11;
                  puVar11[1] = uVar4 ^ puVar11[1];
                  puVar11[2] = uVar5 ^ puVar11[2];
                  puVar11[3] = uVar6 ^ puVar11[3];
                  puVar3 = (uint *)(puVar9 + iVar13 + 0x10);
                  uVar4 = puVar3[1];
                  uVar5 = puVar3[2];
                  uVar6 = puVar3[3];
                  iVar13 = iVar13 + 0x20;
                  puVar11[4] = *puVar3 ^ puVar11[4];
                  puVar11[5] = uVar4 ^ puVar11[5];
                  puVar11[6] = uVar5 ^ puVar11[6];
                  puVar11[7] = uVar6 ^ puVar11[7];
                  puVar11 = puVar11 + 8;
                } while (iVar13 < (int)(uVar14 - uVar10));
              }
              if (iVar13 < (int)uVar14) {
                iVar8 = uVar14 - iVar13;
                pbVar12 = (byte *)(iVar13 + (int)puVar2);
                do {
                  *pbVar12 = *pbVar12 ^ pbVar12[(int)puVar9 - (int)puVar2];
                  iVar8 = iVar8 + -1;
                  pbVar12 = pbVar12 + 1;
                } while (iVar8 != 0);
              }
            }
            uVar7 = FUN_00bcc090();
            iVar13 = FUN_00bc9960(&local_14,0x14,puVar2,uVar14,uVar7);
            if (-1 < iVar13) {
              iVar13 = 0;
              if (((uint *)((int)&uStack_4 + 3) < puVar1) || (param_1 + 0x14 < &local_14)) {
                iVar13 = 0x10;
                *puVar1 = *puVar1 ^ local_14;
                *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) ^ uStack_10;
                *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) ^ uStack_c;
                *(uint *)(param_1 + 0xd) = *(uint *)(param_1 + 0xd) ^ uStack_8;
              }
              iVar8 = 0x14 - iVar13;
              pbVar12 = (byte *)(iVar13 + (int)puVar1);
              do {
                *pbVar12 = *pbVar12 ^ pbVar12[(int)&local_14 - (int)puVar1];
                iVar8 = iVar8 + -1;
                pbVar12 = pbVar12 + 1;
              } while (iVar8 != 0);
              FUN_00bc1370(puVar9);
              return 1;
            }
          }
        }
      }
    }
    return 0;
  }
  FUN_00bbf3d0(4,0x79,0x78,0,0);
  return 0;
}



// --- FUN_00bc9cd0 @ 00bc9cd0 (637 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

size_t FUN_00bc9cd0(void *param_1,int param_2,void *param_3,size_t param_4,int param_5,
                   undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  int iVar13;
  size_t _Size;
  uint *puVar14;
  bool bVar15;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 local_15;
  undefined4 uStack_4;
  
  uStack_4 = 0xbc9cda;
  puVar14 = (uint *)0x0;
  sVar7 = param_5 - 1;
  if (0x28 < (int)sVar7) {
    _Size = sVar7 - param_4;
    bVar15 = (int)_Size < 0;
    if (bVar15) {
      _Size = 0;
      param_4 = sVar7;
    }
    uVar1 = param_5 - 0x15;
    puVar14 = (uint *)FUN_00bc13f0(sVar7 + uVar1,".\\crypto\\rsa\\rsa_oaep.c",0x7c);
    if (puVar14 == (uint *)0x0) {
      FUN_00bbf3d0(4,0x7a,0x41,0,0);
      return 0xffffffff;
    }
    puVar11 = (uint *)(uVar1 + (int)puVar14);
    _memset(puVar11,0,_Size);
    _memcpy((void *)((int)puVar11 + _Size),param_3,param_4);
    puVar2 = puVar11 + 5;
    uVar8 = FUN_00bcc090();
    iVar9 = FUN_00bc9960(&local_28,0x14,puVar2,uVar1,uVar8);
    if (iVar9 != 0) {
      return 0xffffffff;
    }
    iVar9 = 0;
    if (((uint *)((int)puVar11 + 0x13U) < &local_28) || (&local_15 < puVar11)) {
      iVar9 = 0x10;
      local_28 = *puVar11 ^ local_28;
      uStack_24 = puVar11[1] ^ uStack_24;
      uStack_20 = puVar11[2] ^ uStack_20;
      uStack_1c = puVar11[3] ^ uStack_1c;
    }
    do {
      pbVar12 = (byte *)((int)&local_28 + iVar9);
      iVar9 = iVar9 + 1;
      *pbVar12 = *pbVar12 ^ pbVar12[(int)puVar11 - (int)&local_28];
    } while (iVar9 < 0x14);
    uVar8 = FUN_00bcc090();
    iVar9 = FUN_00bc9960(puVar14,uVar1,&local_28,0x14,uVar8);
    if (iVar9 != 0) {
      return 0xffffffff;
    }
    iVar9 = 0;
    if (0 < (int)uVar1) {
      if ((0x1f < uVar1) &&
         (((uint *)(param_5 + -0x16 + (int)puVar2) < puVar14 ||
          ((uint *)(param_5 + -0x16 + (int)puVar14) < puVar2)))) {
        uVar10 = uVar1 & 0x8000001f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
        }
        puVar11 = puVar14;
        do {
          puVar3 = (uint *)((int)puVar2 + (-0x20 - (int)puVar14) + (int)(puVar11 + 8));
          uVar4 = puVar3[1];
          uVar5 = puVar3[2];
          uVar6 = puVar3[3];
          *puVar11 = *puVar3 ^ *puVar11;
          puVar11[1] = uVar4 ^ puVar11[1];
          puVar11[2] = uVar5 ^ puVar11[2];
          puVar11[3] = uVar6 ^ puVar11[3];
          puVar3 = (uint *)(iVar9 + 0x10 + (int)puVar2);
          uVar4 = puVar3[1];
          uVar5 = puVar3[2];
          uVar6 = puVar3[3];
          iVar9 = iVar9 + 0x20;
          puVar11[4] = *puVar3 ^ puVar11[4];
          puVar11[5] = uVar4 ^ puVar11[5];
          puVar11[6] = uVar5 ^ puVar11[6];
          puVar11[7] = uVar6 ^ puVar11[7];
          puVar11 = puVar11 + 8;
        } while (iVar9 < (int)(uVar1 - uVar10));
      }
      if (iVar9 < (int)uVar1) {
        iVar13 = uVar1 - iVar9;
        pbVar12 = (byte *)(iVar9 + (int)puVar14);
        do {
          *pbVar12 = *pbVar12 ^ pbVar12[(int)puVar2 - (int)puVar14];
          iVar13 = iVar13 + -1;
          pbVar12 = pbVar12 + 1;
        } while (iVar13 != 0);
      }
    }
    uVar8 = FUN_00bcc090(0);
    iVar9 = FUN_00bcba60(param_6,param_7,(int)&local_15 + 1,0,uVar8);
    if (iVar9 == 0) {
      return 0xffffffff;
    }
    iVar9 = FUN_00bc1020(puVar14,(int)&local_15 + 1,0x14);
    if ((iVar9 == 0) && (!bVar15)) {
      uVar10 = 0x14;
      bVar15 = uVar1 == 0x14;
      if (0x14 < (int)uVar1) {
        do {
          if (*(char *)(uVar10 + (int)puVar14) != '\0') break;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar1);
        bVar15 = uVar10 == uVar1;
      }
      if ((!bVar15) && (*(char *)(uVar10 + (int)puVar14) == '\x01')) {
        sVar7 = uVar1 - (uVar10 + 1);
        if (param_2 < (int)sVar7) {
          FUN_00bbf3d0(4,0x7a,0x6d,0,0);
          FUN_00bc1370(puVar14);
          return 0xffffffff;
        }
        _memcpy(param_1,(void *)(uVar10 + 1 + (int)puVar14),sVar7);
        FUN_00bc1370(puVar14);
        return sVar7;
      }
    }
  }
  FUN_00bbf3d0(4,0x7a,0x79,0,0);
  if (puVar14 != (uint *)0x0) {
    FUN_00bc1370(puVar14);
  }
  return 0xffffffff;
}



// --- FUN_00bc9f60 @ 00bc9f60 (173 bytes) ---

undefined4 FUN_00bc9f60(undefined2 *param_1,int param_2,void *param_3,size_t param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00bbf3d0(4,0x6e,0x6e,0,0);
    return 0;
  }
  iVar4 = (param_2 - param_4) + -0xb;
  *param_1 = 0x200;
  pcVar5 = (char *)(param_1 + 1);
  iVar2 = FUN_00bbf950(pcVar5,iVar4);
  if (iVar2 < 1) {
    return 0;
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      cVar1 = *pcVar5;
      while (cVar1 == '\0') {
        iVar3 = FUN_00bbf950(pcVar5,1);
        if (iVar3 < 1) {
          return 0;
        }
        cVar1 = *pcVar5;
      }
      iVar2 = iVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar2 < iVar4);
  }
  builtin_strncpy(pcVar5,"\x03\x03\x03\x03\x03\x03\x03\x03",9);
  _memcpy(pcVar5 + 9,param_3,param_4);
  return 1;
}



// --- FUN_00bca010 @ 00bca010 (236 bytes) ---

size_t FUN_00bca010(void *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *_Src;
  size_t _Size;
  
  if (param_4 < 10) {
    FUN_00bbf3d0(4,0x72,0x6f,0,0);
    return 0xffffffff;
  }
  if ((param_5 != param_4 + 1) || (_Src = param_3 + 1, *param_3 != '\x02')) {
    FUN_00bbf3d0(4,0x72,0x6b,0,0);
    return 0xffffffff;
  }
  param_4 = param_4 + -1;
  iVar3 = 0;
  if (0 < param_4) {
    do {
      cVar1 = *_Src;
      _Src = _Src + 1;
      if (cVar1 == '\0') break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_4);
  }
  if ((iVar3 == param_4) || (iVar3 < 8)) {
    FUN_00bbf3d0(4,0x72,0x71,0,0);
    return 0xffffffff;
  }
  iVar2 = -9;
  do {
    if (_Src[iVar2] != '\x03') break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < -1);
  if (iVar2 == -1) {
    FUN_00bbf3d0(4,0x72,0x73,0,0);
    return 0xffffffff;
  }
  _Size = param_4 + (-1 - iVar3);
  if (param_2 < (int)_Size) {
    FUN_00bbf3d0(4,0x72,0x6d,0,0);
    return 0xffffffff;
  }
  _memcpy(param_1,_Src,_Size);
  return _Size;
}



// --- FUN_00bca100 @ 00bca100 (79 bytes) ---

undefined4 FUN_00bca100(void *param_1,int param_2,void *param_3,size_t param_4)

{
  if (param_2 < (int)param_4) {
    FUN_00bbf3d0(4,0x6b,0x6e,0,0);
    return 0;
  }
  if ((int)param_4 < param_2) {
    FUN_00bbf3d0(4,0x6b,0x7a,0,0);
    return 0;
  }
  _memcpy(param_1,param_3,param_4);
  return 1;
}



// --- FUN_00bca150 @ 00bca150 (80 bytes) ---

int FUN_00bca150(void *param_1,int param_2,void *param_3,size_t param_4)

{
  if (param_2 < (int)param_4) {
    FUN_00bbf3d0(4,0x6f,0x6d,0,0);
    return -1;
  }
  _memset(param_1,0,param_2 - param_4);
  _memcpy((void *)((int)param_1 + (param_2 - param_4)),param_3,param_4);
  return param_2;
}



// --- FUN_00bca1a0 @ 00bca1a0 (60 bytes) ---

undefined4 FUN_00bca1a0(int param_1)

{
  if (param_1 < 0x2a2) {
    if (param_1 == 0x2a1) {
      return 0x36;
    }
    if (param_1 == 0x40) {
      return 0x33;
    }
    if (param_1 == 0x2a0) {
      return 0x34;
    }
  }
  else if (param_1 == 0x2a2) {
    return 0x35;
  }
  return 0xffffffff;
}



// --- FUN_00bca1e0 @ 00bca1e0 (118 bytes) ---

undefined4 FUN_00bca1e0(undefined1 *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined1 *_Dst;
  int iVar1;
  
  iVar1 = (param_2 - param_4) + -2;
  if (iVar1 < 0) {
    FUN_00bbf3d0(4,0x7f,0x6e,0,0);
    return 0xffffffff;
  }
  _Dst = param_1 + 1;
  if (iVar1 == 0) {
    *param_1 = 0x6a;
  }
  else {
    *param_1 = 0x6b;
    if (1 < iVar1) {
      _memset(_Dst,0xbb,(param_2 - param_4) - 3);
      _Dst = param_1 + iVar1;
    }
    *_Dst = 0xba;
    _Dst = _Dst + 1;
  }
  _memcpy(_Dst,param_3,param_4);
  _Dst[param_4] = 0xcc;
  return 1;
}



// --- FUN_00bca260 @ 00bca260 (186 bytes) ---

size_t FUN_00bca260(void *param_1,undefined4 param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  size_t _Size;
  
  if (param_5 == param_4) {
    cVar1 = *param_3;
    if ((cVar1 == 'j') || (cVar1 == 'k')) {
      param_3 = param_3 + 1;
      if (cVar1 == 'k') {
        param_4 = param_4 + -3;
        iVar2 = 0;
        if (0 < param_4) {
          do {
            cVar1 = *param_3;
            param_3 = param_3 + 1;
            if (cVar1 == -0x46) break;
            if (cVar1 != -0x45) goto LAB_00bca2a8;
            iVar2 = iVar2 + 1;
          } while (iVar2 < param_4);
        }
        _Size = param_4 - iVar2;
        if (iVar2 == 0) {
LAB_00bca2a8:
          FUN_00bbf3d0(4,0x80,0x8a,0,0);
          return 0xffffffff;
        }
      }
      else {
        _Size = param_4 - 2;
      }
      if (param_3[_Size] != -0x34) {
        FUN_00bbf3d0(4,0x80,0x8b,0,0);
        return 0xffffffff;
      }
      _memcpy(param_1,param_3,_Size);
      return _Size;
    }
  }
  FUN_00bbf3d0(4,0x80,0x89,0,0);
  return 0xffffffff;
}



// --- FUN_00bca320 @ 00bca320 (47 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bca320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = param_3;
  FUN_00bc4780(param_1,&LAB_00bca480,&local_8);
  return;
}



// --- FUN_00bca350 @ 00bca350 (291 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bca350(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10 [3];
  undefined4 uStack_4;
  
  uStack_4 = 0xbca35a;
  iVar4 = 0;
  if (*param_1 == 0) {
    return 0;
  }
  FUN_00bbf560();
  FUN_00bc0fb0(9,0x1e,".\\crypto\\engine\\eng_table.c",0x102);
  if (*param_1 != 0) {
    local_10[0] = param_2;
    iVar1 = FUN_00bc49a0(*param_1,local_10);
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 8) == 0) || (iVar4 = FUN_00bc2e00(*(int *)(iVar1 + 8)), iVar4 == 0)) &&
         (*(int *)(iVar1 + 0xc) == 0)) {
        iVar4 = FUN_00bc7520(*(undefined4 *)(iVar1 + 4),0);
        if (iVar4 != 0) {
          iVar3 = 1;
          do {
            if (((0 < *(int *)(iVar4 + 0x5c)) || ((DAT_00d7deac & 1) == 0)) &&
               (iVar2 = FUN_00bc2e00(iVar4), iVar2 != 0)) {
              if ((*(int *)(iVar1 + 8) != iVar4) && (iVar3 = FUN_00bc2e00(iVar4), iVar3 != 0)) {
                if (*(int *)(iVar1 + 8) != 0) {
                  FUN_00bc2d70(*(int *)(iVar1 + 8),0);
                }
                *(int *)(iVar1 + 8) = iVar4;
              }
              break;
            }
            iVar4 = FUN_00bc7520(*(undefined4 *)(iVar1 + 4),iVar3);
            iVar3 = iVar3 + 1;
          } while (iVar4 != 0);
        }
      }
      else {
        iVar4 = *(int *)(iVar1 + 8);
      }
      *(undefined4 *)(iVar1 + 0xc) = 1;
    }
  }
  FUN_00bc0fb0(10,0x1e,".\\crypto\\engine\\eng_table.c",0x148);
  FUN_00bbf2d0();
  return iVar4;
}



