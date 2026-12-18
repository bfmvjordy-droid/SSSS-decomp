// rea decompile_all
// name: FUN_005e90c0
// address: 0x5e90c0
// body: available
// range: 0x5e90c0-0x5e925f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e90c0(void)

{
  int iVar1;
  int in_ECX;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_60 [4];
  float local_5c;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_005bc930();
  if (iVar1 != 0) {
    iVar1 = FUN_0056fc60();
    if (iVar1 != 0) {
      uVar4 = 0x13;
      FUN_00506da0(0x13);
      iVar1 = FUN_00506c10(uVar4);
      if (iVar1 != 0) {
        uVar2 = FUN_005e82b0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
        FUN_0053dd20((int)((ulonglong)uVar2 >> 0x20),(int)uVar2 + 5);
      }
      local_20 = 0;
      local_1c = 0.0;
      local_18 = 0;
      local_14 = 0x3f800000;
      FUN_005bc750(&local_20);
      local_5c = 0.0;
      local_3c = local_1c + 10.0;
      local_40 = local_20;
      local_30 = local_20;
      local_2c = local_1c - 20.0;
      local_38 = local_18;
      local_28 = local_18;
      local_34 = local_14;
      local_24 = local_14;
      FUN_005e8ee0(local_60,0,&local_40,&local_30,0xc);
      FUN_00546e30();
      uVar4 = FUN_00519b70(5);
      puVar3 = &local_40;
      FUN_00519b60(puVar3,uVar4);
      FUN_004cfb30(puVar3,uVar4);
      local_50 = 0;
      local_4c = local_3c - local_5c;
      local_48 = 0;
      local_44 = 0x3f800000;
      FUN_005bc750(&local_50);
      FUN_005e8810();
      FUN_005e8910();
      FUN_005e89a0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
      FUN_005bea10(*(undefined4 *)(in_ECX + 0x194));
      FUN_00595450();
      FUN_00595110(&PTR_011841ac);
      FUN_005e7ed0(2);
    }
  }
  return;
}

