// rea decompile_all
// name: FUN_007c9e90
// address: 0x7c9e90
// body: available
// range: 0x7c9e90-0x7c9f71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c9e90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  uVar1 = FUN_007c9e70();
  uVar1 = FUN_007c9e30(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar2 = FUN_007bcab0(local_c);
      uVar1 = FUN_007c9e60();
      uVar1 = FUN_007c9e30(param_1,uVar1);
      *(undefined4 *)(iVar2 + 8) = uVar1;
      local_8 = 0;
      if (0 < *(int *)(iVar2 + 4)) {
        do {
          iVar3 = FUN_007bca90(local_8);
          uVar1 = FUN_007bca80();
          uVar1 = FUN_007c9e30(param_1,uVar1);
          iVar5 = 0;
          *(undefined4 *)(iVar3 + 0x10) = uVar1;
          if (0 < *(int *)(iVar3 + 8)) {
            do {
              puVar4 = (undefined4 *)FUN_007c9e50(iVar5);
              uVar1 = FUN_00504930();
              uVar1 = FUN_007c9e30(param_1,uVar1);
              iVar5 = iVar5 + 1;
              *puVar4 = uVar1;
            } while (iVar5 < *(int *)(iVar3 + 8));
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)(iVar2 + 4));
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_1 + 0x14));
  }
  return;
}

