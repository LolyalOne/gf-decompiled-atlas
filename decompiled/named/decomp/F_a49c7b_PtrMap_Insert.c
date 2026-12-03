// 00a49c7b PtrMap_Insert size=186

void FUN_00a49c7b(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  if (*(char *)((int)puVar3[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      uStack_8 = CONCAT31(uStack_8._1_3_,*param_2 < (uint)puVar3[3]);
      if (*param_2 < (uint)puVar3[3]) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  func_0x00a24722(puVar3);
  if ((char)uStack_8 == '\0') {
LAB_00a49d0e:
    if (*param_2 <= *(uint *)(iStack_c + 0xc)) {
      *(undefined1 *)(param_1 + 2) = 0;
      goto LAB_00a49d29;
    }
    uVar4 = uStack_8;
  }
  else {
    func_0x00a24722(**(undefined4 **)(in_ECX + 4));
    cVar1 = func_0x00a48f4b(auStack_18);
    if (cVar1 == '\0') {
      func_0x00a48fbc();
      goto LAB_00a49d0e;
    }
    uVar4 = 1;
  }
  puVar3 = (undefined4 *)func_0x00a4964e(auStack_18,uVar4,puVar3,param_2);
  uStack_10 = *puVar3;
  iStack_c = puVar3[1];
  *(undefined1 *)(param_1 + 2) = 1;
LAB_00a49d29:
  *param_1 = uStack_10;
  param_1[1] = iStack_c;
  return;
}


