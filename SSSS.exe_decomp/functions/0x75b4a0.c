// rea decompile_all
// name: FUN_0075b4a0
// address: 0x75b4a0
// body: available
// range: 0x75b4a0-0x75b6ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075b4a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_190 [64];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_60 [28];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00745290();
  uVar3 = *(undefined4 *)(param_1 + 0x168);
  puVar1 = &local_40;
  FUN_00519b60(puVar1,uVar3);
  FUN_004cfb30(puVar1,uVar3);
  FUN_00757e40(&local_150,param_1,&local_40,PTR_DAT_01ed8ea4,0,0);
  if (*(int *)(param_1 + 0xf0) != 0) {
    local_24 = *(undefined4 *)(param_2 + 0x60);
    fVar4 = (float10)FUN_007576a0(param_2);
    local_44 = (float)fVar4;
    puVar1 = (undefined4 *)FUN_00519bb0();
    local_20 = *puVar1;
    local_1c = (float)puVar1[1] + 0.08;
    local_18 = puVar1[2];
    local_14 = puVar1[3];
    FUN_004cce20(PTR_DAT_01ed7e14,&local_20);
    fVar4 = (float10)FUN_00413a60(local_24);
    FUN_0074cf80(&local_140,(float)fVar4);
    FUN_004298a0(local_60);
    FUN_00442570(local_190);
    FUN_0041c0c0();
    if (((*(int *)(param_1 + 0xf0) != 0) && (iVar2 = FUN_0051bce0(), iVar2 != 0)) &&
       (local_13c < 0.0)) {
      local_13c = 0.0;
    }
    uVar3 = FUN_0041c140(local_60,local_44);
    puVar1 = (undefined4 *)FUN_0041c1a0(&local_20,uVar3);
    local_150 = *puVar1;
    local_14c = puVar1[1];
    local_148 = puVar1[2];
    local_144 = 0x3f800000;
    iVar2 = FUN_00757a40(&local_40,0,&local_150);
    if (iVar2 != 0) {
      local_150 = local_40;
      local_14c = local_3c;
      local_148 = local_38;
      local_144 = local_34;
    }
  }
  local_140 = *(undefined4 *)PTR_DAT_01ed8d0c;
  local_13c = *(float *)(PTR_DAT_01ed8d0c + 4);
  local_138 = *(undefined4 *)(PTR_DAT_01ed8d0c + 8);
  local_134 = *(undefined4 *)(PTR_DAT_01ed8d0c + 0xc);
  puVar1 = &local_150;
  FUN_00739d40(puVar1);
  FUN_007390d0(puVar1);
  return 0;
}

