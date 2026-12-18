// rea decompile_all
// name: FUN_007a2930
// address: 0x7a2930
// body: available
// range: 0x7a2930-0x7a2d05 inclusive
// range: 0x7a2d10-0x7a2e89 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a2930(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14 [4];
  
  FUN_00449880();
  iVar1 = FUN_00505350();
  if (iVar1 != 0) {
    FUN_006a51a0();
    local_34 = 1;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_3c = 0;
    FUN_007a27f0(0,&local_3c);
    FUN_007a27f0(1,&local_3c);
    FUN_007a27f0(2,&local_3c);
    FUN_007a27f0(3,&local_3c);
    FUN_007a27f0(4,&local_3c);
    FUN_007a27f0(0x2f,&local_3c);
    FUN_006a51a0();
    local_50 = 1;
    local_54 = 1;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(5,&local_58);
    FUN_006a51a0();
    local_50 = 1;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(6,&local_58);
    FUN_007a27f0(0x33,&local_3c);
    FUN_006a51a0();
    local_50 = 1;
    local_54 = 5;
    local_4c = 0;
    local_48 = 0;
    local_58 = 2;
    FUN_007a27f0(7,&local_58);
    FUN_006a51a0();
    local_50 = 0;
    local_54 = 5;
    iVar1 = FUN_00734350();
    if (iVar1 == 0) {
      local_4c = 0;
      local_48 = 0;
    }
    else {
      local_14[0] = 1;
      local_14[1] = 4;
      local_14[2] = 2;
      local_14[3] = 1;
      iVar1 = FUN_00734340();
      local_4c = DAT_01b00300 / local_14[iVar1];
      iVar1 = FUN_00734340();
      local_48 = DAT_01b00304 / local_14[iVar1];
    }
    local_58 = 2;
    FUN_007a27f0(8,&local_58);
    FUN_006a51a0();
    local_50 = 0;
    local_54 = 1;
    iVar1 = FUN_00734350();
    if (iVar1 == 0) {
      local_4c = 1;
      local_48 = 1;
    }
    else {
      local_14[0] = 1;
      local_14[1] = 4;
      local_14[2] = 2;
      local_14[3] = 1;
      iVar1 = FUN_00734340();
      local_4c = DAT_01b00300 / local_14[iVar1];
      iVar1 = FUN_00734340();
      local_48 = DAT_01b00304 / local_14[iVar1];
    }
    local_58 = 0;
    FUN_007a27f0(9,&local_58);
    FUN_006a51a0();
    local_18 = 2;
    local_1c = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_20 = 0;
    FUN_007a27f0(10,&local_20);
    FUN_007a27f0(0x2a,&local_20);
    FUN_007a27f0(0x2b,&local_20);
    FUN_007a27f0(0x2c,&local_20);
    FUN_007a27f0(0x2d,&local_20);
    FUN_007a27f0(0x32,&local_20);
    local_1c = 5;
    local_20 = 3;
    FUN_007a27f0(0x2e,&local_20);
    FUN_006a51a0();
    local_50 = 2;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0xb,&local_58);
    FUN_006a51a0();
    local_50 = 2;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0xc,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0xd,&local_58);
    FUN_007a27f0(0xe,&local_58);
    FUN_007a27f0(0xf,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x10,&local_58);
    FUN_007a27f0(0x11,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x12,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x13,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x14,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x15,&local_58);
    FUN_006a51a0();
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    uVar2 = 0;
    do {
      local_50 = *(undefined4 *)((int)&DAT_011c5c40 + uVar2);
      FUN_007a27f0(*(undefined4 *)((int)&DAT_011c5c60 + uVar2),&local_58);
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x20);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 5;
    local_4c = 0;
    local_48 = 0;
    local_58 = 3;
    FUN_007a27f0(0x25,&local_58);
    FUN_006a51a0();
    local_50 = 2;
    local_54 = 5;
    local_4c = 0;
    local_48 = 0;
    local_58 = 3;
    FUN_007a27f0(0x26,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x27,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x28,&local_58);
    FUN_006a51a0();
    local_50 = 0;
    local_54 = 1;
    local_4c = 1;
    local_48 = 1;
    local_58 = 0;
    FUN_007a27f0(0x30,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 5;
    local_4c = 0;
    local_48 = 0;
    local_58 = 3;
    FUN_007a27f0(0x29,&local_58);
    FUN_006a51a0();
    local_50 = 0;
    local_54 = 5;
    local_4c = 1;
    local_48 = 1;
    local_58 = 3;
    FUN_007a27f0(0x31,&local_58);
    FUN_006a51a0();
    local_50 = 3;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_007a27f0(0x34,&local_58);
    FUN_007a27f0(0x35,&local_58);
  }
  return;
}

