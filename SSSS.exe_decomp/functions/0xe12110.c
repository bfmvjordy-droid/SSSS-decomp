// rea decompile_all
// name: FUN_00e12110
// address: 0xe12110
// body: available
// range: 0xe12110-0xe121ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e12110(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  piVar2 = param_2;
  if (param_2[4] == 0) {
    local_18 = -1;
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)param_2[3];
    local_18 = 0;
  }
  local_10 = 0;
  if (0 < param_2[1]) {
    do {
      piVar1 = *(int **)(*piVar2 + local_10 * 4);
      local_4 = (int *)(*piVar1 + 0x10 + (int)piVar1);
      piVar3 = piVar1 + 4;
      if (piVar3 < local_4) {
        local_14 = local_18 + 1;
        local_8 = local_8 & 0xffffff00;
        do {
          local_c = 0;
          if ((iVar4 != 0) &&
             ((*(int *)(iVar4 + 0x18) != local_10 ||
              (*(int *)(iVar4 + 0x1c) < (int)piVar3 + (-0x10 - (int)piVar1))))) {
            if (local_14 < piVar2[4]) {
              iVar4 = *(int *)(piVar2[3] + 4 + local_18 * 4);
              local_18 = local_18 + 1;
              local_14 = local_14 + 1;
            }
            else {
              iVar4 = 0;
            }
          }
          FUN_00e11fc0(param_1,piVar3,iVar4,local_8,&local_c,&param_2);
          piVar3 = (int *)((int)piVar3 + local_c);
        } while (piVar3 < local_4);
      }
      local_10 = local_10 + 1;
    } while (local_10 < piVar2[1]);
  }
  return;
}

