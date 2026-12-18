// rea decompile_all
// name: FUN_00ca1790
// address: 0xca1790
// body: available
// range: 0xca1790-0xca18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca1790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_c;
  undefined4 *local_8;
  
  iVar2 = param_2;
  iVar1 = param_1;
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  puVar6 = (undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  param_1 = 0;
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(param_2 + 4);
  uVar5 = (uint)*(byte *)(param_2 + 10);
  local_8 = (undefined4 *)((uint)*(ushort *)(param_2 + 6) * 0x20 + 0x30 + param_2);
  if (*(short *)(param_2 + 4) != 0) {
    puVar7 = (undefined4 *)(param_2 + 0x40);
    puVar3 = (undefined4 *)((int)puVar6 + (iVar1 - param_2));
    param_2 = (uint)*(ushort *)(iVar1 + 6) * 0x20 + 0x30 + iVar1;
    do {
      *puVar3 = *puVar6;
      puVar3[1] = puVar6[1];
      puVar3[2] = puVar6[2];
      puVar3[3] = puVar6[3];
      puVar3[4] = *puVar7;
      puVar3[5] = puVar7[1];
      puVar3[6] = puVar7[2];
      puVar3[7] = puVar7[3];
      puVar6 = puVar6 + 8;
      puVar3 = puVar3 + 8;
      puVar7 = puVar7 + 8;
      if ((int)uVar5 >> 2 != 0) {
        puVar4 = local_8;
        local_c = (int)uVar5 >> 2;
        do {
          *(undefined4 *)((param_2 - (int)local_8) + (int)puVar4) = *puVar4;
          puVar4 = puVar4 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_2 = param_2 + uVar5;
      param_1 = param_1 + 1;
      local_8 = (undefined4 *)((int)local_8 + uVar5);
    } while (param_1 < (int)(uint)*(ushort *)(iVar2 + 4));
  }
  return;
}

