// rea decompile_all
// name: FUN_00c9cba0
// address: 0xc9cba0
// body: available
// range: 0xc9cba0-0xc9cd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9cba0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_98;
  int local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar3 = 0;
  if (0 < param_5) {
    do {
      local_94 = *(int *)(param_4 + iVar3 * 4);
      local_98 = local_94 + 0xe0;
      puVar2 = (undefined1 *)(*(int *)(local_94 + 0xa0) + param_3);
      local_90 = *puVar2;
      local_8f = puVar2[1];
      local_8c = *(undefined4 *)(puVar2 + 4);
      local_88 = *(undefined4 *)(puVar2 + 8);
      local_80 = *(undefined4 *)(puVar2 + 0x10);
      local_7c = *(undefined4 *)(puVar2 + 0x14);
      local_78 = *(undefined4 *)(puVar2 + 0x18);
      local_74 = *(undefined4 *)(puVar2 + 0x1c);
      local_70 = *(undefined4 *)(puVar2 + 0x20);
      local_6c = *(undefined4 *)(puVar2 + 0x24);
      local_68 = *(undefined4 *)(puVar2 + 0x28);
      local_64 = *(undefined4 *)(puVar2 + 0x2c);
      local_60 = *(undefined4 *)(puVar2 + 0x30);
      local_5c = *(undefined4 *)(puVar2 + 0x34);
      local_58 = *(undefined4 *)(puVar2 + 0x38);
      local_54 = *(undefined4 *)(puVar2 + 0x3c);
      local_30 = *(undefined4 *)(puVar2 + 0x60);
      local_2c = *(undefined4 *)(puVar2 + 100);
      local_28 = *(undefined4 *)(puVar2 + 0x68);
      local_24 = *(undefined4 *)(puVar2 + 0x6c);
      local_20 = *(undefined4 *)(puVar2 + 0x70);
      local_1c = *(undefined4 *)(puVar2 + 0x74);
      local_18 = *(undefined4 *)(puVar2 + 0x78);
      local_14 = *(undefined4 *)(puVar2 + 0x7c);
      uVar1 = *(undefined1 *)(local_94 + 0xe9);
      *(undefined1 *)(local_94 + 0xe9) = 0xff;
      local_50 = local_80;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      local_40 = local_70;
      local_3c = local_6c;
      local_38 = local_68;
      local_34 = local_64;
      FUN_00c99fc0(param_1,param_2,&local_90,&local_98,1,0);
      FUN_00c7f810(*(undefined4 *)(*(int *)(local_94 + 8) + 0x70),&local_94,1);
      iVar3 = iVar3 + 1;
      *(undefined1 *)(local_98 + 9) = uVar1;
    } while (iVar3 < param_5);
  }
  return;
}

