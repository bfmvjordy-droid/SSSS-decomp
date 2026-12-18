// rea decompile_all
// name: FUN_00c633c0
// address: 0xc633c0
// body: available
// range: 0xc633c0-0xc6356e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c633c0(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iStack_44;
  int local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
  iVar2 = *(int *)(param_3 + 0x70);
  local_2c = (float)in_ECX[6];
  local_20 = *(undefined4 *)(iVar2 + 0x50);
  local_30 = (float)in_ECX[5];
  local_1c = *(undefined4 *)(iVar2 + 0x54);
  local_18 = *(undefined4 *)(iVar2 + 0x58);
  local_14 = *(undefined4 *)(iVar2 + 0x5c);
  local_28 = local_2c - local_30;
  if (local_28 == 0.0) {
    local_24 = 0.0;
  }
  else {
    local_24 = 1.0 / local_28;
  }
  *(float *)(iVar2 + 0x50) = local_30;
  *(float *)(iVar2 + 0x54) = local_2c;
  *(float *)(iVar2 + 0x58) = local_28;
  *(float *)(iVar2 + 0x5c) = local_24;
  if ((param_4 & 1) != 0) {
    local_38 = 0;
    if (0 < param_2) {
      do {
        iVar2 = *(int *)(param_1 + local_38 * 4);
        if (*(char *)(iVar2 + 0xe8) != '\x05') {
          FUN_00e7f8e0(in_ECX[5],iVar2 + 0xf0);
        }
        local_38 = local_38 + 1;
      } while (local_38 < param_2);
    }
    FUN_00c97710(&local_30,param_1,param_2,0xe0);
    FUN_00c7f810(*(undefined4 *)(param_3 + 0x70),param_1,param_2);
  }
  (**(code **)(*in_ECX + 0x34))(param_1,param_2,param_3,1);
  if ((param_4 & 2) != 0) {
    FUN_00c617e0(param_1,param_2,param_3,0);
  }
  if ((param_4 & 4) == 0) {
    if (iStack_44 != 0) {
      (**(code **)(*in_ECX + 0x34))(param_1,param_2,param_3,2);
    }
  }
  else {
    FUN_00c617c0(param_1,param_2,*(undefined4 *)(param_3 + 0x70));
  }
  piVar1 = (int *)(param_3 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_3 + 0x94) == '\0')) {
    if (*(int *)(param_3 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_3 + 0x9c) == 1) && (*(int *)(param_3 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  iVar2 = *(int *)(param_3 + 0x70);
  *(float *)(iVar2 + 0x50) = local_30;
  *(float *)(iVar2 + 0x54) = local_2c;
  *(float *)(iVar2 + 0x58) = local_28;
  *(float *)(iVar2 + 0x5c) = local_24;
  return;
}

