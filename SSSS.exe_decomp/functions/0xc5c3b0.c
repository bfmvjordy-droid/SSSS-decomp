// rea decompile_all
// name: FUN_00c5c3b0
// address: 0xc5c3b0
// body: available
// range: 0xc5c3b0-0xc5ca3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00c5c3b0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  code *pcVar12;
  int iStack_30d0;
  int local_30cc;
  float local_30c4;
  float fStack_30c0;
  float fStack_30bc;
  float fStack_30b8;
  undefined4 uStack_30a4;
  undefined1 *puStack_30a0;
  int iStack_309c;
  undefined1 auStack_3090 [12320];
  float fStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  pcVar12 = TlsGetValue_exref;
  uStack_14 = 0xc5c3c0;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "TtPhysics 2012";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  FUN_00c451b0();
  local_30c4 = 0.0;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_30c4 = (float)FUN_009afde0();
    FUN_009b0090(1);
    FUN_009afdf0(0x2002);
    (**(code **)(*param_2 + 0x10))(param_1,0xf);
  }
  iVar7 = *(int *)(in_ECX[3] + 0x2c) - in_ECX[0x2e];
  if (1 < iVar7) {
    FUN_00c5e650(*(int *)(in_ECX[3] + 0x28) + in_ECX[0x2e] * 4,0,iVar7 + -1,&LAB_00c5bc60);
  }
  iVar7 = in_ECX[0x2e];
  if (iVar7 < *(int *)(in_ECX[3] + 0x2c)) {
    do {
      *(short *)(*(int *)(*(int *)(in_ECX[3] + 0x28) + iVar7 * 4) + 0x20) = (short)iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX[3] + 0x2c));
  }
  FUN_00c450c0();
  if (in_ECX[0x25] + in_ECX[0x1c] != 0) {
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "LtInterIsland";
      puVar3[3] = "Stduplicates";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
    }
    FUN_00ed7d90(in_ECX + 0x1b,in_ECX + 0x24);
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StsortPairs";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    FUN_00c5bc90(in_ECX + 0x1b);
    FUN_00c5bc90(in_ECX + 0x24);
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StaddAgt";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    fStack_70 = 3.40282e+38;
    iStack_309c = 0;
    local_30cc = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    if (0 < in_ECX[0x1c]) {
      do {
        piVar1 = (int *)(in_ECX[0x1b] + local_30cc * 8);
        iVar7 = *piVar1;
        iVar9 = piVar1[1];
        iVar11 = *(char *)(iVar9 + 5) + iVar9;
        iVar10 = *(char *)(iVar7 + 5) + iVar7;
        iVar9 = *(int *)(*(char *)(*(char *)(iVar9 + 5) + 0x10 + iVar9) + 200 + iVar11);
        iVar8 = *(char *)(*(char *)(iVar7 + 5) + 0x10 + iVar7) + iVar10;
        iVar7 = *(int *)(iVar8 + 200);
        if (iVar7 != iVar9) {
          FUN_00c79180(in_ECX[3],iVar7,iVar9);
          iVar7 = *(int *)(iVar8 + 200);
        }
        piVar1 = *(int **)(in_ECX[3] + 0x70);
        cVar2 = *(char *)((int)*(char *)(iVar11 + 0x1a) + *piVar1 + 0x1e60 +
                         *(char *)(iVar10 + 0x1a) * 10);
        iStack_309c = iVar7;
        if (cVar2 != '\0') {
          piVar1[6] = *(int *)(cVar2 * 0x40 + 0x1ee0 + *piVar1);
          iVar7 = FUN_00c7f410(iVar10,iVar11,piVar1);
          if (iVar7 != 0) {
            piVar1 = *(int **)(in_ECX[3] + 0x70);
            uStack_30a4 = *(undefined4 *)(iVar7 + 0x10);
            uVar4 = *(undefined4 *)(iVar7 + 0x14);
            iVar9 = *(char *)(iVar7 + 0xc) * 0x40 + 0x1ed0 + *piVar1;
            piVar1[0x18] = iVar9;
            piVar1[6] = *(int *)(iVar9 + 0x10);
            puStack_30a0 = auStack_3090;
            fStack_70 = 3.40282e+38;
            uStack_20 = 0;
            FUN_00c2bef0(iVar7,piVar1,&puStack_30a0,*(undefined4 *)(iVar7 + 8));
            if (puStack_30a0 != auStack_3090) {
              (**(code **)(**(int **)(iVar7 + 8) + 0x1c))(uStack_30a4,uVar4,piVar1,&puStack_30a0);
            }
            if (fStack_70 != 3.40282e+38) {
              FUN_00c5bcf0(&puStack_30a0,iVar7,in_ECX + 0x40);
            }
          }
        }
      } while ((DAT_022a7dcc != 1) && (local_30cc = local_30cc + 1, local_30cc < in_ECX[0x1c]));
    }
    in_ECX[0x1c] = 0;
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StremoveAgt";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    iVar7 = 0;
    if (0 < in_ECX[0x25]) {
      do {
        iVar9 = *(int *)(in_ECX[0x24] + iVar7 * 8);
        iVar8 = *(int *)(in_ECX[0x24] + iVar7 * 8 + 4);
        iVar9 = FUN_00c2ab60(*(char *)(iVar9 + 5) + iVar9,*(char *)(iVar8 + 5) + iVar8);
        if (iVar9 != 0) {
          FUN_00c7f630(iVar9);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < in_ECX[0x25]);
    }
    in_ECX[0x25] = 0;
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = &DAT_019d89b0;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    pcVar12 = TlsGetValue_exref;
  }
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  FUN_00c45130();
  iVar7 = in_ECX[3];
  in_ECX[6] = (int)((float)in_ECX[6] + (float)in_ECX[7]);
  piVar1 = (int *)(iVar7 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar7 + 0x94) == '\0')) {
    if (*(int *)(iVar7 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar7 + 0x9c) == 1) && (*(int *)(iVar7 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  local_30cc = 0;
  if (DAT_022a7dcc == 1) {
    local_30cc = 2;
    in_ECX[6] = (int)((float)in_ECX[6] - (float)in_ECX[7]);
    FUN_00c451c0();
    iVar7 = (*pcVar12)(DAT_022a7d4c);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar5 = rdtsc();
      local_30cc = (int)uVar5;
      puVar3[1] = local_30cc;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
  }
  else {
    if (*(int *)(in_ECX[3] + 0x184) != 0) {
      iVar7 = (*pcVar12)(DAT_022a7d4c);
      puVar3 = *(undefined4 **)(iVar7 + 4);
      if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
        *puVar3 = "TtPostCollideCB";
        uVar5 = rdtsc();
        local_30cc = (int)uVar5;
        puVar3[1] = local_30cc;
        *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
      }
      local_30c4 = (float)in_ECX[6] - (float)in_ECX[7];
      fStack_30c0 = (float)in_ECX[6];
      fStack_30bc = fStack_30c0 - local_30c4;
      if (fStack_30bc == 0.0) {
        fStack_30b8 = 0.0;
      }
      else {
        fStack_30b8 = 1.0 / fStack_30bc;
      }
      FUN_00c75090(in_ECX[3],&local_30c4);
      iVar7 = (*pcVar12)(DAT_022a7d4c);
      puVar3 = *(undefined4 **)(iVar7 + 4);
      if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
        *puVar3 = &DAT_0186626c;
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
      }
    }
    FUN_00c450c0();
    iVar7 = (*pcVar12)(DAT_022a7d4c);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar5 = rdtsc();
      local_30cc = (int)uVar5;
      puVar3[1] = local_30cc;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
    if (*(char *)(in_ECX[3] + 0xe4) != '\0') {
      in_ECX[0x30] = param_1;
    }
    FUN_00c451c0();
    (**(code **)(*in_ECX + 0x1c))();
    in_ECX[0x30] = 0;
    if (DAT_022a7dcc == 1) {
      iStack_30d0 = 3;
    }
  }
  if (param_2 != (int *)0x0) {
    iVar7 = (*pcVar12)(DAT_022a7d4c);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = "TtWaitForWorkerThreads";
      uVar5 = rdtsc();
      iStack_30d0 = (int)uVar5;
      puVar3[1] = iStack_30d0;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
    FUN_009b0090(0);
    FUN_009afdf0(local_30cc);
    (**(code **)(*param_2 + 0x1c))();
    iVar7 = (*pcVar12)(DAT_022a7d4c);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
  }
  in_ECX[10] = iStack_30d0;
  iVar7 = 0;
  if (iStack_30d0 != 0) {
    iVar7 = FUN_00c469c0();
    if (iVar7 != 0) {
      FUN_00c7d7e0(in_ECX[3]);
    }
    iVar7 = in_ECX[10];
  }
  return iVar7;
}

