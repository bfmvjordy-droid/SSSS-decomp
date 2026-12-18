// rea decompile_all
// name: FUN_007c7500
// address: 0x7c7500
// body: available
// range: 0x7c7500-0x7c76bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c7500(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_80 [48];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  FUN_00412980();
  local_24 = FUN_00404980(0);
  local_20 = FUN_0041c5f0();
  FUN_007c2860();
  local_1c = FUN_007c1e70();
  iVar4 = *(int *)(in_ECX + 0xf4);
  local_14 = *(int *)(in_ECX + 0xf8);
  local_18 = FUN_00607c90();
  FUN_00505350();
  FUN_006a60c0(7);
  if ((*(int *)(in_ECX + 0x1c) != 0) && (*(int *)(in_ECX + 0x130) != 0)) {
    FUN_00413a50();
    FUN_007b8290();
    puVar1 = (undefined4 *)FUN_0045ef00();
    local_50 = *puVar1;
    local_48 = puVar1[2];
    local_4c = 0;
    local_44 = 0x3f800000;
    if (*(int *)(in_ECX + 0x134) != 0) {
      uVar2 = FUN_00535460();
      iVar3 = FUN_00536a50(uVar2);
      if (iVar3 != 0) {
        iVar4 = FUN_005353c0();
      }
      local_14 = FUN_007c6b50();
    }
    if (iVar4 != 0) {
      if (local_14 != 0) {
        FUN_006410f0(iVar4,1,0);
        FUN_00640880(local_80,0);
      }
      local_40 = *(float *)(in_ECX + 0x110) * 0.01;
      local_3c = *(float *)(in_ECX + 0x114) * 0.01;
      local_38 = *(float *)(in_ECX + 0x118) * 0.01;
      local_34 = *(float *)(in_ECX + 0x11c) * 0.01 * *(float *)(in_ECX + 0x120);
      FUN_006a82f0(&local_40);
      FUN_00654c30(0);
      uVar2 = FUN_007b8290();
      FUN_00647750(uVar2,0);
      FUN_00651c40(uVar2,0x3f800000,0xffffffff,1,1);
      FUN_00654d30(local_24,0x71,&DAT_01b01484);
      uVar2 = FUN_00437f70();
      FUN_006a82f0(uVar2);
    }
  }
  return;
}

