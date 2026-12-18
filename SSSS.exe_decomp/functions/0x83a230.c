// rea decompile_all
// name: FUN_0083a230
// address: 0x83a230
// body: available
// range: 0x83a230-0x83a42d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083a230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9
            ,int param_10,undefined4 param_11,undefined4 *param_12,int param_13,int param_14,
            int param_15,int param_16,undefined4 param_17)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_14 == 0) {
    if (param_9 == '\0') {
      iVar2 = *(int *)(in_ECX + 0xf844 + (param_15 * 0x19 + param_10) * 4);
    }
    else {
      iVar2 = *(int *)(in_ECX + 0xf77c + (param_15 * 0x19 + param_10) * 4);
    }
  }
  else if (param_9 == '\0') {
    iVar2 = *(int *)(in_ECX + 0xf9d4 + (param_15 * 0x19 + param_10) * 4);
  }
  else {
    iVar2 = *(int *)(in_ECX + 0xf90c + (param_15 * 0x19 + param_10) * 4);
  }
  if (iVar2 == 0) {
    return 0x80004001;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar2);
  local_14 = 0x3f00a4aa;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&local_14,1);
  local_24 = *param_12;
  local_20 = param_12[1];
  local_1c = 0;
  local_18 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xd0),&local_24,1);
  if (param_16 < 0) {
    if (param_15 == 1) {
      if ((param_13 == 0) || (cVar1 = FUN_007e9970(*(undefined4 *)(param_13 + 0x2c)), cVar1 != '\0')
         ) {
        param_16 = 0x10;
      }
      else {
        cVar1 = FUN_007e99b0(*(undefined4 *)(param_13 + 0x2c));
        if (cVar1 != '\0') {
          param_16 = 8;
        }
      }
    }
    else {
      param_16 = 0;
    }
  }
  param_12 = (undefined4 *)0x0;
  if (param_16 == 0) {
    if (param_15 != 1) goto LAB_0083a37e;
  }
  else if ((param_16 < 0xf) && (7 < param_16)) {
    param_12 = (undefined4 *)0x3ccccccd;
    goto LAB_0083a37e;
  }
  param_12 = (undefined4 *)0x3a83126f;
LAB_0083a37e:
  if (param_9 == '\0') {
    param_12 = (undefined4 *)-(float)param_12;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x38))(*(undefined4 *)(in_ECX + 0xd8),param_12);
  FUN_0082f7f0(param_10,param_11,0,0);
  if (param_13 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_13);
  }
  if (param_14 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_14);
  }
  uVar3 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_17);
  return uVar3;
}

