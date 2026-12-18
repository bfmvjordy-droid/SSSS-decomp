// rea decompile_all
// name: FUN_00839820
// address: 0x839820
// body: available
// range: 0x839820-0x839adc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00839820(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,int param_15,char param_16,int param_17,int param_18,
                 undefined4 param_19)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_10c;
  undefined4 local_108 [4];
  undefined4 local_f8 [60];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_f8 + 0x3d);
  if (param_16 == '\0') {
    iVar6 = *(int *)(in_ECX + ((param_13 + 0x14b + param_17 * 8) * 0x16 + param_18) * 4);
  }
  else {
    iVar6 = *(int *)(in_ECX + ((param_13 + 0x15b + param_17 * 8) * 0x16 + param_18) * 4);
  }
  if (iVar6 == 0) {
    __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar6);
  iVar6 = 0;
  if (3 < param_13) {
    local_10c = (undefined4 *)((param_13 - 4U >> 2) + 1);
    puVar4 = local_f8;
    iVar6 = (int)local_10c * 4;
    puVar5 = (undefined4 *)(param_15 + 8);
    do {
      uVar2 = puVar5[-1];
      puVar4[-4] = puVar5[-2];
      uVar3 = *puVar5;
      puVar4[-3] = uVar2;
      uVar2 = puVar5[1];
      *puVar4 = uVar3;
      uVar3 = puVar5[2];
      puVar4[1] = uVar2;
      uVar2 = puVar5[3];
      puVar4[4] = uVar3;
      uVar3 = puVar5[4];
      puVar4[5] = uVar2;
      uVar2 = puVar5[5];
      puVar4[8] = uVar3;
      puVar4[9] = uVar2;
      puVar4[-2] = 0;
      puVar4[2] = 0;
      puVar4[6] = 0;
      puVar4[10] = 0;
      puVar4[-1] = 0;
      puVar4[3] = 0;
      puVar4[7] = 0;
      puVar4[0xb] = 0;
      puVar4 = puVar4 + 0x10;
      local_10c = (undefined4 *)((int)local_10c + -1);
      puVar5 = puVar5 + 8;
    } while (local_10c != (undefined4 *)0x0);
  }
  if (iVar6 < param_13) {
    puVar4 = local_108 + iVar6 * 4;
    do {
      iVar1 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      uVar2 = *(undefined4 *)(param_15 + -4 + iVar6 * 8);
      *puVar4 = *(undefined4 *)(param_15 + iVar1);
      puVar4[1] = uVar2;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4 = puVar4 + 4;
    } while (iVar6 < param_13);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xd0),local_108,param_13)
  ;
  iVar6 = 0;
  if (0 < param_13) {
    local_10c = (undefined4 *)(in_ECX + 0x2c);
    do {
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
                (*local_10c,*(undefined4 *)(param_14 + iVar6 * 4));
      local_10c = local_10c + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_13);
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_19);
  __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
  return;
}

