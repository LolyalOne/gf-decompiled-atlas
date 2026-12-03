// === GrandFantasia.exe FULL DECOMPILE batch_0567.c (funcs 22641..22680 / 52225) ===

// --- FUN_00a26f7f @ 00a26f7f (365 bytes) ---

void __thiscall FUN_00a26f7f(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint local_8;
  
  iVar3 = param_4;
  uVar6 = param_5 - param_4 >> 2;
  local_8 = FUN_00670050();
  if (uVar6 != 0) {
    iVar1 = FUN_009d2a70();
    iVar5 = 0x3fffffff;
    if (0x3fffffffU - iVar1 < uVar6) {
      iVar1 = FUN_00538270();
      iVar5 = extraout_ECX;
    }
    uVar2 = iVar1 + uVar6;
    if (local_8 < uVar2) {
      if (iVar5 - (local_8 >> 1) < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (local_8 < uVar2) {
        local_8 = uVar2;
      }
      iVar3 = FUN_005364a0(local_8,0);
      uVar4 = FUN_005064d0(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1);
      uVar4 = FUN_005064d0(param_4,param_5,uVar4,param_1);
      FUN_005064d0(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1);
      iVar5 = FUN_009d2a70();
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar3 + local_8 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (uVar6 + iVar5) * 4;
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      FUN_00506460(*(undefined4 *)(param_1 + 8),param_1);
      uVar2 = FUN_00506340(&param_2);
      if (uVar2 < uVar6) {
        FUN_005064d0(param_3,*(undefined4 *)(param_1 + 8),uVar6 * 4 + param_3,param_1);
        FUN_00506460(*(undefined4 *)(param_1 + 8),param_1);
        iVar5 = FUN_00506340(&param_2);
        iVar3 = iVar3 + iVar5 * 4;
        FUN_005064d0(iVar3,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 4;
        FUN_006f2430(param_4,iVar3,param_3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = iVar3 + uVar6 * -4;
        uVar4 = FUN_005064d0(iVar5,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_00845610(param_3,iVar5,iVar3);
        FUN_006f2430(param_4,param_5,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a270ed @ 00a270ed (27 bytes) ---

undefined4 __thiscall FUN_00a270ed(undefined4 param_1,byte param_2)

{
  FUN_00a2562a();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a27109 @ 00a27109 (33 bytes) ---

undefined4 * __thiscall FUN_00a27109(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CInBinStream::vftable;
  FUN_00a2562a();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a2712b @ 00a2712b (33 bytes) ---

undefined4 * __thiscall FUN_00a2712b(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::COutBinStream::vftable;
  FUN_00a2562a();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a2714d @ 00a2714d (27 bytes) ---

void FUN_00a2714d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a262f6(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a27168 @ 00a27168 (33 bytes) ---

void FUN_00a27168(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00a264a5(param_1,param_2,param_3,param_4,param_5,param_6,param_6);
  return;
}



// --- FUN_00a27189 @ 00a27189 (33 bytes) ---

void FUN_00a27189(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00a266c6(param_1,param_2,param_3,param_4,param_5,param_6,param_6);
  return;
}



// --- FUN_00a271aa @ 00a271aa (27 bytes) ---

void FUN_00a271aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a268e7(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a271c5 @ 00a271c5 (33 bytes) ---

void FUN_00a271c5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00a26a96(param_1,param_2,param_3,param_4,param_5,param_6,param_6);
  return;
}



// --- FUN_00a271e6 @ 00a271e6 (27 bytes) ---

void FUN_00a271e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a26ae4(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a27201 @ 00a27201 (27 bytes) ---

void FUN_00a27201(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a26ca3(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a2721c @ 00a2721c (27 bytes) ---

void FUN_00a2721c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a26e11(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a27237 @ 00a27237 (27 bytes) ---

void FUN_00a27237(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00a26f7f(param_1,param_2,param_3,param_4,param_4);
  return;
}



// --- FUN_00a27252 @ 00a27252 (61 bytes) ---

void FUN_00a27252(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_004ffa80(local_c);
  puVar2 = (undefined4 *)FUN_004ffa40(local_14);
  FUN_00a271c5(*puVar2,puVar2[1],*puVar1,puVar1[1],param_1,param_2);
  return;
}



// --- FUN_00a2728f @ 00a2728f (92 bytes) ---

void __thiscall FUN_00a2728f(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_005f9960(&local_14,local_14,local_10,local_c,local_8);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a271e6(local_14,local_10,param_2,param_3);
  return;
}



// --- FUN_00a272eb @ 00a272eb (92 bytes) ---

void __thiscall FUN_00a272eb(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00605470(&local_14,local_14,local_10,local_c,local_8);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a2721c(local_14,local_10,param_2,param_3);
  return;
}



// --- FUN_00a27347 @ 00a27347 (92 bytes) ---

void __thiscall FUN_00a27347(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00605470(&local_14,local_14,local_10,local_c,local_8);
  FUN_005f9530(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a27201(local_14,local_10,param_2,param_3);
  return;
}



// --- FUN_00a273a3 @ 00a273a3 (92 bytes) ---

void __thiscall FUN_00a273a3(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00506460(*(undefined4 *)(param_1 + 8),param_1);
  FUN_00506460(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00754a00(&local_14,local_14,local_10,local_c,local_8);
  FUN_00506460(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a27237(local_14,local_10,param_2,param_3);
  return;
}



// --- FUN_00a273ff @ 00a273ff (40 bytes) ---

void __fastcall FUN_00a273ff(undefined4 *param_1)

{
  undefined4 local_14 [2];
  ushort local_c;
  
  __ftime64_s(local_14);
  param_1[1] = (uint)local_c * 1000;
  *param_1 = local_14[0];
  return;
}



// --- FUN_00a27427 @ 00a27427 (19 bytes) ---

void __thiscall FUN_00a27427(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



// --- FUN_00a2743a @ 00a2743a (62 bytes) ---

int * __thiscall FUN_00a2743a(int *param_1,int *param_2)

{
  int iVar1;
  
  param_1[1] = param_1[1] + param_2[1];
  *param_1 = *param_1 + param_1[1] / 1000000 + *param_2;
  iVar1 = param_1[1] % 1000000;
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    *param_1 = *param_1 + -1;
    param_1[1] = iVar1 + 1000000;
  }
  return param_1;
}



// --- FUN_00a27478 @ 00a27478 (66 bytes) ---

int * __thiscall FUN_00a27478(int *param_1,int *param_2)

{
  int iVar1;
  
  param_1[1] = param_1[1] - param_2[1];
  *param_1 = *param_1 + (-(param_1[1] / 1000000) - *param_2);
  iVar1 = param_1[1] % 1000000;
  param_1[1] = iVar1;
  if (iVar1 < 0) {
    *param_1 = *param_1 + -1;
    param_1[1] = iVar1 + 1000000;
  }
  return param_1;
}



// --- FUN_00a2753b @ 00a2753b (29 bytes) ---

undefined4 * __thiscall FUN_00a2753b(undefined4 *param_1,char param_2)

{
  if (param_2 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    FUN_00a273ff();
  }
  return param_1;
}



// --- FUN_00a27560 @ 00a27560 (175 bytes) ---

int FUN_00a27560(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  
  local_34 = param_4;
  local_38 = param_3;
  local_28 = *param_2;
  local_2c = param_1;
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_00a277d0(&local_38,"1.2.7",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_00a27a40(&local_38,4);
    if (iVar1 != 1) {
      FUN_00a289a0(&local_38);
      if ((iVar1 != 2) && ((iVar1 != -5 || (local_34 != 0)))) {
        return iVar1;
      }
      return -3;
    }
    *param_2 = local_24;
    iVar1 = FUN_00a289a0(&local_38);
  }
  return iVar1;
}



// --- FUN_00a27610 @ 00a27610 (97 bytes) ---

undefined4 FUN_00a27610(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0x1c), puVar2 != (undefined4 *)0x0)) {
    puVar2[7] = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[8] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar1 = puVar2 + 0x14c;
    puVar2[5] = 0x8000;
    puVar2[0x1b] = puVar1;
    puVar2[0x14] = puVar1;
    puVar2[0x13] = puVar1;
    puVar2[0x6f2] = 1;
    puVar2[0x6f3] = 0xffffffff;
    return 0;
  }
  return 0xfffffffe;
}



// --- FUN_00a27680 @ 00a27680 (145 bytes) ---

undefined4 FUN_00a27680(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  if (param_2 < 0) {
    iVar3 = 0;
    param_2 = -param_2;
  }
  else {
    iVar3 = (param_2 >> 4) + 1;
  }
  if ((param_2 == 0) || ((7 < param_2 && (param_2 < 0x11)))) {
    if ((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x24) != param_2)) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 0x34));
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    *(int *)(iVar1 + 8) = iVar3;
    *(int *)(iVar1 + 0x24) = param_2;
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      uVar2 = FUN_00a27610(param_1);
      return uVar2;
    }
  }
  return 0xfffffffe;
}



// --- FUN_00a27720 @ 00a27720 (172 bytes) ---

int FUN_00a27720(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return -6;
  }
  if (param_1 == 0) {
    return -2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(code **)(param_1 + 0x20) = FUN_00a297e0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(code **)(param_1 + 0x24) = FUN_00a29800;
  }
  iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x1bd4);
  if (iVar1 == 0) {
    return -4;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  iVar2 = FUN_00a27680(param_1,param_2);
  if (iVar2 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return iVar2;
}



// --- FUN_00a277d0 @ 00a277d0 (26 bytes) ---

void FUN_00a277d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a27720(param_1,0x10,param_2,param_3);
  return;
}



// --- FUN_00a277f0 @ 00a277f0 (351 bytes) ---

void FUN_00a277f0(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 local_4;
  
  if (DAT_00d44aec != 0) {
    puVar1 = (undefined4 *)(unaff_EBX + 0x70);
    puVar4 = puVar1;
    for (iVar3 = 0x48; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0x80008;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)(unaff_EBX + 400);
    for (iVar3 = 0x38; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0x90009;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(unaff_EBX + 0x270) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x274) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x278) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x27c) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x280) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x284) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x288) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x28c) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x290) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x294) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x298) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x29c) = 0x70007;
    *(undefined4 *)(unaff_EBX + 0x2a0) = 0x80008;
    *(undefined4 *)(unaff_EBX + 0x2a4) = 0x80008;
    *(undefined4 *)(unaff_EBX + 0x2a8) = 0x80008;
    *(undefined4 *)(unaff_EBX + 0x2ac) = 0x80008;
    DAT_00d79c40 = &DAT_00d793c0;
    DAT_00d793b8 = &DAT_00d793c0;
    local_4 = 9;
    FUN_00a29810(1,puVar1,0x120,&DAT_00d79c40,&local_4,unaff_EBX + 0x2f0);
    *puVar1 = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x74) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x78) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x7c) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x80) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x84) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x88) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x8c) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x90) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x94) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x98) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0x9c) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0xa0) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0xa4) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0xa8) = 0x50005;
    *(undefined4 *)(unaff_EBX + 0xac) = 0x50005;
    DAT_00d793bc = DAT_00d79c40;
    local_4 = 5;
    FUN_00a29810(2,puVar1,0x20,&DAT_00d79c40,&local_4,unaff_EBX + 0x2f0);
    DAT_00d44aec = 0;
  }
  puVar2 = DAT_00d793bc;
  *(undefined **)(unaff_EBX + 0x4c) = DAT_00d793b8;
  *(undefined4 *)(unaff_EBX + 0x54) = 9;
  *(undefined **)(unaff_EBX + 0x50) = puVar2;
  *(undefined4 *)(unaff_EBX + 0x58) = 5;
  return;
}



// --- FUN_00a27950 @ 00a27950 (231 bytes) ---

undefined4 FUN_00a27950(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  uint uVar4;
  size_t _Size;
  
  iVar1 = *(int *)(unaff_EBX + 0x1c);
  if (*(int *)(iVar1 + 0x34) == 0) {
    iVar2 = (**(code **)(unaff_EBX + 0x20))
                      (*(undefined4 *)(unaff_EBX + 0x28),
                       1 << ((byte)*(undefined4 *)(iVar1 + 0x24) & 0x1f),1);
    *(int *)(iVar1 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return 1;
    }
  }
  if (*(int *)(iVar1 + 0x28) == 0) {
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(int *)(iVar1 + 0x28) = 1 << ((byte)*(undefined4 *)(iVar1 + 0x24) & 0x1f);
  }
  uVar4 = in_EAX - *(int *)(unaff_EBX + 0x10);
  uVar3 = *(uint *)(iVar1 + 0x28);
  if (uVar3 <= uVar4) {
    _memcpy(*(void **)(iVar1 + 0x34),(void *)(*(int *)(unaff_EBX + 0xc) - uVar3),uVar3);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x28);
    return 0;
  }
  uVar3 = uVar3 - *(int *)(iVar1 + 0x30);
  if (uVar4 < uVar3) {
    uVar3 = uVar4;
  }
  _memcpy((void *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30)),
          (void *)(*(int *)(unaff_EBX + 0xc) - uVar4),uVar3);
  _Size = uVar4 - uVar3;
  if (_Size != 0) {
    _memcpy(*(void **)(iVar1 + 0x34),(void *)(*(int *)(unaff_EBX + 0xc) - _Size),_Size);
    *(size_t *)(iVar1 + 0x30) = _Size;
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x28);
    return 0;
  }
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + uVar3;
  if (*(uint *)(iVar1 + 0x30) == *(uint *)(iVar1 + 0x28)) {
    *(undefined4 *)(iVar1 + 0x30) = 0;
  }
  if (*(uint *)(iVar1 + 0x2c) < *(uint *)(iVar1 + 0x28)) {
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) + uVar3;
  }
  return 0;
}



// --- FUN_00a27a40 @ 00a27a40 (3777 bytes) ---

int FUN_00a27a40(int *param_1,int param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  ushort uVar12;
  uint uVar13;
  byte *_Src;
  uint uVar14;
  int iVar15;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar4 = param_1;
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_1c = (undefined1 *)param_1[3];
  local_10 = param_1[4];
  _Src = (byte *)*param_1;
  uVar3 = param_1[1];
  uVar10 = *puVar2;
  uVar14 = puVar2[0xf];
  local_c = 0;
  uVar13 = puVar2[0xe];
  local_28 = uVar3;
  local_20 = local_10;
  if (0x1e < uVar10) {
LAB_00a27abb:
    return -2;
  }
  do {
    local_24 = uVar13;
    switch((&switchD_00a27ad8::switchdataD_00a28914)[uVar10]) {
    case (undefined *)0xa27ab6:
      goto LAB_00a27abb;
    case (undefined *)0xa27adf:
      if (puVar2[2] == 0) {
        *puVar2 = 0xc;
      }
      else {
        for (; uVar14 < 0x10; uVar14 = uVar14 + 8) {
          if (local_28 == 0) goto LAB_00a28814;
          bVar7 = *_Src;
          local_28 = local_28 - 1;
          _Src = _Src + 1;
          uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
        }
        local_24 = uVar13;
        if (((uVar13 & 0xff) * 0x100 + (uVar13 >> 8)) % 0x1f == 0) {
          if (((byte)uVar13 & 0xf) == 8) {
            local_24 = uVar13 >> 4;
            uVar14 = uVar14 - 4;
            uVar10 = (local_24 & 0xf) + 8;
            if (puVar2[9] == 0) {
              puVar2[9] = uVar10;
            }
            else if (puVar2[9] < uVar10) {
              param_1[6] = (int)"invalid window size";
              *puVar2 = 0x1d;
              break;
            }
            uVar14 = 0;
            puVar2[5] = 1 << (sbyte)uVar10;
            *puVar2 = ~(uVar13 >> 0xc) & 2 | 9;
            local_24 = 0;
          }
          else {
            param_1[6] = (int)"unknown compression method";
            *puVar2 = 0x1d;
          }
        }
        else {
          param_1[6] = (int)"incorrect header check";
          *puVar2 = 0x1d;
        }
      }
      break;
    case (undefined *)0xa27bc9:
      for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
        if (local_28 == 0) goto LAB_00a28814;
        bVar7 = *_Src;
        local_28 = local_28 - 1;
        _Src = _Src + 1;
        uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
      }
      uVar14 = 0;
      *puVar2 = 10;
      uVar13 = 0;
    case (undefined *)0xa27c02:
      if (puVar2[3] == 0) {
        param_1[3] = (int)local_1c;
        *param_1 = (int)_Src;
        param_1[1] = local_28;
        param_1[4] = local_20;
        puVar2[0xf] = uVar14;
        puVar2[0xe] = uVar13;
        return 2;
      }
      *puVar2 = 0xb;
switchD_00a27ad8_caseD_a27c12:
      if ((param_2 == 5) || (param_2 == 6)) goto LAB_00a28814;
switchD_00a27ad8_caseD_a27c28:
      if (puVar2[1] == 0) {
        for (; uVar14 < 3; uVar14 = uVar14 + 8) {
          if (local_28 == 0) goto LAB_00a28814;
          bVar7 = *_Src;
          local_28 = local_28 - 1;
          _Src = _Src + 1;
          uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
        }
        puVar2[1] = uVar13 & 1;
        switch(uVar13 >> 1 & 3) {
        case 0:
          local_24 = uVar13 >> 3;
          *puVar2 = 0xd;
          uVar14 = uVar14 - 3;
          break;
        case 1:
          FUN_00a277f0();
          *puVar2 = 0x13;
          if (param_2 == 6) {
            uVar13 = uVar13 >> 3;
            uVar14 = uVar14 - 3;
            goto LAB_00a28814;
          }
          local_24 = uVar13 >> 3;
          uVar14 = uVar14 - 3;
          break;
        case 2:
          local_24 = uVar13 >> 3;
          *puVar2 = 0x10;
          uVar14 = uVar14 - 3;
          break;
        case 3:
          param_1[6] = (int)"invalid block type";
          *puVar2 = 0x1d;
        default:
          uVar14 = uVar14 - 3;
          local_24 = uVar13 >> 3;
        }
      }
      else {
        uVar10 = uVar14 & 7;
        uVar14 = uVar14 - uVar10;
        *puVar2 = 0x1a;
        local_24 = uVar13 >> (sbyte)uVar10;
      }
      break;
    case (undefined *)0xa27c12:
      goto switchD_00a27ad8_caseD_a27c12;
    case (undefined *)0xa27c28:
      goto switchD_00a27ad8_caseD_a27c28;
    case (undefined *)0xa27cf2:
      uVar13 = uVar13 >> (sbyte)(uVar14 & 7);
      for (uVar14 = uVar14 - (uVar14 & 7); uVar14 < 0x20; uVar14 = uVar14 + 8) {
        if (local_28 == 0) goto LAB_00a28814;
        bVar7 = *_Src;
        local_28 = local_28 - 1;
        _Src = _Src + 1;
        uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
      }
      if ((uVar13 & 0xffff) == ~uVar13 >> 0x10) {
        uVar14 = 0;
        puVar2[0x10] = uVar13 & 0xffff;
        *puVar2 = 0xe;
        uVar13 = 0;
        if (param_2 != 6) goto switchD_00a27ad8_caseD_a27d6d;
        goto LAB_00a28814;
      }
      param_1[6] = (int)"invalid stored block lengths";
      *puVar2 = 0x1d;
      local_24 = uVar13;
      break;
    case (undefined *)0xa27d6d:
switchD_00a27ad8_caseD_a27d6d:
      *puVar2 = 0xf;
    case (undefined *)0xa27d73:
      local_24 = puVar2[0x10];
      if (local_24 == 0) {
LAB_00a2841c:
        *puVar2 = 0xb;
        local_24 = uVar13;
      }
      else {
        if (local_28 < local_24) {
          local_24 = local_28;
        }
        if (local_20 < local_24) {
          local_24 = local_20;
        }
        if (local_24 == 0) goto LAB_00a28814;
        _memcpy(local_1c,_Src,local_24);
        local_28 = local_28 - local_24;
        local_20 = local_20 - local_24;
        local_1c = local_1c + local_24;
        _Src = _Src + local_24;
        puVar2[0x10] = puVar2[0x10] - local_24;
        local_24 = uVar13;
      }
      break;
    case (undefined *)0xa27dcb:
      for (; uVar14 < 0xe; uVar14 = uVar14 + 8) {
        if (local_28 == 0) goto LAB_00a28814;
        bVar7 = *_Src;
        local_28 = local_28 - 1;
        _Src = _Src + 1;
        uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
      }
      uVar10 = uVar13 >> 5;
      uVar9 = uVar13 >> 10;
      puVar2[0x18] = (uVar13 & 0x1f) + 0x101;
      uVar13 = uVar13 >> 0xe;
      puVar2[0x19] = (uVar10 & 0x1f) + 1;
      puVar2[0x17] = (uVar9 & 0xf) + 4;
      uVar14 = uVar14 - 0xe;
      puVar2[0x1a] = 0;
      *puVar2 = 0x11;
    case (undefined *)0xa27e31:
      uVar10 = local_28;
      if (puVar2[0x1a] < puVar2[0x17]) {
        do {
          for (; uVar14 < 3; uVar14 = uVar14 + 8) {
            if (local_28 == 0) goto LAB_00a28814;
            bVar7 = *_Src;
            local_28 = local_28 - 1;
            _Src = _Src + 1;
            uVar13 = uVar13 + ((uint)bVar7 << ((byte)uVar14 & 0x1f));
            uVar10 = local_28;
          }
          *(ushort *)((int)puVar2 + (uint)(byte)(&DAT_00cb5654)[puVar2[0x1a]] * 2 + 0x70) =
               (ushort)uVar13 & 7;
          puVar2[0x1a] = puVar2[0x1a] + 1;
          uVar13 = uVar13 >> 3;
          uVar14 = uVar14 - 3;
        } while (puVar2[0x1a] < puVar2[0x17]);
      }
      local_28 = uVar10;
      uVar10 = puVar2[0x1a];
      while (uVar10 < 0x13) {
        *(undefined2 *)((int)puVar2 + (uint)(byte)(&DAT_00cb5654)[puVar2[0x1a]] * 2 + 0x70) = 0;
        puVar2[0x1a] = puVar2[0x1a] + 1;
        uVar10 = puVar2[0x1a];
      }
      puVar2[0x1b] = (uint)(puVar2 + 0x14c);
      puVar2[0x13] = (uint)(puVar2 + 0x14c);
      puVar2[0x15] = 7;
      local_c = FUN_00a29810(0,puVar2 + 0x1c,0x13,puVar2 + 0x1b,puVar2 + 0x15,puVar2 + 0xbc);
      if (local_c != 0) {
        param_1[6] = (int)"invalid code lengths set";
        *puVar2 = 0x1d;
        local_24 = uVar13;
        break;
      }
      puVar2[0x1a] = 0;
      *puVar2 = 0x12;
switchD_00a27ad8_caseD_a27f17:
      uVar10 = local_28;
      if (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]) {
        do {
          uVar9 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar13) * 4);
          if (uVar14 < (uVar9 >> 8 & 0xff)) {
            do {
              local_28 = uVar10;
              if (uVar10 == 0) goto LAB_00a28814;
              bVar7 = (byte)uVar14;
              uVar10 = uVar10 - 1;
              uVar14 = uVar14 + 8;
              uVar13 = uVar13 + ((uint)*_Src << (bVar7 & 0x1f));
              _Src = _Src + 1;
              uVar9 = *(uint *)(puVar2[0x13] +
                               ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar13) * 4);
              local_28 = uVar10;
            } while (uVar14 < (uVar9 >> 8 & 0xff));
          }
          uVar12 = (ushort)(uVar9 >> 0x10);
          bVar7 = (byte)(uVar9 >> 8);
          if (uVar12 < 0x10) {
            uVar13 = uVar13 >> (bVar7 & 0x1f);
            uVar14 = uVar14 - (uVar9 >> 8 & 0xff);
            *(ushort *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = uVar12;
            puVar2[0x1a] = puVar2[0x1a] + 1;
          }
          else {
            if (uVar12 == 0x10) {
              if (uVar14 < (uVar9 >> 8 & 0xff) + 2) {
                do {
                  local_28 = uVar10;
                  if (uVar10 == 0) goto LAB_00a28814;
                  bVar8 = (byte)uVar14;
                  uVar10 = uVar10 - 1;
                  uVar14 = uVar14 + 8;
                  uVar13 = uVar13 + ((uint)*_Src << (bVar8 & 0x1f));
                  _Src = _Src + 1;
                  local_28 = uVar10;
                } while (uVar14 < (uVar9 >> 8 & 0xff) + 2);
              }
              local_24 = uVar13 >> (bVar7 & 0x1f);
              uVar14 = uVar14 - (uVar9 >> 8 & 0xff);
              if (puVar2[0x1a] == 0) {
                param_1[6] = (int)"invalid bit length repeat";
                *puVar2 = 0x1d;
                goto LAB_00a27b9a;
              }
              uVar1 = *(undefined2 *)((int)puVar2 + puVar2[0x1a] * 2 + 0x6e);
              iVar6 = (local_24 & 3) + 3;
              uVar13 = local_24 >> 2;
              uVar14 = uVar14 - 2;
            }
            else {
              uVar9 = uVar9 >> 8 & 0xff;
              if (uVar12 == 0x11) {
                if (uVar14 < uVar9 + 3) {
                  do {
                    local_28 = uVar10;
                    if (uVar10 == 0) goto LAB_00a28814;
                    bVar8 = (byte)uVar14;
                    uVar10 = uVar10 - 1;
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*_Src << (bVar8 & 0x1f));
                    _Src = _Src + 1;
                    local_28 = uVar10;
                  } while (uVar14 < uVar9 + 3);
                }
                uVar13 = uVar13 >> (bVar7 & 0x1f);
                iVar15 = -3;
                iVar6 = (uVar13 & 7) + 3;
                uVar13 = uVar13 >> 3;
              }
              else {
                if (uVar14 < uVar9 + 7) {
                  do {
                    local_28 = uVar10;
                    if (uVar10 == 0) goto LAB_00a28814;
                    bVar8 = (byte)uVar14;
                    uVar10 = uVar10 - 1;
                    uVar14 = uVar14 + 8;
                    uVar13 = uVar13 + ((uint)*_Src << (bVar8 & 0x1f));
                    _Src = _Src + 1;
                    local_28 = uVar10;
                  } while (uVar14 < uVar9 + 7);
                }
                uVar13 = uVar13 >> (bVar7 & 0x1f);
                iVar15 = -7;
                iVar6 = (uVar13 & 0x7f) + 0xb;
                uVar13 = uVar13 >> 7;
              }
              uVar14 = uVar14 + (iVar15 - uVar9);
              uVar1 = 0;
            }
            if (puVar2[0x19] + puVar2[0x18] < puVar2[0x1a] + iVar6) {
              param_1[6] = (int)"invalid bit length repeat";
              *puVar2 = 0x1d;
              local_24 = uVar13;
              goto LAB_00a27b9a;
            }
            for (; uVar10 = local_28, iVar6 != 0; iVar6 = iVar6 + -1) {
              *(undefined2 *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = uVar1;
              puVar2[0x1a] = puVar2[0x1a] + 1;
            }
          }
        } while (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]);
      }
      local_24 = uVar13;
      if (*puVar2 == 0x1d) break;
      if ((short)puVar2[0x9c] == 0) {
        param_1[6] = (int)"invalid code -- missing end-of-block";
        *puVar2 = 0x1d;
        break;
      }
      puVar2[0x1b] = (uint)(puVar2 + 0x14c);
      puVar2[0x13] = (uint)(puVar2 + 0x14c);
      puVar2[0x15] = 9;
      local_c = FUN_00a29810(1,puVar2 + 0x1c,puVar2[0x18],puVar2 + 0x1b,puVar2 + 0x15,puVar2 + 0xbc)
      ;
      if (local_c != 0) {
        param_1[6] = (int)"invalid literal/lengths set";
        *puVar2 = 0x1d;
        break;
      }
      puVar2[0x14] = puVar2[0x1b];
      puVar2[0x16] = 6;
      local_c = FUN_00a29810(2,(int)puVar2 + puVar2[0x18] * 2 + 0x70,puVar2[0x19],puVar2 + 0x1b,
                             puVar2 + 0x16,puVar2 + 0xbc);
      if (local_c != 0) {
        param_1[6] = (int)"invalid distances set";
        *puVar2 = 0x1d;
        break;
      }
      *puVar2 = 0x13;
      if (param_2 == 6) goto LAB_00a28814;
switchD_00a27ad8_caseD_a28218:
      *puVar2 = 0x14;
switchD_00a27ad8_caseD_a2821e:
      if ((5 < local_28) && (0x101 < local_20)) {
        param_1[4] = local_20;
        param_1[3] = (int)local_1c;
        *param_1 = (int)_Src;
        param_1[1] = local_28;
        puVar2[0xe] = uVar13;
        puVar2[0xf] = uVar14;
        FUN_00a29c70(param_1,local_10);
        local_1c = (undefined1 *)param_1[3];
        local_20 = param_1[4];
        _Src = (byte *)*param_1;
        local_28 = param_1[1];
        uVar14 = puVar2[0xf];
        local_24 = puVar2[0xe];
        if (*puVar2 == 0xb) {
          puVar2[0x6f3] = 0xffffffff;
        }
        break;
      }
      puVar2[0x6f3] = 0;
      uVar10 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar13) * 4);
      if (uVar14 < (uVar10 >> 8 & 0xff)) {
        do {
          if (local_28 == 0) goto LAB_00a28814;
          bVar7 = (byte)uVar14;
          local_28 = local_28 - 1;
          uVar14 = uVar14 + 8;
          uVar13 = uVar13 + ((uint)*_Src << (bVar7 & 0x1f));
          _Src = _Src + 1;
          uVar10 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar13) * 4);
        } while (uVar14 < (uVar10 >> 8 & 0xff));
      }
      cVar11 = (char)uVar10;
      local_24 = uVar10;
      if ((cVar11 != '\0') && ((uVar10 & 0xf0) == 0)) {
        bVar7 = (byte)(uVar10 >> 8);
        local_24 = *(uint *)(puVar2[0x13] +
                            ((((1 << (cVar11 + bVar7 & 0x1f)) - 1U & uVar13) >> (bVar7 & 0x1f)) +
                            (uVar10 >> 0x10)) * 4);
        if (uVar14 < (local_24 >> 8 & 0xff) + (uVar10 >> 8 & 0xff)) {
          do {
            if (local_28 == 0) goto LAB_00a28814;
            bVar8 = (byte)uVar14;
            local_28 = local_28 - 1;
            uVar14 = uVar14 + 8;
            uVar13 = uVar13 + ((uint)*_Src << (bVar8 & 0x1f));
            _Src = _Src + 1;
            local_24 = *(uint *)(puVar2[0x13] +
                                ((((1 << (cVar11 + bVar7 & 0x1f)) - 1U & uVar13) >> (bVar7 & 0x1f))
                                + (uVar10 >> 0x10)) * 4);
          } while (uVar14 < (local_24 >> 8 & 0xff) + (uVar10 >> 8 & 0xff));
        }
        uVar13 = uVar13 >> (bVar7 & 0x1f);
        uVar14 = uVar14 - bVar7;
        puVar2[0x6f3] = (uint)bVar7;
      }
      uVar10 = local_24 >> 8 & 0xff;
      puVar2[0x6f3] = puVar2[0x6f3] + uVar10;
      uVar13 = uVar13 >> ((byte)(local_24 >> 8) & 0x1f);
      uVar14 = uVar14 - uVar10;
      puVar2[0x10] = local_24 >> 0x10;
      if ((char)local_24 == '\0') {
        *puVar2 = 0x19;
        local_24 = uVar13;
        break;
      }
      if ((local_24 & 0x20) != 0) {
        puVar2[0x6f3] = 0xffffffff;
        goto LAB_00a2841c;
      }
      if ((local_24 & 0x40) == 0) {
        puVar2[0x12] = local_24 & 0xf;
        *puVar2 = 0x15;
switchD_00a27ad8_caseD_a2844e:
        if (puVar2[0x12] != 0) {
          if (uVar14 < puVar2[0x12]) {
            do {
              if (local_28 == 0) goto LAB_00a28814;
              bVar7 = *_Src;
              bVar8 = (byte)uVar14;
              local_28 = local_28 - 1;
              uVar14 = uVar14 + 8;
              _Src = _Src + 1;
              uVar13 = uVar13 + ((uint)bVar7 << (bVar8 & 0x1f));
            } while (uVar14 < puVar2[0x12]);
          }
          uVar10 = puVar2[0x12];
          uVar14 = uVar14 - uVar10;
          puVar2[0x10] = puVar2[0x10] + ((1 << ((byte)uVar10 & 0x1f)) - 1U & uVar13);
          uVar13 = uVar13 >> ((byte)uVar10 & 0x1f);
          puVar2[0x6f3] = puVar2[0x6f3] + uVar10;
        }
        puVar2[0x6f4] = puVar2[0x10];
        *puVar2 = 0x16;
switchD_00a27ad8_caseD_a284af:
        uVar10 = *(uint *)(puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar13) * 4);
        if (uVar14 < (uVar10 >> 8 & 0xff)) {
          do {
            if (local_28 == 0) goto LAB_00a28814;
            bVar7 = (byte)uVar14;
            local_28 = local_28 - 1;
            uVar14 = uVar14 + 8;
            uVar13 = uVar13 + ((uint)*_Src << (bVar7 & 0x1f));
            _Src = _Src + 1;
            uVar10 = *(uint *)(puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar13) * 4
                              );
          } while (uVar14 < (uVar10 >> 8 & 0xff));
        }
        local_24 = uVar10;
        if ((uVar10 & 0xf0) == 0) {
          bVar7 = (byte)(uVar10 >> 8);
          local_24 = *(uint *)(puVar2[0x14] +
                              ((((1 << ((char)uVar10 + bVar7 & 0x1f)) - 1U & uVar13) >>
                               (bVar7 & 0x1f)) + (uVar10 >> 0x10)) * 4);
          if (uVar14 < (local_24 >> 8 & 0xff) + (uVar10 >> 8 & 0xff)) {
            do {
              if (local_28 == 0) goto LAB_00a28814;
              bVar8 = (byte)uVar14;
              local_28 = local_28 - 1;
              uVar14 = uVar14 + 8;
              uVar13 = uVar13 + ((uint)*_Src << (bVar8 & 0x1f));
              _Src = _Src + 1;
              local_24 = *(uint *)(puVar2[0x14] +
                                  ((((1 << ((char)uVar10 + bVar7 & 0x1f)) - 1U & uVar13) >>
                                   (bVar7 & 0x1f)) + (uVar10 >> 0x10)) * 4);
            } while (uVar14 < (local_24 >> 8 & 0xff) + (uVar10 >> 8 & 0xff));
          }
          uVar13 = uVar13 >> (bVar7 & 0x1f);
          uVar14 = uVar14 - bVar7;
          puVar2[0x6f3] = puVar2[0x6f3] + (uint)bVar7;
        }
        uVar10 = local_24 >> 8 & 0xff;
        puVar2[0x6f3] = puVar2[0x6f3] + uVar10;
        uVar13 = uVar13 >> ((byte)(local_24 >> 8) & 0x1f);
        uVar14 = uVar14 - uVar10;
        if ((local_24 & 0x40) == 0) {
          puVar2[0x12] = local_24 & 0xf;
          puVar2[0x11] = local_24 >> 0x10;
          *puVar2 = 0x17;
switchD_00a27ad8_caseD_a2862b:
          if (puVar2[0x12] != 0) {
            if (uVar14 < puVar2[0x12]) {
              do {
                if (local_28 == 0) goto LAB_00a28814;
                bVar7 = *_Src;
                bVar8 = (byte)uVar14;
                local_28 = local_28 - 1;
                uVar14 = uVar14 + 8;
                _Src = _Src + 1;
                uVar13 = uVar13 + ((uint)bVar7 << (bVar8 & 0x1f));
              } while (uVar14 < puVar2[0x12]);
            }
            uVar10 = puVar2[0x12];
            uVar14 = uVar14 - uVar10;
            puVar2[0x11] = puVar2[0x11] + ((1 << ((byte)uVar10 & 0x1f)) - 1U & uVar13);
            uVar13 = uVar13 >> ((byte)uVar10 & 0x1f);
            puVar2[0x6f3] = puVar2[0x6f3] + uVar10;
          }
          *puVar2 = 0x18;
switchD_00a27ad8_caseD_a28680:
          if (local_20 != 0) {
            local_24 = puVar2[0x11];
            if (local_10 - local_20 < local_24) {
              local_24 = local_24 - (local_10 - local_20);
              if ((puVar2[0xb] < local_24) && (puVar2[0x6f2] != 0)) {
                param_1[6] = (int)"invalid distance too far back";
                *puVar2 = 0x1d;
                local_24 = uVar13;
                break;
              }
              uVar10 = puVar2[0xc];
              if (uVar10 < local_24) {
                local_24 = local_24 - uVar10;
                puVar5 = (undefined1 *)((puVar2[0xd] + puVar2[10]) - local_24);
              }
              else {
                puVar5 = (undefined1 *)((puVar2[0xd] - local_24) + uVar10);
              }
              local_8 = puVar2[0x10];
              if (local_8 < local_24) {
                local_24 = local_8;
              }
            }
            else {
              puVar5 = local_1c + -local_24;
              local_8 = puVar2[0x10];
              local_24 = local_8;
            }
            if (local_20 < local_24) {
              local_24 = local_20;
            }
            local_20 = local_20 - local_24;
            puVar2[0x10] = local_8 - local_24;
            do {
              *local_1c = *puVar5;
              local_1c = local_1c + 1;
              puVar5 = puVar5 + 1;
              local_24 = local_24 - 1;
            } while (local_24 != 0);
            local_24 = uVar13;
            if (puVar2[0x10] == 0) {
              *puVar2 = 0x14;
            }
            break;
          }
          goto LAB_00a28814;
        }
        param_1[6] = (int)"invalid distance code";
        *puVar2 = 0x1d;
        local_24 = uVar13;
      }
      else {
        param_1[6] = (int)"invalid literal/length code";
        *puVar2 = 0x1d;
        local_24 = uVar13;
      }
      break;
    case (undefined *)0xa27f17:
      goto switchD_00a27ad8_caseD_a27f17;
    case (undefined *)0xa28218:
      goto switchD_00a27ad8_caseD_a28218;
    case (undefined *)0xa2821e:
      goto switchD_00a27ad8_caseD_a2821e;
    case (undefined *)0xa2844e:
      goto switchD_00a27ad8_caseD_a2844e;
    case (undefined *)0xa284af:
      goto switchD_00a27ad8_caseD_a284af;
    case (undefined *)0xa2862b:
      goto switchD_00a27ad8_caseD_a2862b;
    case (undefined *)0xa28680:
      goto switchD_00a27ad8_caseD_a28680;
    case (undefined *)0xa2874d:
      if (local_20 == 0) goto LAB_00a28814;
      *local_1c = (char)puVar2[0x10];
      local_1c = local_1c + 1;
      local_20 = local_20 - 1;
      *puVar2 = 0x14;
      break;
    case (undefined *)0xa287b3:
      if (puVar2[2] == 0) goto LAB_00a287fc;
      goto joined_r0x00a287bc;
    case (undefined *)0xa28802:
      goto switchD_00a27ad8_caseD_a28802;
    case (undefined *)0xa2880c:
      local_c = -3;
      goto LAB_00a28814;
    case (undefined *)0xa28868:
      goto switchD_00a27ad8_caseD_a28868;
    }
LAB_00a27b9a:
    uVar10 = *puVar2;
    uVar13 = local_24;
    if (0x1e < uVar10) {
      return -2;
    }
  } while( true );
joined_r0x00a287bc:
  if (0x1f < uVar14) {
    local_10 = local_10 - local_20;
    param_1[5] = param_1[5] + local_10;
    puVar2[7] = puVar2[7] + local_10;
    uVar14 = 0;
    uVar13 = 0;
LAB_00a287fc:
    *puVar2 = 0x1c;
switchD_00a27ad8_caseD_a28802:
    local_c = 1;
LAB_00a28814:
    param_1[3] = (int)local_1c;
    param_1[4] = local_20;
    *param_1 = (int)_Src;
    param_1[1] = local_28;
    puVar2[0xe] = uVar13;
    puVar2[0xf] = uVar14;
    if (((puVar2[10] == 0) &&
        (((local_10 == param_1[4] || (0x1c < (int)*puVar2)) ||
         ((0x19 < (int)*puVar2 && (param_2 == 4)))))) || (iVar6 = FUN_00a27950(), iVar6 == 0)) {
      iVar15 = uVar3 - param_1[1];
      iVar6 = local_10 - param_1[4];
      param_1[2] = param_1[2] + iVar15;
      param_1[5] = param_1[5] + iVar6;
      uVar3 = *puVar2;
      puVar2[7] = puVar2[7] + iVar6;
      if ((uVar3 == 0x13) || (param_1 = (int *)0x0, uVar3 == 0xe)) {
        param_1 = (int *)0x100;
      }
      piVar4[0xb] = ((uVar3 != 0xb) - 1 & 0x80) + (-(uint)(puVar2[1] != 0) & 0x40) + (int)param_1 +
                    puVar2[0xf];
      if (((iVar15 != 0) || (iVar6 != 0)) && (param_2 != 4)) {
        return local_c;
      }
      if (local_c != 0) {
        return local_c;
      }
      return -5;
    }
    *puVar2 = 0x1e;
switchD_00a27ad8_caseD_a28868:
    return -4;
  }
  if (local_28 == 0) goto LAB_00a28814;
  bVar7 = *_Src;
  bVar8 = (byte)uVar14;
  uVar14 = uVar14 + 8;
  local_28 = local_28 - 1;
  _Src = _Src + 1;
  uVar13 = uVar13 + ((uint)bVar7 << (bVar8 & 0x1f));
  goto joined_r0x00a287bc;
}



// --- FUN_00a289a0 @ 00a289a0 (74 bytes) ---

undefined4 FUN_00a289a0(int param_1)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(code **)(param_1 + 0x24) != (code *)0x0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}



// --- FUN_00a289f0 @ 00a289f0 (73 bytes) ---

void FUN_00a289f0(void)

{
  int *piVar1;
  int iVar2;
  uint _Size;
  int unaff_EDI;
  
  iVar2 = *(int *)(unaff_EDI + 0x1c);
  FUN_00a2b6f0(iVar2);
  _Size = *(uint *)(iVar2 + 0x14);
  if (*(uint *)(unaff_EDI + 0x10) < *(uint *)(iVar2 + 0x14)) {
    _Size = *(uint *)(unaff_EDI + 0x10);
  }
  if (_Size != 0) {
    _memcpy(*(void **)(unaff_EDI + 0xc),*(void **)(iVar2 + 0x10),_Size);
    *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + _Size;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + _Size;
    *(int *)(unaff_EDI + 0x14) = *(int *)(unaff_EDI + 0x14) + _Size;
    *(int *)(unaff_EDI + 0x10) = *(int *)(unaff_EDI + 0x10) - _Size;
    piVar1 = (int *)(iVar2 + 0x14);
    *piVar1 = *piVar1 - _Size;
    if (*piVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}



// --- FUN_00a28a40 @ 00a28a40 (379 bytes) ---

char * FUN_00a28a40(void)

{
  char *pcVar1;
  uint uVar2;
  uint in_EAX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int unaff_EDI;
  char local_12;
  char local_11;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = *(uint *)(unaff_EDI + 0x7c);
  uVar2 = *(uint *)(unaff_EDI + 0x6c);
  pcVar3 = *(char **)(unaff_EDI + 0x78);
  pcVar4 = (char *)(*(int *)(unaff_EDI + 0x38) + uVar2);
  if (*(int *)(unaff_EDI + 0x2c) - 0x106U < uVar2) {
    local_8 = (uVar2 - *(int *)(unaff_EDI + 0x2c)) + 0x106;
  }
  else {
    local_8 = 0;
  }
  local_12 = pcVar4[(int)(pcVar3 + -1)];
  local_11 = pcVar4[(int)pcVar3];
  pcVar1 = pcVar4 + 0x102;
  if (*(char **)(unaff_EDI + 0x8c) <= pcVar3) {
    local_10 = local_10 >> 2;
  }
  local_c = *(uint *)(unaff_EDI + 0x90);
  if (*(uint *)(unaff_EDI + 0x74) < *(uint *)(unaff_EDI + 0x90)) {
    local_c = *(uint *)(unaff_EDI + 0x74);
  }
  do {
    pcVar7 = (char *)(*(int *)(unaff_EDI + 0x38) + in_EAX);
    if ((((pcVar7[(int)pcVar3] == local_11) && (pcVar7[(int)(pcVar3 + -1)] == local_12)) &&
        (*pcVar7 == *pcVar4)) && (pcVar7[1] == pcVar4[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar5 = pcVar4 + 2;
      while (((((pcVar6 = pcVar5 + 1, pcVar5[1] == pcVar7[1] &&
                (pcVar6 = pcVar5 + 2, pcVar5[2] == pcVar7[2])) &&
               ((pcVar6 = pcVar5 + 3, pcVar5[3] == pcVar7[3] &&
                ((pcVar6 = pcVar5 + 4, pcVar5[4] == pcVar7[4] &&
                 (pcVar6 = pcVar5 + 5, pcVar5[5] == pcVar7[5])))))) &&
              (pcVar6 = pcVar5 + 6, pcVar5[6] == pcVar7[6])) &&
             (pcVar6 = pcVar5 + 7, pcVar5[7] == pcVar7[7]))) {
        pcVar6 = pcVar5 + 8;
        pcVar7 = pcVar7 + 8;
        if ((pcVar5[8] != *pcVar7) || (pcVar5 = pcVar6, pcVar1 <= pcVar6)) break;
      }
      pcVar7 = pcVar6 + (0x102 - (int)pcVar1);
      if ((int)pcVar3 < (int)pcVar7) {
        *(uint *)(unaff_EDI + 0x70) = in_EAX;
        if ((int)local_c <= (int)pcVar7) break;
        local_12 = pcVar4[(int)(pcVar6 + (0x101 - (int)pcVar1))];
        local_11 = pcVar4[(int)pcVar7];
        pcVar3 = pcVar7;
      }
    }
    pcVar7 = pcVar3;
    in_EAX = *(uint *)(*(int *)(unaff_EDI + 0x40) + (*(uint *)(unaff_EDI + 0x34) & in_EAX) * 4);
    if (in_EAX <= local_8) break;
    local_10 = local_10 - 1;
    pcVar3 = pcVar7;
  } while (local_10 != 0);
  pcVar3 = *(char **)(unaff_EDI + 0x74);
  if (pcVar7 <= *(char **)(unaff_EDI + 0x74)) {
    pcVar3 = pcVar7;
  }
  return pcVar3;
}



// --- FUN_00a28bc0 @ 00a28bc0 (519 bytes) ---

void FUN_00a28bc0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *_Dst;
  int *unaff_ESI;
  uint local_8;
  
  uVar2 = unaff_ESI[0xb];
  while( true ) {
    local_8 = (unaff_ESI[0xf] - unaff_ESI[0x1d]) - unaff_ESI[0x1b];
    if ((uVar2 - 0x106) + unaff_ESI[0xb] <= (uint)unaff_ESI[0x1b]) {
      _memcpy((void *)unaff_ESI[0xe],(void *)(unaff_ESI[0xe] + uVar2),uVar2);
      iVar6 = unaff_ESI[0x13];
      unaff_ESI[0x1c] = unaff_ESI[0x1c] - uVar2;
      unaff_ESI[0x1b] = unaff_ESI[0x1b] - uVar2;
      unaff_ESI[0x17] = unaff_ESI[0x17] - uVar2;
      piVar5 = (int *)(unaff_ESI[0x11] + iVar6 * 4);
      do {
        puVar1 = (uint *)(piVar5 + -1);
        piVar5 = piVar5 + -1;
        if (*puVar1 < uVar2) {
          iVar3 = 0;
        }
        else {
          iVar3 = *puVar1 - uVar2;
        }
        iVar6 = iVar6 + -1;
        *piVar5 = iVar3;
      } while (iVar6 != 0);
      piVar5 = (int *)(unaff_ESI[0x10] + uVar2 * 4);
      uVar7 = uVar2;
      do {
        puVar1 = (uint *)(piVar5 + -1);
        piVar5 = piVar5 + -1;
        if (*puVar1 < uVar2) {
          iVar6 = 0;
        }
        else {
          iVar6 = *puVar1 - uVar2;
        }
        uVar7 = uVar7 - 1;
        *piVar5 = iVar6;
      } while (uVar7 != 0);
      local_8 = local_8 + uVar2;
    }
    piVar5 = (int *)*unaff_ESI;
    if (piVar5[1] == 0) break;
    uVar7 = piVar5[1];
    _Dst = (void *)(unaff_ESI[0x1d] + unaff_ESI[0x1b] + unaff_ESI[0xe]);
    uVar4 = uVar7;
    if (local_8 < uVar7) {
      uVar4 = local_8;
    }
    if (uVar4 != 0) {
      piVar5[1] = uVar7 - uVar4;
      _memcpy(_Dst,(void *)*piVar5,uVar4);
      if (*(int *)(piVar5[7] + 0x18) == 1) {
        iVar6 = FUN_00a2b910(piVar5[0xc],_Dst,uVar4);
        piVar5[0xc] = iVar6;
      }
      *piVar5 = *piVar5 + uVar4;
      piVar5[2] = piVar5[2] + uVar4;
    }
    unaff_ESI[0x1d] = unaff_ESI[0x1d] + uVar4;
    iVar6 = unaff_ESI[0x5b1];
    if (2 < (uint)(iVar6 + unaff_ESI[0x1d])) {
      uVar7 = unaff_ESI[0x1b] - iVar6;
      uVar4 = (uint)*(byte *)(unaff_ESI[0xe] + uVar7);
      unaff_ESI[0x12] = uVar4;
      unaff_ESI[0x12] =
           (uVar4 << ((byte)unaff_ESI[0x16] & 0x1f) ^ (uint)((byte *)(unaff_ESI[0xe] + uVar7))[1]) &
           unaff_ESI[0x15];
      do {
        if (iVar6 == 0) break;
        uVar4 = ((uint)*(byte *)(unaff_ESI[0xe] + 2 + uVar7) ^
                unaff_ESI[0x12] << ((byte)unaff_ESI[0x16] & 0x1f)) & unaff_ESI[0x15];
        unaff_ESI[0x12] = uVar4;
        *(undefined4 *)(unaff_ESI[0x10] + (unaff_ESI[0xd] & uVar7) * 4) =
             *(undefined4 *)(unaff_ESI[0x11] + uVar4 * 4);
        *(uint *)(unaff_ESI[0x11] + unaff_ESI[0x12] * 4) = uVar7;
        unaff_ESI[0x5b1] = unaff_ESI[0x5b1] + -1;
        iVar6 = unaff_ESI[0x5b1];
        uVar7 = uVar7 + 1;
      } while (2 < (uint)(unaff_ESI[0x1d] + iVar6));
    }
    if ((0x105 < (uint)unaff_ESI[0x1d]) || (*(int *)(*unaff_ESI + 4) == 0)) break;
  }
  uVar2 = unaff_ESI[0x5b4];
  uVar7 = unaff_ESI[0xf];
  if (uVar2 < uVar7) {
    uVar4 = unaff_ESI[0x1d] + unaff_ESI[0x1b];
    if (uVar2 < uVar4) {
      uVar7 = uVar7 - uVar4;
      if (0x102 < uVar7) {
        uVar7 = 0x102;
      }
      _memset((void *)(unaff_ESI[0xe] + uVar4),0,uVar7);
      unaff_ESI[0x5b4] = uVar7 + uVar4;
      return;
    }
    if (uVar2 < uVar4 + 0x102) {
      uVar4 = (uVar4 - uVar2) + 0x102;
      if (uVar7 - uVar2 < uVar4) {
        uVar4 = uVar7 - uVar2;
      }
      _memset((void *)(unaff_ESI[0xe] + uVar2),0,uVar4);
      unaff_ESI[0x5b4] = unaff_ESI[0x5b4] + uVar4;
    }
  }
  return;
}



// --- FUN_00a28fe0 @ 00a28fe0 (860 bytes) ---

char FUN_00a28fe0(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  bool bVar9;
  
  do {
    uVar3 = param_1[0x1d];
    if (uVar3 < 0x106) {
      FUN_00a28bc0();
      uVar3 = param_1[0x1d];
      if ((uVar3 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar3 == 0) {
        uVar3 = param_1[0x1b];
        uVar8 = uVar3;
        if (1 < uVar3) {
          uVar8 = 2;
        }
        param_1[0x5b1] = uVar8;
        if (param_2 == 4) {
          iVar4 = param_1[0x17];
          if (iVar4 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = param_1[0xe] + iVar4;
          }
          FUN_00a2b700(param_1,iVar5,uVar3 - iVar4,1);
          param_1[0x17] = param_1[0x1b];
          FUN_00a289f0();
          return (*(int *)(*param_1 + 0x10) != 0) + '\x02';
        }
        if (param_1[0x5ac] != 0) {
          iVar4 = param_1[0x17];
          if (iVar4 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = param_1[0xe] + iVar4;
          }
          FUN_00a2b700(param_1,iVar5,uVar3 - iVar4,0);
          param_1[0x17] = param_1[0x1b];
          FUN_00a289f0();
          if (*(int *)(*param_1 + 0x10) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    if (2 < uVar3) {
      uVar3 = (param_1[0x12] << ((byte)param_1[0x16] & 0x1f) ^
              (uint)*(byte *)(param_1[0xe] + 2 + param_1[0x1b])) & param_1[0x15];
      param_1[0x12] = uVar3;
      *(undefined4 *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 4) =
           *(undefined4 *)(param_1[0x11] + uVar3 * 4);
      iVar4 = *(int *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 4);
      *(int *)(param_1[0x11] + param_1[0x12] * 4) = param_1[0x1b];
      if ((iVar4 != 0) && ((uint)(param_1[0x1b] - iVar4) <= param_1[0xb] - 0x106U)) {
        iVar4 = FUN_00a28a40();
        param_1[0x18] = iVar4;
      }
    }
    if ((uint)param_1[0x18] < 3) {
      bVar2 = *(byte *)(param_1[0x1b] + param_1[0xe]);
      *(undefined2 *)(param_1[0x5ad] + param_1[0x5ac] * 2) = 0;
      *(byte *)(param_1[0x5aa] + param_1[0x5ac]) = bVar2;
      param_1[0x5ac] = param_1[0x5ac] + 1;
      *(short *)(param_1 + bVar2 + 0x25) = (short)param_1[bVar2 + 0x25] + 1;
      bVar9 = param_1[0x5ac] == param_1[0x5ab] + -1;
      param_1[0x1d] = param_1[0x1d] + -1;
      param_1[0x1b] = param_1[0x1b] + 1;
    }
    else {
      sVar6 = (short)param_1[0x1b] - (short)param_1[0x1c];
      iVar4 = param_1[0x18];
      *(short *)(param_1[0x5ad] + param_1[0x5ac] * 2) = sVar6;
      bVar2 = (char)iVar4 - 3;
      *(byte *)(param_1[0x5aa] + param_1[0x5ac]) = bVar2;
      param_1[0x5ac] = param_1[0x5ac] + 1;
      *(short *)(param_1 + (byte)(&DAT_00d7e380)[bVar2] + 0x126) =
           (short)param_1[(byte)(&DAT_00d7e380)[bVar2] + 0x126] + 1;
      uVar7 = sVar6 - 1;
      if (uVar7 < 0x100) {
        bVar2 = (&DAT_00d7e080)[uVar7];
      }
      else {
        bVar2 = (&DAT_00d7e180)[uVar7 >> 7];
      }
      *(short *)(param_1 + bVar2 + 0x262) = (short)param_1[bVar2 + 0x262] + 1;
      uVar3 = param_1[0x18];
      bVar9 = param_1[0x5ac] == param_1[0x5ab] + -1;
      param_1[0x1d] = param_1[0x1d] - uVar3;
      if (((uint)param_1[0x20] < uVar3) || ((uint)param_1[0x1d] < 3)) {
        param_1[0x1b] = param_1[0x1b] + uVar3;
        param_1[0x18] = 0;
        uVar3 = (uint)*(byte *)(param_1[0xe] + param_1[0x1b]);
        param_1[0x12] = uVar3;
        param_1[0x12] =
             (uVar3 << ((byte)param_1[0x16] & 0x1f) ^
             (uint)((byte *)(param_1[0xe] + param_1[0x1b]))[1]) & param_1[0x15];
      }
      else {
        param_1[0x18] = uVar3 - 1;
        do {
          param_1[0x1b] = param_1[0x1b] + 1;
          uVar3 = ((uint)*(byte *)(param_1[0x1b] + 2U + param_1[0xe]) ^
                  param_1[0x12] << ((byte)param_1[0x16] & 0x1f)) & param_1[0x15];
          param_1[0x12] = uVar3;
          *(undefined4 *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 4) =
               *(undefined4 *)(param_1[0x11] + uVar3 * 4);
          *(int *)(param_1[0x11] + param_1[0x12] * 4) = param_1[0x1b];
          piVar1 = param_1 + 0x18;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        param_1[0x1b] = param_1[0x1b] + 1;
      }
    }
    if (bVar9) {
      iVar4 = param_1[0x17];
      if (iVar4 < 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1[0xe] + iVar4;
      }
      FUN_00a2b700(param_1,iVar5,param_1[0x1b] - iVar4,0);
      iVar4 = *param_1;
      param_1[0x17] = param_1[0x1b];
      iVar5 = *(int *)(iVar4 + 0x1c);
      FUN_00a2b6f0(iVar5);
      uVar3 = *(uint *)(iVar5 + 0x14);
      if (*(uint *)(iVar4 + 0x10) < *(uint *)(iVar5 + 0x14)) {
        uVar3 = *(uint *)(iVar4 + 0x10);
      }
      if (uVar3 != 0) {
        _memcpy(*(void **)(iVar4 + 0xc),*(void **)(iVar5 + 0x10),uVar3);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + uVar3;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar3;
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar3;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) - uVar3;
        piVar1 = (int *)(iVar5 + 0x14);
        *piVar1 = *piVar1 - uVar3;
        if (*piVar1 == 0) {
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}



// --- FUN_00a29350 @ 00a29350 (1150 bytes) ---

char FUN_00a29350(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  short sVar10;
  
LAB_00a29360:
  do {
    uVar6 = param_1[0x1d];
    if (uVar6 < 0x106) {
      FUN_00a28bc0();
      uVar6 = param_1[0x1d];
      if ((uVar6 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar6 == 0) {
        if (param_1[0x1a] != 0) {
          bVar4 = *(byte *)(param_1[0x1b] + -1 + param_1[0xe]);
          *(undefined2 *)(param_1[0x5ad] + param_1[0x5ac] * 2) = 0;
          *(byte *)(param_1[0x5aa] + param_1[0x5ac]) = bVar4;
          param_1[0x5ac] = param_1[0x5ac] + 1;
          *(short *)(param_1 + bVar4 + 0x25) = (short)param_1[bVar4 + 0x25] + 1;
          param_1[0x1a] = 0;
        }
        uVar6 = param_1[0x1b];
        uVar7 = uVar6;
        if (1 < uVar6) {
          uVar7 = 2;
        }
        param_1[0x5b1] = uVar7;
        if (param_2 != 4) {
          if (param_1[0x5ac] != 0) {
            iVar5 = param_1[0x17];
            if (iVar5 < 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = param_1[0xe] + iVar5;
            }
            FUN_00a2b700(param_1,iVar9,uVar6 - iVar5,0);
            param_1[0x17] = param_1[0x1b];
            FUN_00a289f0();
            if (*(int *)(*param_1 + 0x10) == 0) {
              return '\0';
            }
          }
          return '\x01';
        }
        iVar5 = param_1[0x17];
        if (iVar5 < 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = param_1[0xe] + iVar5;
        }
        FUN_00a2b700(param_1,iVar9,uVar6 - iVar5,1);
        param_1[0x17] = param_1[0x1b];
        FUN_00a289f0();
        return (*(int *)(*param_1 + 0x10) != 0) + '\x02';
      }
    }
    iVar5 = 0;
    if (2 < uVar6) {
      uVar6 = (param_1[0x12] << ((byte)param_1[0x16] & 0x1f) ^
              (uint)*(byte *)(param_1[0xe] + 2 + param_1[0x1b])) & param_1[0x15];
      param_1[0x12] = uVar6;
      *(undefined4 *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 4) =
           *(undefined4 *)(param_1[0x11] + uVar6 * 4);
      iVar5 = *(int *)(param_1[0x10] + (param_1[0xd] & param_1[0x1b]) * 4);
      *(int *)(param_1[0x11] + param_1[0x12] * 4) = param_1[0x1b];
    }
    uVar6 = param_1[0x18];
    param_1[0x1e] = uVar6;
    param_1[0x19] = param_1[0x1c];
    param_1[0x18] = 2;
    if (((iVar5 != 0) && (uVar6 < (uint)param_1[0x20])) &&
       ((uint)(param_1[0x1b] - iVar5) <= param_1[0xb] - 0x106U)) {
      uVar6 = FUN_00a28a40();
      param_1[0x18] = uVar6;
      if ((uVar6 < 6) &&
         ((param_1[0x22] == 1 || ((uVar6 == 3 && (0x1000 < (uint)(param_1[0x1b] - param_1[0x1c])))))
         )) {
        param_1[0x18] = 2;
      }
    }
    if (((uint)param_1[0x1e] < 3) || ((uint)param_1[0x1e] < (uint)param_1[0x18])) {
      if (param_1[0x1a] == 0) {
        param_1[0x1b] = param_1[0x1b] + 1;
        param_1[0x1d] = param_1[0x1d] + -1;
        param_1[0x1a] = 1;
        goto LAB_00a29360;
      }
      bVar4 = *(byte *)(param_1[0x1b] + -1 + param_1[0xe]);
      *(undefined2 *)(param_1[0x5ad] + param_1[0x5ac] * 2) = 0;
      *(byte *)(param_1[0x5aa] + param_1[0x5ac]) = bVar4;
      param_1[0x5ac] = param_1[0x5ac] + 1;
      *(short *)(param_1 + bVar4 + 0x25) = (short)param_1[bVar4 + 0x25] + 1;
      if (param_1[0x5ac] == param_1[0x5ab] + -1) {
        iVar5 = param_1[0x17];
        if (iVar5 < 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = param_1[0xe] + iVar5;
        }
        FUN_00a2b700(param_1,iVar9,param_1[0x1b] - iVar5,0);
        iVar5 = *param_1;
        param_1[0x17] = param_1[0x1b];
        iVar9 = *(int *)(iVar5 + 0x1c);
        FUN_00a2b6f0(iVar9);
        uVar6 = *(uint *)(iVar9 + 0x14);
        if (*(uint *)(iVar5 + 0x10) < *(uint *)(iVar9 + 0x14)) {
          uVar6 = *(uint *)(iVar5 + 0x10);
        }
        if (uVar6 != 0) {
          _memcpy(*(void **)(iVar5 + 0xc),*(void **)(iVar9 + 0x10),uVar6);
          *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar6;
          *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar6;
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar6;
          piVar1 = (int *)(iVar9 + 0x14);
          *piVar1 = *piVar1 - uVar6;
          if (*piVar1 == 0) {
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 8);
          }
        }
      }
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1d] = param_1[0x1d] + -1;
      iVar5 = *(int *)(*param_1 + 0x10);
    }
    else {
      sVar10 = (short)param_1[0x1b] - (short)param_1[0x19];
      iVar5 = param_1[0x1b];
      iVar9 = param_1[0x1d];
      iVar3 = param_1[0x1e];
      *(short *)(param_1[0x5ad] + param_1[0x5ac] * 2) = sVar10 + -1;
      bVar4 = (char)iVar3 - 3;
      *(byte *)(param_1[0x5aa] + param_1[0x5ac]) = bVar4;
      param_1[0x5ac] = param_1[0x5ac] + 1;
      *(short *)(param_1 + (byte)(&DAT_00d7e380)[bVar4] + 0x126) =
           (short)param_1[(byte)(&DAT_00d7e380)[bVar4] + 0x126] + 1;
      uVar8 = sVar10 - 2;
      if (uVar8 < 0x100) {
        bVar4 = (&DAT_00d7e080)[uVar8];
      }
      else {
        bVar4 = (&DAT_00d7e180)[uVar8 >> 7];
      }
      *(short *)(param_1 + bVar4 + 0x262) = (short)param_1[bVar4 + 0x262] + 1;
      iVar3 = param_1[0x5ab];
      iVar2 = param_1[0x5ac];
      param_1[0x1d] = param_1[0x1d] + (1 - param_1[0x1e]);
      param_1[0x1e] = param_1[0x1e] + -2;
      do {
        param_1[0x1b] = param_1[0x1b] + 1;
        uVar6 = param_1[0x1b];
        if (uVar6 <= (uint)(iVar5 + -3 + iVar9)) {
          uVar7 = (param_1[0x12] << ((byte)param_1[0x16] & 0x1f) ^
                  (uint)*(byte *)(param_1[0xe] + 2 + uVar6)) & param_1[0x15];
          param_1[0x12] = uVar7;
          *(undefined4 *)(param_1[0x10] + (param_1[0xd] & uVar6) * 4) =
               *(undefined4 *)(param_1[0x11] + uVar7 * 4);
          *(int *)(param_1[0x11] + param_1[0x12] * 4) = param_1[0x1b];
        }
        piVar1 = param_1 + 0x1e;
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1a] = 0;
      param_1[0x18] = 2;
      if (iVar2 != iVar3 + -1) goto LAB_00a29360;
      iVar5 = param_1[0x17];
      if (iVar5 < 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = param_1[0xe] + iVar5;
      }
      FUN_00a2b700(param_1,iVar9,param_1[0x1b] - iVar5,0);
      iVar5 = *param_1;
      param_1[0x17] = param_1[0x1b];
      iVar9 = *(int *)(iVar5 + 0x1c);
      FUN_00a2b6f0(iVar9);
      uVar6 = *(uint *)(iVar9 + 0x14);
      if (*(uint *)(iVar5 + 0x10) < *(uint *)(iVar9 + 0x14)) {
        uVar6 = *(uint *)(iVar5 + 0x10);
      }
      if (uVar6 != 0) {
        _memcpy(*(void **)(iVar5 + 0xc),*(void **)(iVar9 + 0x10),uVar6);
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar6;
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar6;
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar6;
        piVar1 = (int *)(iVar9 + 0x14);
        *piVar1 = *piVar1 - uVar6;
        if (*piVar1 == 0) {
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 8);
        }
      }
      iVar5 = *(int *)(*param_1 + 0x10);
    }
    if (iVar5 == 0) {
      return '\0';
    }
  } while( true );
}



// --- FUN_00a297e0 @ 00a297e0 (20 bytes) ---

void FUN_00a297e0(undefined4 param_1,int param_2,int param_3)

{
  (*(code *)PTR_FUN_00d38004)(param_2 * param_3);
  return;
}



// --- FUN_00a29800 @ 00a29800 (13 bytes) ---

void FUN_00a29800(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00d38014)(param_2);
  return;
}



// --- FUN_00a29810 @ 00a29810 (1098 bytes) ---

undefined4
FUN_00a29810(int param_1,int param_2,uint param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  ushort *puVar13;
  bool bVar14;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  ushort *local_68;
  int local_60;
  ushort *local_5c;
  ushort *local_58;
  uint local_54;
  uint local_4c;
  ushort local_40 [32];
  
  uVar3 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  if (param_3 != 0) {
    do {
      local_40[*(ushort *)(param_2 + uVar3 * 2)] = local_40[*(ushort *)(param_2 + uVar3 * 2)] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  uVar3 = 0xf;
  do {
    if (local_40[uVar3] != 0) break;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  local_78 = *param_5;
  if (uVar3 < *param_5) {
    local_78 = uVar3;
  }
  if (uVar3 == 0) {
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *(undefined4 *)*param_4 = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  uVar12 = 1;
  if (1 < uVar3) {
    do {
      if (local_40[uVar12] != 0) break;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar3);
  }
  if (local_78 < uVar12) {
    local_78 = uVar12;
  }
  iVar10 = 1;
  uVar4 = 1;
  do {
    iVar10 = iVar10 * 2 - (uint)local_40[uVar4];
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x10);
  if ((0 < iVar10) && ((param_1 == 0 || (uVar3 != 1)))) {
    return 0xffffffff;
  }
  local_40[0x11] = 0;
  uVar4 = 2;
  do {
    uVar5 = uVar4 + 2;
    *(short *)((int)local_40 + uVar4 + 0x22) =
         *(short *)((int)local_40 + uVar4 + 0x20) + *(short *)((int)local_40 + uVar4);
    uVar4 = uVar5;
  } while (uVar5 < 0x1e);
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      if (*(short *)(param_2 + uVar4 * 2) != 0) {
        param_6[local_40[*(ushort *)(param_2 + uVar4 * 2) + 0x10]] = (ushort)uVar4;
        local_40[*(ushort *)(param_2 + uVar4 * 2) + 0x10] =
             local_40[*(ushort *)(param_2 + uVar4 * 2) + 0x10] + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if (param_1 == 0) {
    local_5c = param_6;
    local_58 = param_6;
    local_60 = 0x13;
  }
  else if (param_1 == 1) {
    local_58 = (ushort *)&DAT_00cb576e;
    local_5c = (ushort *)&DAT_00cb58af;
    local_60 = 0x100;
  }
  else {
    local_58 = (ushort *)&DAT_00cb59d0;
    local_5c = (ushort *)&DAT_00cb5a10;
    local_60 = -1;
  }
  local_6c = *param_4;
  local_74 = 0;
  local_70 = 0;
  local_54 = 1 << ((byte)local_78 & 0x1f);
  uVar4 = local_54 - 1;
  if (param_1 == 1) {
    bVar14 = local_54 < 0x354;
  }
  else {
    if (param_1 != 2) goto LAB_00a29a37;
    bVar14 = local_54 < 0x252;
  }
  if (!bVar14) {
    return 1;
  }
LAB_00a29a37:
  local_68 = param_6;
  uVar5 = 0xffffffff;
  local_4c = local_54;
  do {
    do {
      cVar11 = (char)uVar12;
      bVar9 = (byte)local_70;
      bVar2 = cVar11 - bVar9;
      uVar1 = *local_68;
      if ((int)(uint)uVar1 < local_60) {
        local_7c = (uint)CONCAT21(uVar1,bVar2) << 8;
      }
      else if (local_60 < (int)(uint)uVar1) {
        local_7c = CONCAT22(local_58[*local_68],
                            CONCAT11(bVar2,*(undefined *)((uint)*local_68 + (int)local_5c)));
      }
      else {
        local_7c = CONCAT31((uint3)bVar2,0x60);
      }
      iVar10 = 1 << (cVar11 - bVar9 & 0x1f);
      piVar7 = (int *)(local_6c + ((local_74 >> (bVar9 & 0x1f)) + local_4c) * 4);
      uVar6 = local_4c;
      do {
        uVar6 = uVar6 - iVar10;
        piVar7 = piVar7 + -iVar10;
        *piVar7 = local_7c;
      } while (uVar6 != 0);
      for (uVar6 = 1 << (cVar11 - 1U & 0x1f); (local_74 & uVar6) != 0; uVar6 = uVar6 >> 1) {
      }
      if (uVar6 == 0) {
        local_74 = 0;
      }
      else {
        local_74 = (uVar6 - 1 & local_74) + uVar6;
      }
      local_40[uVar12] = local_40[uVar12] - 1;
      local_68 = local_68 + 1;
      if (local_40[uVar12] == 0) {
        if (uVar12 == uVar3) {
          if (local_74 != 0) {
            local_7c = (uint)CONCAT11(cVar11 - bVar9,0x40);
            *(uint *)(local_6c + local_74 * 4) = local_7c;
          }
          *param_4 = *param_4 + local_54 * 4;
          *param_5 = local_78;
          return 0;
        }
        uVar12 = (uint)*(ushort *)(param_2 + (uint)*local_68 * 2);
      }
    } while ((uVar12 <= local_78) || (uVar6 = uVar4 & local_74, uVar6 == uVar5));
    if (local_70 == 0) {
      local_70 = local_78;
    }
    local_6c = local_6c + local_4c * 4;
    iVar8 = uVar12 - local_70;
    uVar5 = local_70 + iVar8;
    iVar10 = 1 << ((byte)iVar8 & 0x1f);
    if (uVar5 < uVar3) {
      puVar13 = local_40 + uVar5;
      do {
        uVar1 = *puVar13;
        if ((int)(iVar10 - (uint)uVar1) < 1) break;
        uVar5 = uVar5 + 1;
        iVar8 = iVar8 + 1;
        puVar13 = puVar13 + 1;
        iVar10 = (iVar10 - (uint)uVar1) * 2;
      } while (uVar5 < uVar3);
    }
    local_4c = 1 << ((byte)iVar8 & 0x1f);
    local_54 = local_54 + local_4c;
    if (param_1 == 1) {
      bVar14 = local_54 < 0x354;
LAB_00a29bd7:
      if (!bVar14) {
        return 1;
      }
    }
    else if (param_1 == 2) {
      bVar14 = local_54 < 0x252;
      goto LAB_00a29bd7;
    }
    *(byte *)(*param_4 + uVar6 * 4) = (byte)iVar8;
    *(byte *)(*param_4 + 1 + uVar6 * 4) = (byte)local_78;
    *(short *)(*param_4 + 2 + uVar6 * 4) = (short)(local_6c - *param_4 >> 2);
    uVar5 = uVar6;
  } while( true );
}



