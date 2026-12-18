// rea decompile_all
// name: FUN_00c74d90
// address: 0xc74d90
// body: available
// range: 0xc74d90-0xc74e36 inclusive
// range: 0xc74e40-0xc74f3c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc74f30 to 0xc45110 FUN_00c45110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c74d90(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  int local_c;
  
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x15c) + iVar1 * 4) != 0) {
      pvVar5 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = "TtislDeacCb";
        uVar4 = rdtsc();
        puVar2[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x15c) + iVar1 * 4) + 8))(param_2);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar2[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
    }
  }
  FUN_00c73ff0();
  local_c = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      piVar3 = *(int **)(*(int *)(*(int *)(param_2 + 0x4c) + local_c * 4) + 0x214);
      if (piVar3 != (int *)0x0) {
        uVar6 = (uint)*(ushort *)(piVar3 + 1);
        while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
          if (*(int *)(*piVar3 + uVar6 * 4) != 0) {
            pvVar5 = TlsGetValue(DAT_022a7d4c);
            puVar2 = *(undefined4 **)((int)pvVar5 + 4);
            if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
              *puVar2 = "TtentDeacCb";
              uVar4 = rdtsc();
              puVar2[1] = (int)uVar4;
              *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
            }
            (**(code **)(**(int **)(*piVar3 + uVar6 * 4) + 4))
                      (*(undefined4 *)(*(int *)(param_2 + 0x4c) + local_c * 4));
            puVar2 = *(undefined4 **)((int)pvVar5 + 4);
            if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
              *puVar2 = &DAT_0186626c;
              uVar4 = rdtsc();
              puVar2[1] = (int)uVar4;
              *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
            }
          }
        }
        FUN_00c73fa0();
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_2 + 0x50));
  }
  piVar3 = (int *)(param_1 + 0x8c);
  *piVar3 = *piVar3 + -1;
  if ((*piVar3 == 0) && (*(char *)(param_1 + 0x94) == '\0')) {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_1 + 0x9c) == 1) && (*(int *)(param_1 + 0x88) != 0)) {
      FUN_00c45110();
      return;
    }
  }
  return;
}

