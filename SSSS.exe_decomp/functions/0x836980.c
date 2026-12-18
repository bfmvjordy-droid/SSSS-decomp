// rea decompile_all
// name: FUN_00836980
// address: 0x836980
// body: available
// range: 0x836980-0x836c1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00836980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,float param_12,int param_13,float param_14,
            undefined4 *param_15,float param_16,float param_17,undefined4 param_18,float param_19,
            int param_20,undefined4 param_21)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_13 == 0) {
    param_12 = 0.0;
    param_13 = 1;
  }
  bVar6 = param_15 != (undefined4 *)0x0;
  if ((!bVar6) || (param_16 <= 0.0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    if ((param_17 <= 0.0) && (bVar2 = true, param_19 <= 0.0)) {
      bVar2 = false;
      bVar6 = false;
    }
  }
  iVar3 = 0;
  if (bVar6) {
    iVar3 = bVar2 + 1;
  }
  iVar5 = 0;
  iVar3 = in_ECX + 0x6ad0 + ((iVar3 + param_13 * 3) * 0x16 + param_20) * 4;
  while( true ) {
    piVar1 = (int *)(iVar3 + 0x58);
    iVar3 = iVar3 + 0x58;
    iVar5 = iVar5 + 1;
    if (*piVar1 != 0) break;
    if (0 < iVar5) {
      return 0x80004001;
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
  if (param_9 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_9);
  }
  DAT_01ff3080 = param_10;
  DAT_01ff3084 = param_10;
  DAT_01ff3088 = param_10;
  DAT_01ff308c = 0x3f800000;
  DAT_01ff3090 = param_11;
  DAT_01ff3094 = param_11;
  local_14 = param_12;
  local_10 = param_12;
  DAT_01ff3098 = param_11;
  local_c = param_12;
  local_8 = param_12;
  DAT_01ff309c = 0x3f800000;
  DAT_01ff30a0 = param_12;
  DAT_01ff30a4 = param_12;
  DAT_01ff30a8 = param_12;
  DAT_01ff30ac = param_12;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,3);
  if (param_13 == 3) {
    local_c = 1.0 / (param_14 * param_14);
    local_14 = local_c * 4.0 - 2.0;
    local_10 = 1.0;
    local_8 = param_14 * param_14 * 0.5;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x118),&local_14);
  }
  if (bVar2) {
    FUN_00830390(param_17,param_18,param_19,param_16);
  }
  if (bVar6) {
    uVar4 = FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_15,
                         param_15[1],param_15[2],param_15[3],param_21);
    return uVar4;
  }
  uVar4 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_21);
  return uVar4;
}

