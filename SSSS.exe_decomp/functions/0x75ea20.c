// rea decompile_all
// name: FUN_0075ea20
// address: 0x75ea20
// body: available
// range: 0x75ea20-0x75ebc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075ea20(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  float local_14;
  
  FUN_00745290();
  FUN_00739d40();
  FUN_00757e40(&local_130,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
  fVar4 = (float10)FUN_007576a0(param_2);
  local_14 = (float)fVar4;
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar1 = FUN_00519b60();
    *(undefined4 *)(param_1 + 0x100) = uVar1;
  }
  FUN_004cfb30(local_30,*(undefined4 *)(param_1 + 0x168));
  fVar4 = (float10)FUN_00413a60(*(undefined4 *)(param_2 + 0x60));
  FUN_0074cf80(local_40,(float)fVar4);
  if (*(int *)(param_1 + 0xf0) != 0) {
    puVar2 = (undefined4 *)FUN_00519bb0();
    local_120 = *puVar2;
    local_118 = puVar2[2];
    local_11c = (float)puVar2[1] + 0.1;
    local_114 = 0;
    FUN_0041c0c0();
  }
  iVar3 = 2;
  do {
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    FUN_00423d10(local_40,&local_120,(float)fVar4);
    FUN_0041c0c0();
    uVar1 = FUN_0041c140(local_140,local_14);
    puVar2 = (undefined4 *)FUN_0041c1a0(local_150,uVar1);
    local_130 = *puVar2;
    local_12c = puVar2[1];
    local_128 = puVar2[2];
    local_124 = 0x3f800000;
    FUN_007390d0(&local_130);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

