// rea decompile_all
// name: FUN_00839ae0
// address: 0x839ae0
// body: available
// range: 0x839ae0-0x839d9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00839ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,int param_18,
                 undefined4 param_19)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *local_10c;
  undefined4 local_108 [4];
  undefined4 local_f8 [60];
  uint local_8;
  
  iVar5 = param_16;
  iVar4 = param_15;
  iVar10 = param_13;
  local_8 = DAT_01ed6da0 ^ (uint)(local_f8 + 0x3d);
  iVar9 = *(int *)(in_ECX + ((param_14 + 0x16c + (param_13 + param_17 * 8) * 8) * 0x16 + param_18) *
                            4);
  if (iVar9 == 0) {
    __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar9);
  piVar6 = &param_13;
  if (iVar10 <= param_14) {
    piVar6 = &param_14;
  }
  iVar10 = *piVar6 + 1;
  iVar9 = 0;
  if (3 < iVar10) {
    local_10c = (undefined4 *)((*piVar6 - 3U >> 2) + 1);
    iVar9 = (int)local_10c * 4;
    puVar7 = local_f8;
    puVar8 = (undefined4 *)(iVar5 + 8);
    do {
      uVar2 = puVar8[-1];
      puVar7[-4] = puVar8[-2];
      uVar3 = *puVar8;
      puVar7[-3] = uVar2;
      uVar2 = puVar8[1];
      *puVar7 = uVar3;
      uVar3 = puVar8[2];
      puVar7[1] = uVar2;
      uVar2 = puVar8[3];
      puVar7[4] = uVar3;
      uVar3 = puVar8[4];
      puVar7[5] = uVar2;
      uVar2 = puVar8[5];
      puVar7[8] = uVar3;
      puVar7[9] = uVar2;
      puVar7[-2] = 0;
      puVar7[2] = 0;
      puVar7[6] = 0;
      puVar7[10] = 0;
      puVar7[-1] = 0;
      puVar7[3] = 0;
      puVar7[7] = 0;
      puVar7[0xb] = 0;
      puVar7 = puVar7 + 0x10;
      local_10c = (undefined4 *)((int)local_10c + -1);
      puVar8 = puVar8 + 8;
    } while (local_10c != (undefined4 *)0x0);
  }
  if (iVar9 < iVar10) {
    puVar7 = local_108 + iVar9 * 4;
    do {
      iVar1 = iVar9 * 8;
      iVar9 = iVar9 + 1;
      uVar2 = *(undefined4 *)(iVar5 + -4 + iVar9 * 8);
      *puVar7 = *(undefined4 *)(iVar5 + iVar1);
      puVar7[1] = uVar2;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7 = puVar7 + 4;
    } while (iVar9 < iVar10);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xd0),local_108,iVar10);
  iVar9 = 0;
  if (0 < iVar10) {
    local_10c = (undefined4 *)(in_ECX + 0x2c);
    do {
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*local_10c,*(undefined4 *)(iVar4 + iVar9 * 4))
      ;
      local_10c = local_10c + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar10);
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_19);
  __security_check_cookie(local_8 ^ (uint)(local_f8 + 0x3d));
  return;
}

