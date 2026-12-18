// rea decompile_all
// name: FUN_007ab050
// address: 0x7ab050
// body: available
// range: 0x7ab050-0x7ab30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007ab050(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00412980();
  uVar1 = FUN_00404980(0);
  FUN_00404940();
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  local_8 = (float)FUN_007a78d0();
  iVar3 = FUN_007a9ba0();
  local_10 = FUN_007a3d50(*puVar2);
  FUN_00414670();
  if (*(int *)(iVar3 + 0x16c) == 0) {
    if (*(int *)(iVar3 + 0x174) == 0) {
      uVar5 = 0x2c;
    }
    else {
      local_58 = *(float *)(iVar3 + 0xb0);
      local_54 = *(float *)(iVar3 + 0xb4) - *(float *)(iVar3 + 0xb0);
      if (local_54 == 0.0) {
        local_54 = 0.01;
      }
      local_54 = 1.0 / local_54;
      local_50 = *(float *)(iVar3 + 0xb8);
      local_4c = *(float *)(iVar3 + 0xb8) - *(float *)(iVar3 + 0xbc);
      if (local_4c == 0.0) {
        local_4c = 0.01;
      }
      local_4c = -1.0 / local_4c;
      FUN_00410ce0(0xc,&local_58,1);
      local_58 = *(float *)(iVar3 + 0xc0);
      local_54 = *(float *)(iVar3 + 0xc4);
      FUN_00410ce0(0xd,&local_58,1);
      pfVar6 = &local_c;
      pfVar4 = &local_8;
      FUN_0041c5f0(pfVar4,pfVar6);
      FUN_00434bd0(pfVar4,pfVar6);
      local_48 = local_8;
      local_44 = local_c - local_8;
      local_40 = 0;
      local_3c = 0;
      FUN_00410ce0(0x88,&local_48,1);
      uVar5 = 0x2d;
    }
    uVar5 = FUN_007a24c0(uVar5);
  }
  else {
    if (*(int *)(iVar3 + 0x98) != 0) {
      uVar5 = FUN_007a24c0(0x2e);
      FUN_0041c560(uVar1,uVar5);
      local_58 = *(float *)(iVar3 + 0x74);
      local_2c = *(float *)(iVar3 + 0x78);
      local_44 = *(float *)(iVar3 + 0x7c);
      local_54 = *(float *)(iVar3 + 0x80);
      local_28 = *(float *)(iVar3 + 0x84);
      local_40 = *(undefined4 *)(iVar3 + 0x88);
      local_50 = *(float *)(iVar3 + 0x8c);
      local_24 = *(float *)(iVar3 + 0x90);
      local_3c = *(undefined4 *)(iVar3 + 0x94);
      local_4c = 0.0;
      local_38 = local_58;
      local_34 = local_54;
      local_30 = local_50;
      FUN_00410ce0(0xc,&local_58,1);
      local_58 = 1.0 / (local_2c - local_38);
      local_54 = 1.0 / (local_28 - local_34);
      local_50 = 1.0 / (local_24 - local_30);
      local_4c = 1.0;
      FUN_00410ce0(0xd,&local_58,1);
      local_58 = local_44;
      local_54 = (float)local_40;
      local_50 = (float)local_3c;
      local_4c = 0.0;
      FUN_00410ce0(0xe,&local_58,1);
      goto LAB_007ab2a0;
    }
    uVar5 = 0x2c;
  }
  FUN_0041c560(uVar1,uVar5);
LAB_007ab2a0:
  FUN_007a2f60(&local_20,&local_1c,&local_18,&local_14,local_10 + 0x30);
  FUN_004106d0(0,2,2,2,1);
  FUN_007a8640(uVar1,local_20,local_1c,local_18,local_14,0xbf000000,0xbf000000);
  return 0;
}

