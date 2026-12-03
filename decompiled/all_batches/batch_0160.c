// === GrandFantasia.exe FULL DECOMPILE batch_0160.c (funcs 6361..6400 / 52225) ===

// --- FUN_00576200 @ 00576200 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00576200(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c75050;
  _DAT_00d72620 = 0;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,4);
  }
  return param_1;
}



// --- FUN_00576260 @ 00576260 (4 bytes) ---

int __fastcall FUN_00576260(int param_1)

{
  return param_1 + 0x2c;
}



// --- FUN_005762a0 @ 005762a0 (45 bytes) ---

undefined4 __fastcall FUN_005762a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0;
  }
  cVar1 = FUN_004da2b0(*(int *)(param_1 + 0x2c));
  if (cVar1 != '\0') {
    return 1;
  }
  uVar2 = FUN_004da350(*(undefined4 *)(param_1 + 0x2c));
  return uVar2;
}



// --- FUN_005762d0 @ 005762d0 (581 bytes) ---

undefined4 FUN_005762d0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0046d9f0("Position");
  if (cVar1 != '\0') {
    FUN_004c33f0("POSITION");
    return param_1;
  }
  cVar1 = FUN_0046d9f0("BlendWeight");
  if (cVar1 != '\0') {
    FUN_004c33f0("BLENDWEIGHT");
    return param_1;
  }
  cVar1 = FUN_0046d9f0("BlendIndices");
  if (cVar1 != '\0') {
    FUN_004c33f0("BLENDINDICES");
    return param_1;
  }
  cVar1 = FUN_0046d9f0("Normal");
  if (cVar1 != '\0') {
    FUN_004c33f0("NORMAL");
    return param_1;
  }
  cVar1 = FUN_0046d9f0("PSize");
  if (cVar1 != '\0') {
    FUN_004c33f0("PSIZE");
    return param_1;
  }
  cVar1 = FUN_0046d9f0("TexCoord");
  if (cVar1 == '\0') {
    cVar1 = FUN_0046d9f0("Tangent");
    if (cVar1 != '\0') {
      FUN_004c33f0("TANGENT");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("Binormal");
    if (cVar1 != '\0') {
      FUN_004c33f0("BINORMAL");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("TessFactor");
    if (cVar1 != '\0') {
      FUN_004c33f0("TESSFACTOR");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("PositionT");
    if (cVar1 != '\0') {
      FUN_004c33f0("POSITIONT");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("Color");
    if (cVar1 != '\0') {
      FUN_004c33f0("COLOR");
      return param_1;
    }
    cVar1 = FUN_0046d9f0(&DAT_00c4f848);
    if (cVar1 != '\0') {
      FUN_004c33f0(&DAT_00c4e378);
      return param_1;
    }
    cVar1 = FUN_0046d9f0("Depth");
    if (cVar1 != '\0') {
      FUN_004c33f0("DEPTH");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("Sample");
    if (cVar1 != '\0') {
      FUN_004c33f0("SAMPLE");
      return param_1;
    }
    cVar1 = FUN_0046d9f0("VFace");
    if (cVar1 != '\0') {
      FUN_004c33f0("VFACE");
      return param_1;
    }
  }
  FUN_004c33f0("TEXCOORD");
  return param_1;
}



// --- FUN_00576520 @ 00576520 (395 bytes) ---

char FUN_00576520(void)

{
  char cVar1;
  
  cVar1 = FUN_0046d9f0("Position");
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = FUN_0046d9f0("BlendWeight");
  if (cVar1 != '\0') {
    return '\x01';
  }
  cVar1 = FUN_0046d9f0("BlendIndices");
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = FUN_0046d9f0("Normal");
  if (cVar1 != '\0') {
    return '\x03';
  }
  cVar1 = FUN_0046d9f0("PSize");
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = FUN_0046d9f0("TexCoord");
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = FUN_0046d9f0("Tangent");
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = FUN_0046d9f0("Binormal");
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = FUN_0046d9f0("TessFactor");
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = FUN_0046d9f0("PositionT");
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = FUN_0046d9f0("Color");
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = FUN_0046d9f0(&DAT_00c4f848);
  if (cVar1 != '\0') {
    return '\v';
  }
  cVar1 = FUN_0046d9f0("Depth");
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = FUN_0046d9f0("Sample");
  if (cVar1 != '\0') {
    return '\r';
  }
  cVar1 = FUN_0046d9f0("VFace");
  return (-(cVar1 != '\0') & 8U) + 6;
}



// --- FUN_005766b0 @ 005766b0 (163 bytes) ---

undefined1 __thiscall FUN_005766b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  if (param_1[0xc] != 0) {
    cVar1 = FUN_004da220(param_1[0xc],0);
    if (cVar1 != '\0') {
LAB_005766f2:
      piVar3 = (int *)FUN_004da1c0(param_1[0xc],2,0x8000);
      if (piVar3 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar3 + 4))();
        if (cVar1 == '\x01') {
          uVar2 = (**(code **)(*param_1 + 0x5c))(piVar3,param_2,param_3);
          (**(code **)*piVar3)(1);
          return uVar2;
        }
        (**(code **)*piVar3)(1);
      }
      return 0;
    }
    cVar1 = FUN_004da220(param_1[0xc],1);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3c))();
      if (cVar1 != '\0') goto LAB_005766f2;
    }
  }
  return 0;
}



// --- FUN_00576760 @ 00576760 (110 bytes) ---

undefined4 __thiscall FUN_00576760(int param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + (*param_2 % *(uint *)(param_1 + 4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 != (int *)puVar1[2]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = puVar1[2];
    *param_3 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_005767e0 @ 005767e0 (65 bytes) ---

undefined4 __thiscall FUN_005767e0(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + (*param_2 % *(uint *)(param_1 + 4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_3 = *(undefined1 *)(puVar1 + 2);
  return 1;
}



// --- FUN_00576830 @ 00576830 (140 bytes) ---

int __thiscall FUN_00576830(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 < param_1[2] - 1U) {
    do {
      piVar2 = (int *)(*param_1 + param_2 * 4);
      piVar4 = (int *)*piVar2;
      if (piVar4 != (int *)piVar2[1]) {
        if (piVar4 != (int *)0x0) {
          LOCK();
          iVar5 = piVar4[1] + -1;
          piVar4[1] = iVar5;
          UNLOCK();
          if (iVar5 == 0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
        iVar5 = piVar2[1];
        *piVar2 = iVar5;
        if (iVar5 != 0) {
          LOCK();
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          UNLOCK();
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_1[2] - 1U);
  }
  param_1[2] = param_1[2] + -1;
  iVar5 = param_1[2];
  piVar2 = (int *)(*param_1 + iVar5 * 4);
  piVar4 = (int *)*piVar2;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar3 = *piVar1;
    iVar5 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      iVar5 = (**(code **)(*piVar4 + 4))();
    }
    *piVar2 = 0;
  }
  return iVar5;
}



// --- FUN_005768c0 @ 005768c0 (154 bytes) ---

void __fastcall FUN_005768c0(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  DWORD DVar7;
  DWORD DVar8;
  uint local_8;
  
  local_8 = 0;
  if (param_1[1] == 0) {
    param_1[2] = 0;
    return;
  }
  do {
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar3 + local_8 * 4);
    if (iVar4 != 0) {
      uVar6 = FUN_00455150(0);
      *(undefined4 *)(iVar3 + local_8 * 4) = uVar6;
      if (iVar4 != 0) {
        uVar2 = *(undefined2 *)(iVar4 + -2);
        piVar1 = (int *)(iVar4 + -8);
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 2) {
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar5 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar5 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar5;
            UNLOCK();
          } while (DVar8 != 0);
          FUN_00455030(iVar4,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < (uint)param_1[1]);
  param_1[2] = 0;
  return;
}



// --- FUN_00576980 @ 00576980 (37 bytes) ---

void FUN_00576980(int param_1)

{
  FUN_00413170(0);
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_004d9690(param_1,0xc);
  return;
}



// --- FUN_005769b0 @ 005769b0 (53 bytes) ---

undefined4 * __thiscall FUN_005769b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_005769f0 @ 005769f0 (66 bytes) ---

undefined4 * __thiscall FUN_005769f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c750b4;
  FUN_0046d680();
  *param_1 = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00576a40 @ 00576a40 (66 bytes) ---

undefined4 * __thiscall FUN_00576a40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c750c0;
  FUN_0046d680();
  *param_1 = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00576a90 @ 00576a90 (242 bytes) ---

undefined4 FUN_00576a90(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  char local_40c [1024];
  uint local_c;
  uint local_8;
  
  piVar3 = param_1;
  uVar8 = param_2[2];
  local_c = uVar8;
  local_8 = (**(code **)(*param_1 + 0xc))();
  _memset(local_40c,0,0x400);
  param_1 = (int *)0x0;
  if (uVar8 != 0) {
    do {
      if (*(int *)(*param_2 + (int)param_1 * 4) != 0) {
        puVar4 = (undefined4 *)FUN_004bb880();
        pbVar2 = (byte *)*puVar4;
        if ((pbVar2 != (byte *)0x0) && (uVar8 = 0, local_8 != 0)) {
          do {
            pbVar5 = (byte *)(**(code **)(*piVar3 + 0x10))(uVar8);
            pbVar6 = pbVar2;
            if (pbVar5 != (byte *)0x0) {
              do {
                bVar1 = *pbVar6;
                bVar9 = bVar1 < *pbVar5;
                if (bVar1 != *pbVar5) {
LAB_00576b24:
                  iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                  goto LAB_00576b29;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar9 = bVar1 < pbVar5[1];
                if (bVar1 != pbVar5[1]) goto LAB_00576b24;
                pbVar5 = pbVar5 + 2;
                pbVar6 = pbVar6 + 2;
              } while (bVar1 != 0);
              iVar7 = 0;
LAB_00576b29:
              if (iVar7 == 0) {
                local_40c[(int)param_1] = '\x01';
                break;
              }
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_8);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      uVar8 = local_c;
    } while (param_1 < local_c);
  }
  while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
    if (local_40c[uVar8] == '\0') {
      FUN_00576830(uVar8);
    }
  }
  return 1;
}



// --- FUN_00576b90 @ 00576b90 (27 bytes) ---

undefined1 __fastcall FUN_00576b90(int param_1)

{
  FUN_0046d680();
  FUN_0046d680();
  *(undefined1 *)(param_1 + 0x49) = 0;
  return 1;
}



// --- FUN_00576bb0 @ 00576bb0 (245 bytes) ---

undefined4 __thiscall FUN_00576bb0(int *param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_214 [260];
  undefined1 local_110 [260];
  int *local_c;
  int local_8;
  
  if (param_1[0xb] != 0) {
    piVar4 = (int *)(param_1[0xb] + -8);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  iVar2 = param_1[0xb];
  local_c = param_1;
  local_8 = iVar2;
  if (*param_2 != 0) {
    cVar3 = FUN_004da0d0(*param_2);
    if (cVar3 != '\0') {
      cVar3 = FUN_004da120(local_110,0x104);
      if (cVar3 == '\0') {
LAB_00576c3a:
        FUN_00401710();
        return 0;
      }
      iVar5 = FUN_004d9ea0(local_214,0x104,*param_2,local_110);
      if (iVar5 == 0) goto LAB_00576c3a;
      FUN_00413170(local_214);
      goto LAB_00576c55;
    }
  }
  FUN_00413100(param_2);
LAB_00576c55:
  if (iVar2 != param_1[0xb]) {
    (**(code **)(*local_c + 0x54))();
  }
  if (iVar2 != 0) {
    uVar1 = *(undefined2 *)(iVar2 + -2);
    piVar4 = (int *)(iVar2 + -8);
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00576cb0 @ 00576cb0 (142 bytes) ---

void __fastcall FUN_00576cb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10c [260];
  int local_8;
  
  if ((param_1[0xb] != 0) && (param_1[10] != 0)) {
    if (param_1[0xc] != 0) {
      piVar2 = (int *)(param_1[0xc] + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    iVar1 = param_1[0xc];
    local_8 = iVar1;
    FUN_004d9ea0(local_10c,0x104,param_1[10],param_1[0xb]);
    FUN_00413170(local_10c);
    if (iVar1 != param_1[0xc]) {
      (**(code **)(*param_1 + 0x40))();
    }
    FUN_00401710();
    return;
  }
  FUN_00413170(0);
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  return;
}



// --- FUN_00576d40 @ 00576d40 (153 bytes) ---

undefined4 FUN_00576d40(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *local_8;
  
  pcVar4 = param_2;
  iVar3 = param_1;
  if (param_2 == (char *)0x0) {
    local_8 = param_2;
    param_2 = (char *)0x4;
    iVar5 = (**(code **)(param_1 + 0xc))(param_1,&local_8,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
    return 1;
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  param_2 = param_2 + (1 - (int)pcVar1);
  local_8 = (char *)0x4;
  iVar5 = (**(code **)(param_1 + 0xc))(param_1,&param_2,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  param_1 = 1;
  iVar5 = (**(code **)(iVar3 + 0xc))(iVar3,pcVar4,param_2,&param_1,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  return 1;
}



// --- FUN_00576de0 @ 00576de0 (110 bytes) ---

undefined4 FUN_00576de0(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  if ((param_3 != 0) && (param_2 != (undefined1 *)0x0)) {
    param_3 = 0;
    param_2 = (undefined1 *)0x4;
    iVar2 = (**(code **)(param_1 + 8))(param_1,&param_3,4,&param_2,1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
    if (param_3 == 0) {
      *puVar1 = 0;
      return 1;
    }
    FUN_00570ee0(param_1,puVar1,param_3);
    puVar1[param_3 + 1] = 0;
    return 1;
  }
  return 0;
}



// --- FUN_00576e50 @ 00576e50 (176 bytes) ---

int * __thiscall FUN_00576e50(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)*param_2;
  piVar4 = (int *)FUN_00413100(piVar5 + 1);
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)piVar5[2]) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar4 = (int *)piVar5[2];
    *param_4 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  if (*piVar5 != 0) {
    *param_2 = *piVar5;
    return piVar4;
  }
  uVar2 = *(uint *)(param_1 + 4);
  uVar6 = piVar5[1];
  piVar5 = (int *)(uVar6 / uVar2);
  uVar6 = uVar6 % uVar2 + 1;
  if (uVar6 < uVar2) {
    piVar5 = (int *)(*(int *)(param_1 + 8) + uVar6 * 4);
    do {
      if (*piVar5 != 0) {
        *param_2 = *piVar5;
        return piVar5;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < uVar2);
  }
  *param_2 = 0;
  return piVar5;
}



// --- FUN_00576f00 @ 00576f00 (126 bytes) ---

void __thiscall FUN_00576f00(int *param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
      FUN_00413100(param_2);
      *(undefined1 *)(puVar1 + 2) = *param_3;
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00413100(param_2);
  *(undefined1 *)(puVar1 + 2) = *param_3;
  return;
}



// --- FUN_00576f80 @ 00576f80 (124 bytes) ---

int * __thiscall FUN_00576f80(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)*param_2;
  FUN_00413100(piVar2 + 1);
  *param_4 = (char)piVar2[2];
  if (*piVar2 != 0) {
    *param_2 = *piVar2;
    return param_2;
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = piVar2[1];
  piVar2 = (int *)(uVar3 / uVar1);
  uVar3 = uVar3 % uVar1 + 1;
  if (uVar3 < uVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + uVar3 * 4);
    do {
      if (*piVar2 != 0) {
        *param_2 = *piVar2;
        return piVar2;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < uVar1);
  }
  *param_2 = 0;
  return piVar2;
}



// --- FUN_00577000 @ 00577000 (598 bytes) ---

undefined4 __fastcall FUN_00577000(int *param_1)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_20c [512];
  uint local_c;
  undefined1 local_7;
  char local_6;
  char local_5;
  
  if ((param_1[0xb] != 0) &&
     ((cVar2 = FUN_004da2b0(param_1[0xb]), cVar2 != '\0' ||
      (cVar2 = FUN_004da350(param_1[0xb]), cVar2 != '\0')))) {
    if (*(char *)((int)param_1 + 0x49) != '\0') {
      return 1;
    }
    piVar3 = (int *)FUN_004da1c0(param_1[0xc],0,0x8000);
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 4))();
      if (cVar2 == '\x01') {
        pcVar1 = "NiGPUProgram Cache File";
        do {
          pcVar4 = pcVar1;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        FUN_00570ee0(piVar3,local_20c,pcVar4 + -0xc750cb);
        iVar5 = FUN_004d9bc0(local_20c,"NiGPUProgram Cache File");
        if (iVar5 == 0) {
          FUN_00435010(piVar3,&local_7);
          FUN_00435040(piVar3,&local_c);
          if (local_c < 7) {
            (**(code **)*piVar3)(1);
            if (DAT_00d3bf18 != '\0') {
              (**(code **)(*param_1 + 0x3c))();
            }
            return 0;
          }
          FUN_00576de0(piVar3,local_20c,0x200);
          uVar6 = (**(code **)(*param_1 + 0x28))();
          iVar5 = FUN_004d9bc0(local_20c,uVar6);
          if (iVar5 == 0) {
            FUN_00576de0(piVar3,local_20c,0x200);
            uVar6 = (**(code **)(*param_1 + 0x24))();
            iVar5 = FUN_004d9bc0(local_20c,uVar6);
            if (iVar5 == 0) {
              FUN_00576de0(piVar3,local_20c,0x200);
              puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
              iVar5 = FUN_004d9bc0(local_20c,*puVar7);
              if (iVar5 != 0) {
                (**(code **)*piVar3)(1);
                return 0;
              }
              local_6 = '\0';
              uVar8 = (*(code *)((undefined4 *)*piVar3)[6])();
              uVar9 = (**(code **)(*piVar3 + 0xc))();
              if (uVar9 < uVar8) {
                do {
                  local_5 = '\0';
                  cVar2 = (**(code **)(*param_1 + 0x60))(piVar3,&local_5);
                  if (cVar2 == '\0') {
                    (**(code **)*piVar3)(1);
                    return 0;
                  }
                  if (local_5 != '\0') {
                    local_6 = '\x01';
                  }
                  uVar8 = (**(code **)(*piVar3 + 0x18))();
                  uVar9 = (**(code **)(*piVar3 + 0xc))();
                } while (uVar9 < uVar8);
              }
              (**(code **)*piVar3)(1);
              *(undefined1 *)((int)param_1 + 0x49) = 1;
              if ((local_6 != '\0') && (DAT_00d3bf18 != '\0')) {
                (**(code **)(*param_1 + 0x3c))();
              }
              return 1;
            }
          }
        }
        (**(code **)*piVar3)(1);
        return 0;
      }
      (**(code **)*piVar3)(1);
    }
    return 0;
  }
  return 0;
}



// --- FUN_00577260 @ 00577260 (132 bytes) ---

void __thiscall FUN_00577260(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = param_1;
  local_8 = (int *)FUN_00455150(param_2);
  param_2 = CONCAT13(1,(undefined3)param_2);
  FUN_00576f00(&local_8,(int)&param_2 + 3);
  if ((char)param_1[0x12] != '\0') {
    (**(code **)(*param_1 + 0x58))(0,&local_8);
  }
  piVar4 = local_8;
  if (local_8 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(piVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_005772f0 @ 005772f0 (645 bytes) ---

undefined4 __fastcall FUN_005772f0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  char *pcVar5;
  DWORD DVar6;
  char cVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  DWORD DVar13;
  DWORD DVar14;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  if ((param_1[0xb] != 0) &&
     ((cVar7 = FUN_004da2b0(param_1[0xb]), cVar7 != '\0' ||
      (cVar7 = FUN_004da350(param_1[0xb]), cVar7 != '\0')))) {
    piVar8 = (int *)FUN_004da1c0(param_1[0xc],1,0x8000);
    if ((piVar8 != (int *)0x0) && (cVar7 = (**(code **)(*piVar8 + 4))(), cVar7 == '\x01')) {
      pcVar5 = "NiGPUProgram Cache File";
      do {
        pcVar9 = pcVar5;
        pcVar5 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      FUN_00570eb0(piVar8,"NiGPUProgram Cache File",pcVar9 + -0xc750cb);
      local_5 = 1;
      local_14 = (int *)0x1;
      iVar10 = (*(code *)piVar8[3])(piVar8,&local_5,1,&local_14,1);
      piVar8[1] = piVar8[1] + iVar10;
      local_18 = 7;
      local_14 = (int *)&DAT_00000004;
      iVar10 = (*(code *)piVar8[3])(piVar8,&local_18,4,&local_14,1);
      piVar8[1] = piVar8[1] + iVar10;
      uVar11 = (**(code **)(*param_1 + 0x28))();
      FUN_00576d40(piVar8,uVar11);
      uVar11 = (**(code **)(*param_1 + 0x24))();
      FUN_00576d40(piVar8,uVar11);
      puVar12 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      FUN_00576d40(piVar8,*puVar12);
      local_c = FUN_00466600();
      while (local_c != 0) {
        local_14 = (int *)0x0;
        local_10 = 0;
        FUN_00576e50(&local_c,&local_10,&local_14);
        (**(code **)(*param_1 + 0x5c))(piVar8,local_14,&local_10);
        iVar10 = local_10;
        if (local_10 != 0) {
          piVar1 = (int *)(local_10 + -8);
          uVar4 = *(undefined2 *)(local_10 + -2);
          LOCK();
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 == 2) {
            DVar13 = GetCurrentThreadId();
            do {
              DVar14 = 0;
              LOCK();
              DVar6 = DVar13;
              if (DAT_00d5a270 != 0) {
                DVar14 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar14 != 0);
            FUN_00455030(iVar10,uVar4);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar10 = local_14[1] + -1;
          local_14[1] = iVar10;
          UNLOCK();
          if (iVar10 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
      }
      local_c = FUN_00466600();
      while (local_c != 0) {
        local_14 = (int *)0x0;
        FUN_00576f80(&local_c,&local_14,&local_6);
        (**(code **)(*param_1 + 0x5c))(piVar8,0,&local_14);
        piVar1 = local_14;
        if (local_14 != (int *)0x0) {
          piVar2 = local_14 + -2;
          uVar4 = *(undefined2 *)((int)local_14 + -2);
          LOCK();
          iVar10 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar10 == 2) {
            DVar13 = GetCurrentThreadId();
            do {
              DVar14 = 0;
              LOCK();
              DVar6 = DVar13;
              if (DAT_00d5a270 != 0) {
                DVar14 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar14 != 0);
            FUN_00455030(piVar1,uVar4);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
      }
      (**(code **)*piVar8)(1);
      return 1;
    }
    return 0;
  }
  return 0;
}



// --- FUN_00577580 @ 00577580 (493 bytes) ---

undefined1 __thiscall FUN_00577580(int *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar1 = param_2;
  local_c = 4;
  iVar4 = (**(code **)(param_2 + 0xc))(param_2,param_1 + 0x11,4,&local_c,1);
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
  FUN_00576d40(uVar1,*param_4);
  iVar4 = param_3;
  uVar2 = param_2;
  param_2 = param_2 & 0xffffff;
  if (param_3 == 0) {
    param_2 = CONCAT13(1,(int3)uVar2);
  }
  param_4 = (undefined4 *)0x1;
  iVar5 = (**(code **)(uVar1 + 0xc))(uVar1,(int)&param_2 + 3,1,&param_4,1);
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar5;
  if (param_2._3_1_ != '\x01') {
    cVar3 = (**(code **)(*param_1 + 100))(uVar1,*(undefined4 *)(iVar4 + 8));
    if (cVar3 == '\0') {
      return 0;
    }
    local_8 = *(uint *)(iVar4 + 0x14);
    param_4 = (undefined4 *)0x4;
    iVar4 = (**(code **)(uVar1 + 0xc))(uVar1,&local_8,4,&param_4,1);
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
    param_4 = (undefined4 *)0x0;
    if (local_8 != 0) {
      do {
        puVar6 = (undefined4 *)FUN_004bb870();
        FUN_00576d40(uVar1,*puVar6);
        puVar6 = (undefined4 *)FUN_004bbb70();
        FUN_00576d40(uVar1,*puVar6);
        puVar6 = (undefined4 *)FUN_004c3c40();
        FUN_00576d40(uVar1,*puVar6);
        puVar6 = (undefined4 *)FUN_004bb880();
        FUN_00576d40(uVar1,*puVar6);
        puVar6 = (undefined4 *)FUN_004c3e30();
        FUN_00576d40(uVar1,*puVar6);
        local_10 = FUN_0056c970();
        local_c = 4;
        iVar4 = (**(code **)(uVar1 + 0xc))(uVar1,&local_10,4,&local_c,1);
        *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
        local_14 = FUN_004bb890();
        local_c = 4;
        iVar4 = (**(code **)(uVar1 + 0xc))(uVar1,&local_14,4,&local_c,1);
        *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
        local_18 = FUN_0054f390();
        local_c = 4;
        iVar4 = (**(code **)(uVar1 + 0xc))(uVar1,&local_18,4,&local_c,1);
        *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
        local_1c = FUN_005755f0();
        local_c = 4;
        iVar4 = (**(code **)(uVar1 + 0xc))(uVar1,&local_1c,4,&local_c,1);
        *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + iVar4;
        param_4 = (undefined4 *)((int)param_4 + 1);
      } while (param_4 < local_8);
    }
  }
  return 1;
}



// --- FUN_00577770 @ 00577770 (64 bytes) ---

int FUN_00577770(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_004d95b0(0xc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  piVar1 = *(int **)(iVar3 + 8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  *(undefined4 *)(iVar3 + 4) = 0;
  return iVar3;
}



// --- FUN_005777b0 @ 005777b0 (277 bytes) ---

int FUN_005777b0(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  DWORD DVar7;
  char cVar8;
  DWORD DVar9;
  DWORD DVar10;
  uint uVar11;
  int *local_8;
  
  param_1 = FUN_00455150(param_1);
  puVar6 = param_3;
  local_8 = (int *)0x0;
  *param_3 = 0;
  cVar8 = FUN_00576760(&param_1,&local_8);
  piVar1 = local_8;
  if (cVar8 == '\0') {
    FUN_005767e0(&param_1,puVar6);
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar5 = local_8[1] + -1;
      local_8[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    FUN_00401710();
    return 0;
  }
  uVar4 = local_8[5];
  if (*(uint *)(param_2 + 4) < uVar4) {
    FUN_004c0f30(uVar4);
  }
  uVar11 = 0;
  if (uVar4 != 0) {
    do {
      FUN_004c1a00(piVar1[3] + uVar11 * 4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
  param_2 = piVar1[2];
  LOCK();
  iVar5 = piVar1[1] + -1;
  piVar1[1] = iVar5;
  UNLOCK();
  if (iVar5 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar5 = param_1;
  if (param_1 != 0) {
    uVar3 = *(undefined2 *)(param_1 + -2);
    piVar1 = (int *)(param_1 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar9 = GetCurrentThreadId();
      do {
        DVar10 = 0;
        LOCK();
        DVar7 = DVar9;
        if (DAT_00d5a270 != 0) {
          DVar10 = DAT_00d5a270;
          DVar7 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar7;
        UNLOCK();
      } while (DVar10 != 0);
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return param_2;
}



// --- FUN_005778d0 @ 005778d0 (96 bytes) ---

void FUN_005778d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00413170(0);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    FUN_004d9690(param_1,0xc);
  }
  return;
}



// --- FUN_00577930 @ 00577930 (372 bytes) ---

void __fastcall FUN_00577930(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c750e8;
  FUN_005768c0();
  if (param_1[0xe] != 0) {
    FUN_00457aa0(3);
  }
  iVar4 = param_1[0xd];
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
  }
  iVar4 = param_1[0xc];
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
  }
  iVar4 = param_1[0xb];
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
  }
  iVar4 = param_1[10];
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
  }
  param_1[6] = &PTR_FUN_00c750c0;
  FUN_0046d680();
  param_1[6] = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[8]);
  param_1[2] = &PTR_FUN_00c750b4;
  FUN_0046d680();
  param_1[2] = &PTR_FUN_00c75070;
  FUN_0046d680();
  FUN_004d98b0(param_1[4]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00577ab0 @ 00577ab0 (206 bytes) ---

undefined4 * __thiscall
FUN_00577ab0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c750e8;
  param_1[2] = &PTR_FUN_00c75070;
  param_1[3] = 0x25;
  param_1[5] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[4] = pvVar1;
  _memset(pvVar1,0,param_1[3] * 4);
  param_1[2] = &PTR_FUN_00c750b4;
  param_1[6] = &PTR_FUN_00c75070;
  param_1[7] = 0x25;
  param_1[9] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[8] = pvVar1;
  _memset(pvVar1,0,param_1[7] * 4);
  param_1[6] = &PTR_FUN_00c750c0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar2 = FUN_0054d8e0(10);
  param_1[0xe] = uVar2;
  param_1[0x10] = 0;
  param_1[0xf] = 10;
  *(undefined1 *)(param_1 + 0x12) = param_3;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x11] = param_2;
  *(undefined1 *)((int)param_1 + 0x4a) = param_4;
  return param_1;
}



// --- FUN_00577b80 @ 00577b80 (35 bytes) ---

undefined4 __thiscall FUN_00577b80(undefined4 param_1,byte param_2)

{
  FUN_00577930();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_00577bb0 @ 00577bb0 (2366 bytes) ---

undefined4 __thiscall FUN_00577bb0(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  DWORD DVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  DWORD DVar10;
  DWORD DVar11;
  undefined1 local_244;
  undefined1 auStack_243 [511];
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined4 local_1c;
  DWORD local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  uVar3 = param_2;
  local_14 = 4;
  iVar8 = (**(code **)(param_2 + 8))(param_2,&local_40,4,&local_14,1);
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
  local_10 = 0;
  local_14 = 4;
  iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_10,4,&local_14,1);
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
  if (local_10 == 0) {
    local_244 = 0;
  }
  else {
    FUN_00570ee0(uVar3,&local_244,local_10);
    auStack_243[local_10] = 0;
  }
  local_18 = FUN_00455150(&local_244);
  uVar5 = local_10;
  local_10 = local_10 & 0xffffff00;
  if (local_40 != param_1[0x11]) {
    *(undefined1 *)param_3 = 1;
    local_10._1_3_ = SUB43(uVar5,1);
    local_10 = CONCAT31(local_10._1_3_,1);
  }
  local_44 = param_1 + 2;
  param_3 = (int *)0x0;
  cVar7 = FUN_00576760(&local_18,&param_3);
  if (cVar7 != '\0') {
    local_10 = CONCAT31(local_10._1_3_,1);
  }
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar8 = param_3[1] + -1;
    param_3[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  param_2 = param_2 & 0xffffff;
  param_3 = (int *)0x1;
  iVar8 = (**(code **)(uVar3 + 8))(uVar3,(int)&param_2 + 3,1,&param_3,1);
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
  if (param_2._3_1_ == '\x01') {
    if (DAT_00d72624 != '\0') {
      param_3 = (int *)CONCAT13(1,param_3._0_3_);
      FUN_00576f00(&local_18,(int)&param_3 + 3);
    }
    DVar4 = local_18;
    if (local_18 == 0) {
      return 1;
    }
    uVar2 = *(undefined2 *)(local_18 - 2);
    piVar9 = (int *)(local_18 - 8);
    LOCK();
    iVar8 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar8 != 2) {
      return 1;
    }
    FUN_00401000();
    FUN_00455030(DVar4,uVar2);
    LOCK();
    DAT_00d5a270 = 0;
    UNLOCK();
    return 1;
  }
  local_20 = (int *)0x0;
  cVar7 = (**(code **)(*param_1 + 0x68))(uVar3,&local_18,&local_20,local_10);
  if (cVar7 == '\0') {
    if (local_20 != (int *)0x0) {
      LOCK();
      iVar8 = local_20[1] + -1;
      local_20[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    FUN_00401710();
    return 0;
  }
  param_3 = (int *)0x0;
  if ((char)local_10 == '\0') {
    iVar8 = FUN_004d95b0(0x18);
    if (iVar8 == 0) {
      param_3 = (int *)0x0;
    }
    else {
      param_3 = (int *)FUN_0055f540();
    }
    FUN_0047b4c0(&local_20);
  }
  local_28 = 0;
  local_14 = 4;
  iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_28,4,&local_14,1);
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
  local_14 = 0;
  if (local_28 != 0) {
    do {
      if ((char)local_10 == '\0') {
        iVar8 = FUN_004d95b0(0x2c);
        if (iVar8 == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)FUN_004bb8e0();
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_34 = FUN_00455150(&local_244);
        FUN_004b8140(&local_34);
        local_8 = local_34;
        if (local_34 != 0) {
          piVar1 = (int *)(local_34 + -8);
          local_c = (int *)(uint)*(ushort *)(local_34 + -2);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            FUN_00401000();
            FUN_00455030(local_8,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_2c = FUN_00455150(&local_244);
        FUN_004bba70(&local_2c);
        local_8 = local_2c;
        if (local_2c != 0) {
          local_c = (int *)(uint)*(ushort *)(local_2c + -2);
          piVar1 = (int *)(local_2c + -8);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            FUN_00401000();
            FUN_00455030(local_8,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_38 = FUN_00455150(&local_244);
        FUN_004bba80(&local_38);
        local_8 = local_38;
        if (local_38 != 0) {
          piVar1 = (int *)(local_38 + -8);
          local_c = (int *)(uint)*(ushort *)(local_38 + -2);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            FUN_00401000();
            FUN_00455030(local_8,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_3c = FUN_00455150(&local_244);
        FUN_00421270(&local_3c);
        local_8 = local_3c;
        if (local_3c != 0) {
          local_c = (int *)(uint)*(ushort *)(local_3c + -2);
          piVar1 = (int *)(local_3c + -8);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            FUN_00401000();
            FUN_00455030(local_8,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_30 = FUN_00455150(&local_244);
        FUN_004c4010(&local_30);
        local_8 = local_30;
        if (local_30 != 0) {
          piVar1 = (int *)(local_30 + -8);
          local_c = (int *)(uint)*(ushort *)(local_30 + -2);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            FUN_00401000();
            FUN_00455030(local_8,local_c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_1c,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        FUN_004bb8a0(local_1c);
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_1c,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        FUN_004bb8b0(local_1c);
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_1c,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        FUN_004bb8c0(local_1c);
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_1c,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        FUN_004bb8d0(local_1c);
        if (piVar9 != (int *)0x0) {
          LOCK();
          piVar9[1] = piVar9[1] + 1;
          UNLOCK();
        }
        local_c = piVar9;
        FUN_004c1a00(&local_c);
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar8 = piVar9[1] + -1;
          piVar9[1] = iVar8;
          UNLOCK();
          if (iVar8 == 0) {
            (**(code **)(*piVar9 + 4))();
          }
        }
      }
      else {
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_8 = 0;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,&local_8,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        if (local_8 == 0) {
          local_244 = 0;
        }
        else {
          FUN_00570ee0(uVar3,&local_244,local_8);
          auStack_243[local_8] = 0;
        }
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,local_24,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,local_24,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        local_c = (int *)0x4;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,local_24,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
        local_c = (int *)&DAT_00000004;
        iVar8 = (**(code **)(uVar3 + 8))(uVar3,local_24,4,&local_c,1);
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + iVar8;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_28);
  }
  if (((char)local_10 == '\0') && (param_3[2] != 0)) {
    piVar9 = param_3 + 1;
    local_c = param_3;
    LOCK();
    *piVar9 = *piVar9 + 1;
    UNLOCK();
    FUN_0055ee20(&local_18,&local_c);
    LOCK();
    iVar8 = *piVar9 + -1;
    *piVar9 = iVar8;
    UNLOCK();
  }
  else {
    if (param_3 == (int *)0x0) goto LAB_0057847b;
    piVar9 = param_3 + 1;
    LOCK();
    *piVar9 = *piVar9 + 1;
    UNLOCK();
    LOCK();
    iVar8 = *piVar9 + -1;
    *piVar9 = iVar8;
    UNLOCK();
  }
  if (iVar8 == 0) {
    (**(code **)(*param_3 + 4))();
  }
LAB_0057847b:
  if (local_20 != (int *)0x0) {
    LOCK();
    iVar8 = local_20[1] + -1;
    local_20[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  DVar4 = local_18;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 - 2);
    piVar9 = (int *)(local_18 - 8);
    LOCK();
    iVar8 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      DVar10 = GetCurrentThreadId();
      do {
        DVar11 = 0;
        LOCK();
        DVar6 = DVar10;
        if (DAT_00d5a270 != 0) {
          DVar11 = DAT_00d5a270;
          DVar6 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar6;
        UNLOCK();
      } while (DVar11 != 0);
      FUN_00455030(DVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_005784f0 @ 005784f0 (1189 bytes) ---

void __thiscall FUN_005784f0(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float local_5c;
  float local_58;
  float local_54;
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
  float local_8;
  
  local_28 = *param_3;
  local_c = param_3[10];
  local_24 = param_3[3];
  local_20 = param_3[6];
  local_10 = param_3[9];
  local_40 = param_3[1];
  local_8 = param_3[0xb];
  local_3c = param_3[4];
  local_38 = param_3[7];
  local_34 = param_3[2];
  local_30 = param_3[5];
  local_2c = param_3[8];
  fVar1 = param_2[4];
  local_1c = local_10 + local_28 * fVar1;
  local_18 = local_24 * fVar1 + local_c;
  local_14 = fVar1 * local_20 + local_8;
  puVar3 = (undefined4 *)FUN_00468a70(&local_28,&local_1c);
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  param_1[3] = puVar3[3];
  fVar1 = param_2[5];
  local_4c = fVar1 * local_28 + local_10;
  local_48 = local_24 * fVar1 + local_c;
  local_44 = local_20 * fVar1 + local_8;
  local_5c = -local_28;
  local_58 = -local_24;
  local_54 = -local_20;
  local_1c = local_4c;
  local_18 = local_48;
  local_14 = local_44;
  puVar3 = (undefined4 *)FUN_00468a70(&local_5c,&local_1c);
  param_1[4] = *puVar3;
  param_1[5] = puVar3[1];
  param_1[6] = puVar3[2];
  param_1[7] = puVar3[3];
  fVar1 = *param_2;
  if (*(char *)(param_2 + 6) == '\0') {
    fVar1 = 1.0 / SQRT(fVar1 * fVar1 + 1.0);
    fVar2 = -(*param_2 * fVar1);
    local_4c = local_28 * fVar2 + local_34 * fVar1;
    local_48 = local_30 * fVar1 + local_24 * fVar2;
    local_44 = local_20 * fVar2 + local_2c * fVar1;
    puVar3 = (undefined4 *)FUN_00468a70(&local_4c,&local_10);
    param_1[8] = *puVar3;
    param_1[9] = puVar3[1];
    param_1[10] = puVar3[2];
    param_1[0xb] = puVar3[3];
    fVar1 = 1.0 / SQRT(param_2[1] * param_2[1] + 1.0);
    fVar2 = param_2[1] * fVar1;
    fVar1 = -fVar1;
    local_5c = local_28 * fVar2 + local_34 * fVar1;
    local_58 = local_30 * fVar1 + local_24 * fVar2;
    local_54 = local_2c * fVar1 + local_20 * fVar2;
    local_4c = local_5c;
    local_48 = local_58;
    local_44 = local_54;
    puVar3 = (undefined4 *)FUN_00468a70(&local_4c,&local_10);
    param_1[0xc] = *puVar3;
    param_1[0xd] = puVar3[1];
    param_1[0xe] = puVar3[2];
    param_1[0xf] = puVar3[3];
    fVar1 = 1.0 / SQRT(param_2[2] * param_2[2] + 1.0);
    fVar2 = param_2[2] * fVar1;
    fVar1 = -fVar1;
    local_5c = local_28 * fVar2 + local_40 * fVar1;
    local_58 = local_3c * fVar1 + local_24 * fVar2;
    local_54 = local_38 * fVar1 + local_20 * fVar2;
    local_4c = local_5c;
    local_48 = local_58;
    local_44 = local_54;
    puVar3 = (undefined4 *)FUN_00468a70(&local_4c,&local_10);
    param_1[0x10] = *puVar3;
    param_1[0x11] = puVar3[1];
    param_1[0x12] = puVar3[2];
    param_1[0x13] = puVar3[3];
    fVar1 = 1.0 / SQRT(param_2[3] * param_2[3] + 1.0);
    fVar2 = -(param_2[3] * fVar1);
    local_5c = local_28 * fVar2 + local_40 * fVar1;
    local_58 = local_3c * fVar1 + local_24 * fVar2;
    pfVar4 = &local_10;
    local_54 = local_20 * fVar2 + local_38 * fVar1;
    pfVar5 = &local_4c;
    local_4c = local_5c;
    local_48 = local_58;
    local_44 = local_54;
  }
  else {
    local_4c = local_34 * fVar1 + local_10;
    local_48 = local_30 * fVar1 + local_c;
    local_44 = local_2c * fVar1 + local_8;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    puVar3 = (undefined4 *)FUN_00468a70(&local_34,&local_1c);
    param_1[8] = *puVar3;
    param_1[9] = puVar3[1];
    param_1[10] = puVar3[2];
    param_1[0xb] = puVar3[3];
    fVar1 = param_2[1];
    local_4c = fVar1 * local_34 + local_10;
    local_48 = local_30 * fVar1 + local_c;
    local_44 = local_2c * fVar1 + local_8;
    local_5c = -local_34;
    local_58 = -local_30;
    local_54 = -local_2c;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    puVar3 = (undefined4 *)FUN_00468a70(&local_5c,&local_1c);
    param_1[0xc] = *puVar3;
    param_1[0xd] = puVar3[1];
    param_1[0xe] = puVar3[2];
    param_1[0xf] = puVar3[3];
    fVar1 = param_2[2];
    local_4c = fVar1 * local_40 + local_10;
    local_48 = local_3c * fVar1 + local_c;
    local_44 = local_38 * fVar1 + local_8;
    local_5c = -local_40;
    local_58 = -local_3c;
    local_54 = -local_38;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
    puVar3 = (undefined4 *)FUN_00468a70(&local_5c,&local_1c);
    param_1[0x10] = *puVar3;
    param_1[0x11] = puVar3[1];
    param_1[0x12] = puVar3[2];
    param_1[0x13] = puVar3[3];
    fVar1 = param_2[3];
    local_4c = local_40 * fVar1 + local_10;
    local_48 = local_3c * fVar1 + local_c;
    pfVar4 = &local_1c;
    local_44 = local_38 * fVar1 + local_8;
    pfVar5 = &local_40;
    local_1c = local_4c;
    local_18 = local_48;
    local_14 = local_44;
  }
  puVar3 = (undefined4 *)FUN_00468a70(pfVar5,pfVar4);
  param_1[0x14] = *puVar3;
  param_1[0x15] = puVar3[1];
  param_1[0x16] = puVar3[2];
  param_1[0x17] = puVar3[3];
  return;
}



// --- FUN_005789a0 @ 005789a0 (44 bytes) ---

void __fastcall FUN_005789a0(int param_1)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004d98b0(*(undefined4 *)(param_1 + 4));
    FUN_004d98b0(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_005789d0 @ 005789d0 (238 bytes) ---

int __thiscall FUN_005789d0(int *param_1,byte *param_2,char *param_3,rsize_t param_4)

{
  byte bVar1;
  char *_Src;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar6 = 1;
  local_8 = 0;
  if (*param_1 < 2) {
LAB_00578a99:
    param_1[7] = (int)s_option_not_found_00d3bf1c;
    return local_8;
  }
  puVar2 = (undefined4 *)param_1[1];
  do {
    puVar2 = puVar2 + 1;
    if ((*(char *)(param_1[3] + iVar6) == '\0') && (*(char *)*puVar2 == '-')) {
      pbVar5 = (byte *)((char *)*puVar2 + 1);
      pbVar3 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00578a36:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00578a3b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00578a36;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00578a3b:
      if (iVar4 == 0) {
        _Src = *(char **)(param_1[1] + 4 + iVar6 * 4);
        if ((*(char *)(param_1[3] + 1 + iVar6) != '\0') || (*_Src == '-')) {
          param_1[7] = (int)s_option_requires_an_argument_00d3bf30;
          return 0;
        }
        _strcpy_s(param_3,param_4,_Src);
        *(undefined1 *)(iVar6 + param_1[3]) = 1;
        *(undefined1 *)(param_1[3] + 1 + iVar6) = 1;
        local_8 = iVar6;
        if (iVar6 != 0) {
          return iVar6;
        }
        goto LAB_00578a99;
      }
    }
    iVar6 = iVar6 + 1;
    if (*param_1 <= iVar6) {
      param_1[7] = (int)s_option_not_found_00d3bf1c;
      return 0;
    }
  } while( true );
}



// --- FUN_00578ac0 @ 00578ac0 (112 bytes) ---

int __thiscall FUN_00578ac0(int *param_1,char *param_2,rsize_t param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = iVar1;
  if (param_1 != (int *)0x0) {
    if (1 < *param_1) {
      puVar2 = (undefined4 *)param_1[1];
      iVar3 = 1;
      while( true ) {
        puVar2 = puVar2 + 1;
        if ((*(char *)(param_1[3] + iVar3) == '\0') && (*(char *)*puVar2 != '-')) break;
        iVar3 = iVar3 + 1;
        if (*param_1 <= iVar3) {
          param_1[7] = (int)s_filename_not_found_00d3bf64;
          return iVar1;
        }
      }
      _strcpy_s(param_2,param_3,(char *)*puVar2);
      *(undefined1 *)(iVar3 + param_1[3]) = 1;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    param_1[7] = (int)s_filename_not_found_00d3bf64;
  }
  return iVar3;
}



// --- FUN_00578b30 @ 00578b30 (469 bytes) ---

size_t * __thiscall FUN_00578b30(size_t *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  size_t *psVar5;
  void *_Dst;
  int iVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_2 != (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 != param_2 + 1) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar3 = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_2 + 1)));
      param_1[2] = (size_t)pcVar3;
      _strcpy_s(pcVar3,(rsize_t)(pcVar2 + (1 - (int)(param_2 + 1))),param_2);
      pcVar3 = (char *)0x0;
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if ((int)pcVar2 - (int)(param_2 + 1) != -1) {
        do {
          cVar1 = pcVar3[param_1[2]];
          if ((cVar1 == '\r') || (cVar1 == '\n')) {
            pcVar3[param_1[2]] = ' ';
          }
          pcVar3 = pcVar3 + 1;
          pcVar2 = param_2;
          do {
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
        } while (pcVar3 < pcVar2 + (1 - (int)(param_2 + 1)));
      }
      pcVar2 = (char *)param_1[2];
      param_2 = (char *)0x0;
      if (pcVar2 != (char *)0x0) {
        while (*pcVar2 != '\0') {
          *param_1 = *param_1 + 1;
          puVar4 = (undefined4 *)FUN_004d9830(8);
          puVar4[1] = param_2;
          if (*pcVar2 == '\"') {
            pcVar2 = pcVar2 + 1;
            *puVar4 = pcVar2;
            cVar1 = *pcVar2;
            while ((cVar1 != '\0' && (cVar1 != '\"'))) {
              pcVar3 = pcVar2 + 1;
              pcVar2 = pcVar2 + 1;
              cVar1 = *pcVar3;
            }
          }
          else {
            *puVar4 = pcVar2;
            cVar1 = *pcVar2;
            while (((cVar1 != '\0' && (cVar1 != ' ')) && (cVar1 != '\t'))) {
              pcVar3 = pcVar2 + 1;
              pcVar2 = pcVar2 + 1;
              cVar1 = *pcVar3;
            }
          }
          if (*pcVar2 != '\0') {
            *pcVar2 = '\0';
            pcVar2 = pcVar2 + 1;
          }
          cVar1 = *pcVar2;
          while ((param_2 = (char *)puVar4, cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
            pcVar3 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
            cVar1 = *pcVar3;
          }
        }
      }
      *param_1 = *param_1 + 1;
      psVar5 = (size_t *)FUN_004d9830(*param_1 * 4);
      param_1[1] = (size_t)psVar5;
      *psVar5 = param_1[2];
      if (param_2 != (char *)0x0) {
        iVar6 = (*param_1 - 1) * 4;
        do {
          *(undefined4 *)(iVar6 + param_1[1]) = *(undefined4 *)param_2;
          puVar4 = *(undefined4 **)((int)param_2 + 4);
          iVar6 = iVar6 + -4;
          FUN_004d98b0(param_2);
          param_2 = (char *)puVar4;
        } while (puVar4 != (undefined4 *)0x0);
      }
      _Dst = (void *)FUN_004d9830(*param_1);
      param_1[3] = (size_t)_Dst;
      _memset(_Dst,0,*param_1);
      param_1[4] = 0;
      param_1[5] = 0;
      *(undefined1 *)(param_1 + 6) = 0;
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      *(undefined1 *)((int)param_1 + 0x1a) = 0;
      *(undefined1 *)((int)param_1 + 0x1b) = 0;
    }
  }
  return param_1;
}



// --- FUN_00578d10 @ 00578d10 (195 bytes) ---

undefined4 FUN_00578d10(uint param_1)

{
  if (param_1 < 0x10000101) {
    if (param_1 == 0x10000100) {
      return 0;
    }
    switch(param_1) {
    case 0x10000001:
      return 0x10001;
    case 0x10000002:
      return 0x10002;
    case 0x10000003:
      return 0x20001;
    case 0x10000004:
      return 0x20002;
    }
  }
  else {
    switch(param_1) {
    case 0x10000101:
      return 1;
    case 0x10000102:
      return 2;
    case 0x10000103:
      return 3;
    case 0x10000104:
      return 4;
    case 0x10000105:
      return 5;
    case 0x10000106:
      return 6;
    case 0x10000107:
      return 7;
    case 0x10000108:
      return 8;
    case 0x10000109:
      return 9;
    case 0x1000010a:
      return 10;
    case 0x1000010b:
      return 0xb;
    case 0x1000010c:
      return 0xc;
    case 0x1000010d:
      return 0xd;
    case 0x1000010e:
      return 0xe;
    case 0x1000010f:
      return 0xf;
    }
  }
  return 0xffffffff;
}



