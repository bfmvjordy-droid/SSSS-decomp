// rea decompile_all
// name: FUN_007a1900
// address: 0x7a1900
// body: available
// range: 0x7a1900-0x7a1ab5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a1900(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_b0;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  float local_14;
  
  local_20 = FUN_00607c90();
  local_1c = (int *)(in_ECX + 0x90);
  local_18 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0xa0);
  do {
    iVar2 = local_18;
    if (0 < *local_1c) {
      local_14 = (float)*local_1c;
      FUN_004132b0(&local_30,local_14);
      FUN_004132b0(&local_40,local_14);
      local_2c = 0;
      local_24 = 0x3f800000;
      FUN_0041c0c0();
      local_34 = 0x3f800000;
      FUN_00518cc0(iVar2);
      uVar3 = FUN_0053b000();
      FUN_00519bc0();
      local_14 = (float)FUN_00519b60();
      uVar4 = FUN_00603b50();
      FUN_004cfb30(local_50,uVar4);
      local_3c = local_4c;
      FUN_00602950();
      local_dc = local_3c;
      local_e0 = local_40;
      local_d8 = local_38;
      local_d0 = local_30;
      local_d4 = local_34;
      local_cc = local_2c;
      local_c4 = local_24;
      local_c8 = local_28;
      local_b0 = local_18;
      local_a0 = 0xe;
      local_90 = FUN_00519bc0();
      puVar6 = &local_e0;
      local_88 = 0;
      local_98 = uVar3;
      FUN_00740420(puVar6);
      FUN_0073fc90(puVar6);
    }
    *local_1c = 0;
    puVar1 = PTR_DAT_01ed7834;
    puVar5[4] = *(undefined4 *)PTR_DAT_01ed7834;
    puVar5[5] = *(undefined4 *)(puVar1 + 4);
    puVar5[6] = *(undefined4 *)(puVar1 + 8);
    puVar5[7] = *(undefined4 *)(puVar1 + 0xc);
    puVar1 = PTR_DAT_01ed7834;
    *puVar5 = *(undefined4 *)PTR_DAT_01ed7834;
    puVar5[1] = *(undefined4 *)(puVar1 + 4);
    puVar5[2] = *(undefined4 *)(puVar1 + 8);
    local_18 = local_18 + 1;
    puVar5[3] = *(undefined4 *)(puVar1 + 0xc);
    local_1c = local_1c + 0xc;
    puVar5 = puVar5 + 0xc;
  } while (local_18 < 2);
  return;
}

