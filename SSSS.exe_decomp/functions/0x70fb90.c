// rea decompile_all
// name: FUN_0070fb90
// address: 0x70fb90
// body: available
// range: 0x70fb90-0x70fc4e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070fb90(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(in_ECX + (*(int *)(in_ECX + 0x538) * 3 + 0x153) * 4);
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x540);
  }
  local_20 = *puVar2;
  local_1c = puVar2[1];
  local_18 = puVar2[2];
  iVar1 = FUN_006b9690();
  local_10 = iVar1;
  local_c = FUN_0070d5c0();
  local_c = local_c - iVar1;
  iVar1 = FUN_0070d510();
  iVar1 = *(int *)(in_ECX + 0x1e60) - iVar1;
  local_8 = 0;
  param_2 = param_1;
  local_14 = iVar1;
  do {
    iVar3 = local_8;
    if (local_8 < local_c) {
      puVar2 = (undefined4 *)
               FUN_0070eb20(local_40,iVar1,
                            *(undefined4 *)(in_ECX + 0x268 + (local_8 + local_10) * 4));
      puVar4 = param_2;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar3 = local_8;
      iVar1 = local_14;
    }
    else {
      FUN_0070d030();
    }
    param_2 = param_2 + 8;
    local_8 = iVar3 + 1;
  } while (local_8 < 7);
  return;
}

