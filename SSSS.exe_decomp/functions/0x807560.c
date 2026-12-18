// rea decompile_all
// name: FUN_00807560
// address: 0x807560
// body: available
// range: 0x807560-0x807616 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00807560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return -0x7fffbffb;
  }
  local_8 = 0;
  piVar1 = (int *)FUN_0080f2d0(&local_c,&param_1);
  iVar3 = *piVar1;
  uVar2 = FUN_0081fa20(param_5);
  local_10 = param_1;
  if (iVar3 == *(int *)(in_ECX + 0x60)) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x120))
                      (param_2,param_3,param_4,uVar2,param_6,param_1,&local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar4 = 0;
    local_c = local_8;
    uVar2 = FUN_0080fac0(&local_10);
    FUN_0080edb0(&local_10,uVar2,uVar4);
  }
  else {
    local_8 = *(undefined4 *)(iVar3 + 0x10);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = local_8;
  }
  return 0;
}

