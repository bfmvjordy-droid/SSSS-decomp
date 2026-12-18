// rea decompile_all
// name: FUN_00e056a0
// address: 0xe056a0
// body: available
// range: 0xe056a0-0xe05819 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e056a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5,
                 char param_6)

{
  int in_ECX;
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_5 == '\0') {
    if (param_6 != '\0') {
      if (*(int *)(in_ECX + 0x24) == *(int *)(in_ECX + 0x2c)) {
        FUN_00e05140(param_4,param_3,param_2);
        local_20 = *(undefined4 *)(param_3 + 0x120);
        local_1c = *(undefined4 *)(param_3 + 0x124);
        local_18 = *(undefined4 *)(param_3 + 0x128);
        local_14 = *(undefined4 *)(param_3 + 300);
        iVar1 = 0;
        if (0 < *(int *)(in_ECX + 0x18)) {
          do {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar1 * 4) + 0x18))(&local_20,0);
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(in_ECX + 0x18));
        }
      }
      else {
        FUN_00e05200(param_4,param_3,param_2);
        local_20 = *(undefined4 *)(param_4 + 0x30);
        local_1c = *(undefined4 *)(param_4 + 0x34);
        local_18 = *(undefined4 *)(param_4 + 0x38);
        local_14 = *(undefined4 *)(param_4 + 0x3c);
        local_30 = *(undefined4 *)(param_3 + 0x120);
        local_2c = *(undefined4 *)(param_3 + 0x124);
        local_28 = *(undefined4 *)(param_3 + 0x128);
        local_24 = *(undefined4 *)(param_3 + 300);
        iVar1 = 0;
        if (0 < *(int *)(in_ECX + 0x18)) {
          do {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar1 * 4) + 0x18))
                      (&local_20,&local_30);
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(in_ECX + 0x18));
        }
      }
    }
  }
  else {
    FUN_00e04ff0(param_4,param_3,param_2);
    local_30 = *(undefined4 *)(param_3 + 0x120);
    local_2c = *(undefined4 *)(param_3 + 0x124);
    local_28 = *(undefined4 *)(param_3 + 0x128);
    local_24 = *(undefined4 *)(param_3 + 300);
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x18)) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar1 * 4) + 0x18))(&local_30,0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x18));
    }
  }
  FUN_00e052d0(param_1,param_4,param_3);
  return;
}

