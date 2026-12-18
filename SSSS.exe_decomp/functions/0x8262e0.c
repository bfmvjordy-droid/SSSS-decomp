// rea decompile_all
// name: FUN_008262e0
// address: 0x8262e0
// body: available
// range: 0x8262e0-0x826510 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008262e0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return -0x7fffbffc;
  }
  if (*(int *)(in_ECX + 0x78) <= (int)param_2) {
    return -0x7ff8ffa9;
  }
  if (DAT_01ff1674 != in_ECX) {
    FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  }
  if (param_1 == (undefined4 *)0x0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
  }
  else {
    local_20 = *param_1;
    local_1c = param_1[1];
    local_18 = param_1[2];
    local_14 = param_1[3];
  }
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x24))(0,&local_8);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(&local_c);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x80))(0);
  local_10 = *(int *)(in_ECX + 0x80);
  param_1 = (undefined4 *)0x0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      if (((int)param_2 < 0) || ((undefined4 *)param_2 == param_1)) {
        iVar3 = 0;
        do {
          if (*(int *)(in_ECX + 0x80) != iVar3) {
            *(int *)(in_ECX + 0x80) = iVar3;
          }
          if (iVar3 < 0) {
            iVar2 = *(int *)(in_ECX + 0x80);
          }
          else {
            iVar2 = iVar3;
          }
          iVar2 = *(int *)(*(int *)(in_ECX + 0x98 + iVar2 * 4) + (int)param_1 * 4);
          if ((iVar3 != 1) || (iVar1 = FUN_008245e0(param_1,0), iVar2 != iVar1)) {
            iVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,iVar2,0);
            if (iVar2 < 0) {
              return iVar2;
            }
            iVar2 = (**(code **)(*DAT_01ff3c68 + 0x1c))(0);
            if (-1 < iVar2) {
              DAT_01ff1684 = 0;
            }
            iVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xe0))(1,&local_20,0x3f800000,0);
            if (iVar2 < 0) {
              return iVar2;
            }
            FUN_00824e90(0,param_1,0x10000,0x10000,0,1,0,0x3f800000,0,0,0x3f800000,0,0);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 2);
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < *(uint *)(in_ECX + 0x78));
  }
  if (*(int *)(in_ECX + 0x80) != local_10) {
    *(int *)(in_ECX + 0x80) = local_10;
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,local_8,0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(local_c);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
    local_8 = (int *)0x0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))();
  }
  return 0;
}

