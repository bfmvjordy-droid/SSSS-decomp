// rea decompile_all
// name: FUN_0086fa20
// address: 0x86fa20
// body: available
// range: 0x86fa20-0x86fbdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0086fa20(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [9];
  undefined4 local_14;
  int local_10;
  int local_c;
  float local_8;
  
  if (*(float *)(in_ECX + 0x19c) == 0.0) {
    return 1;
  }
  local_14 = FUN_0080c120();
  FUN_0080c1e0();
  local_38[4] = *(int *)(*(int *)(in_ECX + 0x344) + param_1 * 4);
  local_38[5] = *(int *)(*(int *)(in_ECX + 0x340) + param_1 * 4);
  local_38[6] = 0;
  local_38[7] = 0;
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_38[0] = *(int *)(*(int *)(in_ECX + 0x354) + param_1 * 4), local_38[0] == 0)) {
    local_38[0] = local_38[4];
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_38[1] = *(int *)(*(int *)(in_ECX + 0x350) + param_1 * 4), local_38[1] == 0)) {
    local_38[1] = local_38[5];
  }
  local_38[2] = 0;
  local_38[3] = 0;
  local_10 = 0;
  local_c = 0;
  do {
    iVar1 = *(int *)((int)local_38 + local_c + 0x10);
    iVar2 = *(int *)((int)local_38 + local_c);
    if (iVar1 != iVar2) {
      local_38[8] = (**(code **)(**(int **)(iVar1 + 0x84) + 0x38))();
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x34))(8);
      local_8 = (((float)param_1 + 1.0) * 0.8 * 0.25 + 0.25) * *(float *)(in_ECX + 0x19c);
      local_3c = 0;
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      if (0.0 <= local_8) {
        if (1.0 < local_8) {
          local_8 = 1.0;
        }
      }
      else {
        local_8 = 0.0;
      }
      local_4c = 0x3f800000;
      local_50 = 0x3f800000;
      local_54 = 0x3f800000;
      local_58 = 0x3f800000;
      iVar2 = FUN_00851c40(iVar1,iVar2,0,&local_58,0,0,0,0,0,1,local_8,0x3f800000,&local_48,0);
      if (iVar2 < 0) {
        local_10 = iVar2;
      }
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x34))(local_38[8]);
    }
    local_c = local_c + 4;
  } while (local_c < 8);
  return local_10;
}

