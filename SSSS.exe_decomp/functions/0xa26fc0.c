// rea decompile_all
// name: FUN_00a26fc0
// address: 0xa26fc0
// body: available
// range: 0xa26fc0-0xa271f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a26fc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  double local_190;
  double local_188;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined4 local_e0 [16];
  undefined4 local_a0 [16];
  undefined4 local_60 [23];
  
  FUN_00a19980(param_1 + 8,param_2 + 8,param_3 + 8,&local_1a0);
  dVar1 = ABS((double)CONCAT44(uStack_19c,local_1a0));
  if (((ABS(local_188) < 1.1324882507324219e-06 && ABS(local_190) < 19.0) &&
      ABS((double)CONCAT44(uStack_194,local_198)) < 19.0) &&
      (NAN(dVar1) || 19.0 < dVar1 == (dVar1 == 19.0))) {
    puVar3 = local_e0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar3 = local_a0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar3 = local_60;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00a24fd0(local_e0,&local_160,&local_140,&local_120,&local_100);
    if (((((((local_128 == 0 && local_148 == 0) && local_108 == 0) && local_e8 == 0) &&
          (((local_130 == 0 && local_150 == 0) && local_110 == 0) && local_f0 == 0)) &&
         (((local_138 == 0 && local_158 == 0) && local_118 == 0) && local_f8 == 0)) &&
        (((local_140 == 0 && local_160 == 0) && local_120 == 0) && local_100 == 0)) &&
        ((((((local_124 == 0 && local_144 == 0) && local_104 == 0) && local_e4 == 0) &&
          (((local_12c == 0 && local_14c == 0) && local_10c == 0) && local_ec == 0)) &&
         (((local_134 == 0 && local_154 == 0) && local_114 == 0) && local_f4 == 0)) &&
        (((local_13c == 0 && local_15c == 0) && local_11c == 0) && local_fc == 0))) {
      return 0xf;
    }
  }
  return 0;
}

