// rea decompile_all
// name: FUN_00c683a0
// address: 0xc683a0
// body: available
// range: 0xc683a0-0xc686eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c683a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  int in_ECX;
  undefined4 *puVar8;
  int iVar9;
  
  puVar5 = param_1;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "TtCollide";
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar2 + 0x1e0) = *param_1;
  *(undefined4 *)(iVar2 + 0x1e4) = param_1[1];
  *(undefined4 *)(iVar2 + 0x1e8) = param_1[2];
  *(undefined4 *)(iVar2 + 0x1ec) = param_1[3];
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x70);
  *(undefined4 *)(iVar2 + 0x50) = *param_1;
  *(undefined4 *)(iVar2 + 0x54) = param_1[1];
  *(undefined4 *)(iVar2 + 0x58) = param_1[2];
  *(undefined4 *)(iVar2 + 0x5c) = param_1[3];
  iVar2 = *(int *)(in_ECX + 0xc);
  iVar9 = 0;
  *(float *)(iVar2 + 0x314) = *(float *)(iVar2 + 0x328) * (float)param_1[2];
  *(float *)(iVar2 + 0x318) = (float)*(int *)(iVar2 + 0x31c) * (float)param_1[3];
  piVar1 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(in_ECX + 0xc);
  if (0 < *(int *)(iVar2 + 0x2c)) {
    do {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x28) + iVar9 * 4);
      FUN_00c67d30(*(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),
                   *(undefined4 *)(in_ECX + 0xc));
      if (DAT_022a7dcc == 1) {
        iVar2 = *(int *)(in_ECX + 0xc);
        piVar1 = (int *)(iVar2 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x94) == '\0')) {
          if (*(int *)(iVar2 + 0x84) != 0) {
            FUN_00c450f0();
          }
          if ((*(int *)(iVar2 + 0x9c) == 1) && (*(int *)(iVar2 + 0x88) != 0)) {
            FUN_00c45110();
          }
        }
        puVar8 = *(undefined4 **)((int)pvVar6 + 4);
        if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar8) {
          return;
        }
        *puVar8 = &DAT_0186626c;
        uVar4 = rdtsc();
        param_1 = (undefined4 *)uVar4;
        goto LAB_00c686d5;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(iVar2 + 0x2c));
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(iVar2 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x94) == '\0')) {
    if (*(int *)(iVar2 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar2 + 0x9c) == 1) && (*(int *)(iVar2 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar1 = *piVar1 + 1;
  iVar2 = *(int *)(in_ECX + 0xc);
  param_1 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar2 + 0x2c)) {
    do {
      iVar9 = *(int *)(*(int *)(iVar2 + 0x28) + (int)param_1 * 4);
      piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + 0x70);
      pvVar7 = TlsGetValue(DAT_022a7d4c);
      puVar8 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar8 = "TtNarrowPhase";
        uVar4 = rdtsc();
        puVar8[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
      }
      piVar1[0x18] = *piVar1 + 0x1f10;
      piVar1[6] = 0;
      FUN_00c2c440(iVar9,iVar9 + 0x70,piVar1);
      FUN_00c2c440(iVar9,iVar9 + 0x5c,piVar1);
      pvVar7 = TlsGetValue(DAT_022a7d4c);
      puVar8 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar8 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar8[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
      }
      if (DAT_022a7dcc == 1) break;
      if (*(int *)(*(int *)(in_ECX + 0xc) + 0x19c) != 0) {
        pvVar7 = TlsGetValue(DAT_022a7d4c);
        puVar8 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar8 = "TtIslandPostCollideCb";
          uVar4 = rdtsc();
          puVar8[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
        }
        FUN_00c751d0(*(undefined4 *)(in_ECX + 0xc),iVar9,puVar5);
        pvVar7 = TlsGetValue(DAT_022a7d4c);
        puVar8 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar8 = &DAT_0186626c;
          uVar4 = rdtsc();
          puVar8[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
        }
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < *(int *)(iVar2 + 0x2c));
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  piVar1 = (int *)(iVar2 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x94) == '\0')) {
    if (*(int *)(iVar2 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar2 + 0x9c) == 1) && (*(int *)(iVar2 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_0186626c;
    uVar4 = rdtsc();
    param_1 = (undefined4 *)uVar4;
LAB_00c686d5:
    puVar8[1] = param_1;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  return;
}

