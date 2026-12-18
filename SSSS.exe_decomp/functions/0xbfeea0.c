// rea decompile_all
// name: FUN_00bfeea0
// address: 0xbfeea0
// body: available
// range: 0xbfeea0-0xbfef1c inclusive
// range: 0xbfef20-0xbfefad inclusive
// range: 0xbfefb0-0xbfeffc inclusive
// range: 0xbff000-0xbff06b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bfeea0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_50 [8];
  uint local_30;
  undefined4 auStack_28 [9];
  
  do {
    iVar7 = param_2 + param_3 >> 1;
    puVar5 = (undefined4 *)(iVar7 * 0x20 + param_1);
    local_64 = param_3;
    local_5c = 2;
    puVar4 = (undefined4 *)((int)puVar5 + (int)auStack_28 + (iVar7 * -0x20 - param_1));
    do {
      puVar4[-2] = *puVar5;
      puVar4[-1] = puVar5[1];
      *puVar4 = puVar5[2];
      puVar4[1] = puVar5[3];
      local_5c = local_5c + -1;
      puVar5 = puVar5 + 4;
      puVar4 = puVar4 + 4;
    } while (0 < local_5c);
    uVar6 = local_30;
    local_60 = param_2;
    do {
      puVar8 = (uint *)(local_60 * 0x20 + param_1);
      if (*puVar8 < uVar6) {
        do {
          puVar8 = puVar8 + 8;
          local_60 = local_60 + 1;
        } while (*puVar8 < uVar6);
      }
      puVar8 = (uint *)(local_64 * 0x20 + param_1);
      if (uVar6 < *puVar8) {
        do {
          puVar8 = puVar8 + -8;
          local_64 = local_64 + -1;
        } while (uVar6 < *puVar8);
      }
      if (local_64 < local_60) break;
      if (local_64 != local_60) {
        iVar9 = local_64 * 0x20 + param_1;
        iVar10 = local_60 * 0x20 + param_1;
        puVar4 = local_50 + 2;
        local_5c = 2;
        puVar5 = (undefined4 *)(iVar9 + 8);
        iVar7 = iVar9 - (int)puVar4;
        do {
          puVar4[-2] = *(undefined4 *)(iVar7 + (int)puVar4);
          puVar4[-1] = puVar5[-1];
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          local_5c = local_5c + -1;
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
        } while (0 < local_5c);
        iVar7 = 2;
        puVar5 = (undefined4 *)(iVar10 + 0xc);
        puVar4 = (undefined4 *)(iVar9 + 8);
        do {
          uVar1 = *(undefined4 *)((iVar10 - iVar9) + (int)puVar4);
          uVar2 = *puVar5;
          uVar3 = puVar5[-3];
          puVar4[-1] = puVar5[-2];
          *puVar4 = uVar1;
          puVar4[-2] = uVar3;
          puVar4[1] = uVar2;
          iVar7 = iVar7 + -1;
          puVar5 = puVar5 + 4;
          puVar4 = puVar4 + 4;
        } while (0 < iVar7);
        puVar5 = (undefined4 *)(iVar10 + 8);
        iVar7 = 2;
        puVar4 = local_50;
        do {
          puVar5[-2] = *puVar4;
          puVar5[-1] = puVar4[1];
          *puVar5 = *(undefined4 *)((int)local_50 + -iVar10 + (int)puVar5);
          puVar5[1] = *(undefined4 *)((int)local_50 + -iVar10 + 4 + (int)puVar5);
          iVar7 = iVar7 + -1;
          puVar4 = puVar4 + 4;
          puVar5 = puVar5 + 4;
        } while (0 < iVar7);
        uVar6 = local_30;
      }
      local_64 = local_64 + -1;
      local_60 = local_60 + 1;
    } while (local_60 <= local_64);
    if (param_2 < local_64) {
      FUN_00bfeea0(param_1,param_2,local_64,param_4);
    }
    if (param_3 <= local_60) {
      return;
    }
    param_2 = local_60;
  } while( true );
}

