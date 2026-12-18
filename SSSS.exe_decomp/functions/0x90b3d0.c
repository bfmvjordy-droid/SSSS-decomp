// rea decompile_all
// name: FUN_0090b3d0
// address: 0x90b3d0
// body: available
// range: 0x90b3d0-0x90b4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0090b3d0(undefined4 *param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,int param_8,int *param_9,int *param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_64 [8];
  int local_44 [8];
  undefined4 local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  puVar1 = param_1;
  if (7 < (int)param_3) {
    param_3 = 8;
  }
  if (0 < (int)param_3) {
    piVar6 = local_64;
    for (uVar2 = param_3 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar6 = *param_7;
      param_7 = param_7 + 1;
      piVar6 = piVar6 + 1;
    }
    piVar6 = local_44;
    for (uVar2 = param_3 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar6 = *param_4;
      param_4 = param_4 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  iVar5 = (int)((param_8 + 0x7f >> 0x1f & 0x7fU) + param_8 + 0x7f) >> 7;
  local_8 = 0;
  local_c = 0;
  (**(code **)(param_1[1] + 0x20))(*param_1);
  param_1 = (undefined4 *)0x0;
  if (0 < iVar5) {
    do {
      if (param_5 < 1) break;
      iVar3 = 0x80;
      if (param_8 < 0x80) {
        iVar3 = param_8;
      }
      local_14 = (**(code **)(puVar1[1] + 0x14))(*puVar1,iVar3);
      if (param_5 <= local_14) {
        local_14 = param_5;
      }
      local_10 = local_44;
      local_18 = param_3;
      local_1c = local_64;
      local_24 = param_6;
      local_20 = iVar3;
      (**(code **)(puVar1[1] + 0x10))(*puVar1,&local_18,&local_24,param_2);
      iVar3 = 0;
      if (0 < (int)param_3) {
        iVar4 = local_14 * 4;
        iVar7 = local_20 * 4;
        do {
          local_44[iVar3] = local_44[iVar3] + iVar4;
          local_64[iVar3] = local_64[iVar3] + iVar7;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_3);
      }
      param_5 = param_5 - local_14;
      param_8 = param_8 - local_20;
      local_8 = local_8 + local_14;
      local_c = local_c + local_20;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < iVar5);
  }
  *param_9 = local_8;
  *param_10 = local_c;
  return 1;
}

