// rea decompile_all
// name: FUN_008ed0f5
// address: 0x8ed0f5
// body: available
// range: 0x8ed0f5-0x8ed335 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008ed2e3) */
/* WARNING: Removing unreachable block (ram,0x008ed30b) */
/* WARNING: Removing unreachable block (ram,0x008ed2f1) */
/* WARNING: Removing unreachable block (ram,0x008ed30f) */

void FUN_008ed0f5(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *local_5c;
  byte local_54;
  int local_50;
  undefined1 auStack_4c [72];
  
  uVar5 = DAT_01ed6da0 ^ (uint)(auStack_4c + 0x48);
  local_5c = (int *)(param_1 + 0x54);
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  local_54 = 0;
  bVar1 = 0;
  iVar6 = param_1;
  if (*local_5c != 0) {
    do {
      *(int *)(*local_5c + 0x4c) = iVar6;
      local_54 = local_54 | *(byte *)(iVar6 + 8);
      bVar1 = bVar1 | *(byte *)(iVar6 + 9);
      local_50 = 0;
      if (*(char *)(iVar6 + 0x93) != '\0') {
        do {
          FUN_008e9be8(0x10,*(undefined2 *)(*(int *)(iVar6 + 0x8c) + local_50 * 4 + 2),1);
          local_50 = local_50 + 1;
        } while (local_50 < (int)(uint)*(byte *)(iVar6 + 0x93));
      }
      iVar6 = *local_5c;
      local_5c = (int *)(iVar6 + 0x54);
    } while (*local_5c != 0);
  }
  *param_2 = iVar6;
  local_54 = local_54 | *(byte *)(iVar6 + 8);
  bVar1 = bVar1 | *(byte *)(iVar6 + 9);
  local_50 = 0;
  if (*(char *)(iVar6 + 0x93) != '\0') {
    do {
      FUN_008e9be8(0x10,*(undefined2 *)(*(int *)(iVar6 + 0x8c) + local_50 * 4 + 2),1);
      local_50 = local_50 + 1;
    } while (local_50 < (int)(uint)*(byte *)(iVar6 + 0x93));
  }
  iVar6 = param_1;
  if (*(int *)(param_1 + 0xc) != 6) {
    iVar6 = *(int *)(param_1 + 0x50);
  }
  local_5c = (int *)param_1;
  if (iVar6 != 0) {
    local_50 = 0;
    *(int *)(param_1 + 0x4c) = iVar6;
    local_54 = local_54 | *(byte *)(iVar6 + 8);
    bVar1 = bVar1 | *(byte *)(iVar6 + 9);
    if (*(char *)(iVar6 + 0x93) != '\0') {
      do {
        FUN_008e9be8(0x10,*(undefined2 *)(*(int *)(iVar6 + 0x8c) + local_50 * 4 + 2),0);
        local_50 = local_50 + 1;
      } while (local_50 < (int)(uint)*(byte *)(iVar6 + 0x93));
    }
    if ((*(int *)(iVar6 + 0x7c) != 0) && (*(int *)(iVar6 + 0x80) != 0)) {
      param_2[2] = *(int *)(iVar6 + 0x7c);
      iVar2 = *(int *)(iVar6 + 0x80);
      param_2[3] = iVar2;
      bVar3 = FUN_008d7e97(iVar2);
      bVar4 = FUN_008d7c06(param_2[2]);
      local_54 = local_54 | bVar3 | bVar4;
    }
    local_50 = 0;
    local_5c = (int *)iVar6;
    if (*(char *)(iVar6 + 0x94) != '\0') {
      piVar7 = (int *)(iVar6 + 0x5c);
      do {
        iVar2 = *piVar7;
        *(int *)((int)local_5c + 0x4c) = iVar2;
        local_54 = local_54 | *(byte *)(iVar2 + 8);
        bVar1 = bVar1 | *(byte *)(iVar2 + 9);
        local_50 = local_50 + 1;
        piVar7 = piVar7 + 1;
        local_5c = (int *)iVar2;
      } while (local_50 < (int)(uint)*(byte *)(iVar6 + 0x94));
    }
  }
  *(undefined4 *)((int)local_5c + 0x4c) = 0;
  *(byte *)(param_2 + 1) = local_54;
  *(byte *)((int)param_2 + 5) = bVar1;
  __security_check_cookie(uVar5 ^ (uint)(auStack_4c + 0x48));
  return;
}

