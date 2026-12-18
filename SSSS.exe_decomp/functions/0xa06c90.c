// rea decompile_all
// name: FUN_00a06c90
// address: 0xa06c90
// body: available
// range: 0xa06c90-0xa06dd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a06c90(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  double *pdVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  uint local_8;
  int local_4;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  iVar8 = 0;
  puVar1 = (uint *)(iVar2 + 8 + param_1 * 4);
  iVar6 = 0;
  uVar3 = *puVar1;
  local_4 = 0;
  while ((uVar3 & 0x20000000) == 0) {
    iVar6 = iVar6 + 2;
    uVar3 = puVar1[iVar6];
  }
  local_8 = 0;
  if (iVar6 >> 1 != 0) {
    piVar9 = (int *)(iVar2 + 0x10 + param_1 * 4);
    do {
      pdVar7 = (double *)(*piVar9 * 0x20 + *(int *)(*(int *)(in_ECX + 0x14) + 8));
      dVar4 = pdVar7[1] * *(double *)(param_2 + 0x28) + *pdVar7 * *(double *)(param_2 + 0x20) +
              *(double *)(param_2 + 0x30) * pdVar7[2] + _DAT_01b059c0 * *(double *)(param_2 + 0x38);
      if (0.0 <= dVar4) {
        cVar5 = dVar4 != 0.0;
      }
      else {
        cVar5 = '\x02';
      }
      if (cVar5 != '\0') {
        if (cVar5 == '\x01') {
          iVar8 = iVar8 + 1;
          iVar2 = local_4;
        }
        else {
          if (cVar5 != '\x02') goto LAB_00a06d67;
          local_4 = local_4 + 1;
          iVar2 = iVar8;
        }
        if (iVar2 != 0) {
          return 3;
        }
      }
LAB_00a06d67:
      local_8 = local_8 + 1;
      piVar9 = piVar9 + 2;
    } while (local_8 < (uint)(iVar6 >> 1));
    if (local_4 != 0) {
      if (iVar8 == 0) {
        return 2;
      }
      return 3;
    }
    if (iVar8 != 0) {
      return 1;
    }
  }
  return 0;
}

