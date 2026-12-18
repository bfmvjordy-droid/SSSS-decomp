// rea decompile_all
// name: FUN_00839da0
// address: 0x839da0
// body: available
// range: 0x839da0-0x83a0cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00839da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,int param_15,int param_16,undefined4 *param_17,
                 int param_18,int param_19,undefined4 param_20)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *local_10c;
  undefined4 local_108 [4];
  undefined4 local_f8 [60];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_f8 + 0x3d);
  iVar2 = param_13 + 1 + param_14;
  param_13 = param_13 + param_18 * 8;
  local_10c = *(undefined4 **)(in_ECX + ((param_14 + 0x1ec + param_13 * 8) * 0x16 + param_19) * 4);
  cVar7 = FUN_00880510();
  if (((cVar7 == '\0') && (local_10c == (undefined4 *)0x0)) &&
     (local_10c = *(undefined4 **)(in_ECX + 0xab30 + (param_13 * 0xb0 + param_19) * 4),
     local_10c == (undefined4 *)0x0)) {
    __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(local_10c);
  iVar10 = 0;
  if (3 < iVar2) {
    local_10c = (undefined4 *)((iVar2 - 4U >> 2) + 1);
    puVar8 = local_f8;
    iVar10 = (int)local_10c * 4;
    puVar9 = (undefined4 *)(param_16 + 8);
    do {
      uVar3 = puVar9[-1];
      puVar8[-4] = puVar9[-2];
      uVar4 = *puVar9;
      puVar8[-3] = uVar3;
      uVar3 = puVar9[1];
      puVar8[-2] = 0;
      uVar5 = puVar9[2];
      *puVar8 = uVar4;
      uVar4 = puVar9[3];
      puVar8[1] = uVar3;
      uVar3 = puVar9[4];
      puVar8[2] = 0;
      uVar6 = puVar9[5];
      puVar8[4] = uVar5;
      puVar8[5] = uVar4;
      puVar8[6] = 0;
      puVar8[8] = uVar3;
      puVar8[9] = uVar6;
      puVar8[10] = 0;
      puVar8[-1] = 0;
      puVar8[3] = 0;
      puVar8[7] = 0;
      puVar8[0xb] = 0;
      puVar8 = puVar8 + 0x10;
      local_10c = (undefined4 *)((int)local_10c + -1);
      puVar9 = puVar9 + 8;
    } while (local_10c != (undefined4 *)0x0);
  }
  if (iVar10 < iVar2) {
    puVar8 = local_108 + iVar10 * 4;
    do {
      iVar1 = iVar10 * 8;
      iVar10 = iVar10 + 1;
      uVar3 = *(undefined4 *)(param_16 + -4 + iVar10 * 8);
      *puVar8 = *(undefined4 *)(param_16 + iVar1);
      puVar8[1] = uVar3;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8 = puVar8 + 4;
    } while (iVar10 < iVar2);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xd0),local_108,iVar2);
  DAT_01ff3080 = *param_17;
  DAT_01ff3084 = param_17[1];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,1);
  if (0 < iVar2) {
    local_10c = (undefined4 *)(in_ECX + 0x2c);
    iVar10 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
                (*local_10c,*(undefined4 *)(param_15 + iVar10 * 4));
      local_10c = local_10c + 1;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar2);
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_20);
  __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
  return;
}

