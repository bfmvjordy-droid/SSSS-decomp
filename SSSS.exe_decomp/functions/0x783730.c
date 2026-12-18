// rea decompile_all
// name: FUN_00783730
// address: 0x783730
// body: available
// range: 0x783730-0x7838d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00783730(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_30 [20];
  int local_1c;
  int local_18;
  int local_14;
  
  if (((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) &&
     (((*(int *)(param_3 + 0x45c) != 0 || (*(int *)(param_4 + 0x45c) != 0)) &&
      ((iVar1 = FUN_00607c90(), iVar1 != 0 && (iVar1 = FUN_00526ec0(), iVar1 != 2)))))) {
    local_18 = 0;
    do {
      if (local_18 == 0) {
        local_1c = param_4;
        iVar1 = param_3;
        local_14 = param_1;
      }
      else {
        local_1c = param_3;
        iVar1 = param_4;
        local_14 = param_2;
      }
      iVar2 = FUN_0052a270();
      if (((iVar2 != 0) && (*(int *)(iVar1 + 0x478) == 0)) &&
         ((iVar2 = FUN_0052a020(*(undefined4 *)(local_1c + 0x458)), iVar2 == 0 &&
          ((iVar2 = FUN_00518a20(), iVar2 == 0 &&
           (iVar2 = FUN_0077c1d0(*(undefined4 *)(iVar1 + 0x34)), iVar2 == 0)))))) {
        iVar2 = FUN_00535360();
        if (*(short *)(iVar2 + 0x2a) != 0) {
          *(undefined4 *)(iVar1 + 0x458) = 0x204d;
          return 1;
        }
        iVar2 = FUN_0077c1f0(*(undefined4 *)(iVar1 + 0x34));
        if (iVar2 != 0) {
          FUN_00515220(local_30,0);
          iVar2 = FUN_00607c90();
          if (iVar2 != 0) {
            puVar4 = local_30;
            uVar3 = FUN_00513960(puVar4);
            iVar2 = FUN_0077ec90(uVar3,puVar4);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar1 + 0x458) = 0x204a;
              return 1;
            }
          }
          *(undefined4 *)(iVar1 + 0x458) = 0x204f;
          return 1;
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < 2);
  }
  return 0;
}

