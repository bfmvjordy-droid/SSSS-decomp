// rea decompile_all
// name: FUN_00c63570
// address: 0xc63570
// body: available
// range: 0xc63570-0xc636f9 inclusive
// range: 0xc63700-0xc638f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c63570(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_8;
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = "TtCollide";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    iVar9 = *(int *)(in_ECX + 0x34) + -1;
    if (-1 < iVar9) {
      iVar8 = iVar9 * 0x70;
      do {
        iVar6 = *(int *)(*(int *)(in_ECX + 0x30) + 0xc + iVar8);
        iVar5 = *(int *)(in_ECX + 0x30) + iVar8;
        if (*(char *)(iVar6 + 0xe8) == '\x05') {
          iVar6 = *(int *)(iVar5 + 0x10);
        }
        (**(code **)(**(int **)(iVar5 + 0x14) + 0x24))(*(undefined4 *)(iVar6 + 200),iVar5 + 0x18);
        iVar8 = iVar8 + -0x70;
        iVar9 = iVar9 + -1;
      } while (-1 < iVar9);
    }
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  iVar9 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar9 + 0x1e0) = *param_1;
  *(undefined4 *)(iVar9 + 0x1e4) = param_1[1];
  *(undefined4 *)(iVar9 + 0x1e8) = param_1[2];
  *(undefined4 *)(iVar9 + 0x1ec) = param_1[3];
  iVar9 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  *(undefined4 *)(iVar9 + 0x50) = *param_1;
  *(undefined4 *)(iVar9 + 0x54) = param_1[1];
  *(undefined4 *)(iVar9 + 0x58) = param_1[2];
  *(undefined4 *)(iVar9 + 0x5c) = param_1[3];
  iVar9 = *(int *)(in_ECX + 0xc);
  iVar8 = 0;
  *(float *)(iVar9 + 0x314) = *(float *)(iVar9 + 0x328) * (float)param_1[2];
  *(float *)(iVar9 + 0x318) = (float)*(int *)(iVar9 + 0x31c) * (float)param_1[3];
  piVar1 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar1 = *piVar1 + 1;
  iVar9 = *(int *)(in_ECX + 0xc);
  if (0 < *(int *)(iVar9 + 0x2c)) {
    do {
      iVar6 = *(int *)(*(int *)(iVar9 + 0x28) + iVar8 * 4);
      FUN_00c617e0(*(undefined4 *)(iVar6 + 0x4c),*(undefined4 *)(iVar6 + 0x50),
                   *(undefined4 *)(in_ECX + 0xc),0);
      if (DAT_022a7dcc == 1) {
        iVar9 = *(int *)(in_ECX + 0xc);
        piVar1 = (int *)(iVar9 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
          if (*(int *)(iVar9 + 0x84) != 0) {
            FUN_00c450f0();
          }
          if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
            FUN_00c45110();
          }
        }
        pvVar4 = TlsGetValue(DAT_022a7d4c);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (*(undefined4 **)((int)pvVar4 + 0xc) <= puVar7) {
          return;
        }
        *puVar7 = &DAT_0186626c;
        uVar3 = rdtsc();
        param_1 = (undefined4 *)uVar3;
        goto LAB_00c63818;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar9 + 0x2c));
  }
  iVar9 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(iVar9 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
    if (*(int *)(iVar9 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar1 = *piVar1 + 1;
  iVar9 = *(int *)(in_ECX + 0xc);
  iStack_8 = 0;
  if (0 < *(int *)(iVar9 + 0x2c)) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x28) + iStack_8 * 4);
      FUN_00c60c10(uVar2,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x70));
      if (DAT_022a7dcc == 1) {
        iVar9 = *(int *)(in_ECX + 0xc);
        piVar1 = (int *)(iVar9 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
          if (*(int *)(iVar9 + 0x84) != 0) {
            FUN_00c450f0();
          }
          if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
            FUN_00c45110();
          }
        }
        pvVar4 = TlsGetValue(DAT_022a7d4c);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (*(undefined4 **)((int)pvVar4 + 0xc) <= puVar7) {
          return;
        }
        *puVar7 = &DAT_0186626c;
        uVar3 = rdtsc();
        param_1 = (undefined4 *)uVar3;
        goto LAB_00c63818;
      }
      if (*(int *)(*(int *)(in_ECX + 0xc) + 0x19c) != 0) {
        pvVar4 = TlsGetValue(DAT_022a7d4c);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar7 = "TtIslandPostCollideCb";
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
        }
        FUN_00c751d0(*(undefined4 *)(in_ECX + 0xc),uVar2,param_1);
        pvVar4 = TlsGetValue(DAT_022a7d4c);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar7 = &DAT_0186626c;
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
        }
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < *(int *)(iVar9 + 0x2c));
  }
  iVar9 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(iVar9 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
    if (*(int *)(iVar9 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = &DAT_0186626c;
    uVar3 = rdtsc();
    param_1 = (undefined4 *)uVar3;
LAB_00c63818:
    puVar7[1] = param_1;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  return;
}

