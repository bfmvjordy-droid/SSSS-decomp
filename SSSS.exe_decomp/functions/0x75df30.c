// rea decompile_all
// name: FUN_0075df30
// address: 0x75df30
// body: available
// range: 0x75df30-0x75e214 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075df30(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  undefined1 local_190 [16];
  undefined1 local_180 [64];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_14;
  
  local_3c = FUN_00607c90();
  local_14 = FUN_00745290();
  local_38 = FUN_00739d40();
  FUN_00757e40(&local_140,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
  iVar4 = *(int *)(param_1 + 0x100);
  FUN_004cfb30(&local_50,*(undefined4 *)(param_1 + 0x168));
  if (*(int *)(param_1 + 0xf0) == 0) {
    if (iVar4 == 0) goto LAB_0075e04c;
    uVar3 = FUN_00742b00(0x17);
    uVar3 = FUN_00425180(uVar3);
    FUN_00429db0(local_180,uVar3);
    FUN_00429690(&local_30);
    uVar3 = FUN_00429670();
    FUN_00429680(uVar3);
    FUN_00442570(local_180);
  }
  else {
    puVar2 = (undefined4 *)FUN_00519bb0();
    local_130 = *puVar2;
    local_12c = puVar2[1];
    local_128 = puVar2[2];
    local_124 = 0;
  }
  FUN_0041c0c0();
LAB_0075e04c:
  local_34 = 2;
  iVar4 = FUN_005141d0();
  if (iVar4 == 0x13) {
    cVar1 = FUN_006a80a0();
    if ((cVar1 == '\0') && (0x7f < *(int *)(local_14 + 0x50c))) {
      FUN_00722050();
      fVar6 = (float10)FUN_00721f20();
      if ((float10)0.1 < fVar6) {
        local_34 = 1;
      }
    }
  }
  pfVar5 = (float *)FUN_0074bd20(local_190,&local_130);
  local_2c = pfVar5[1];
  local_30 = *pfVar5;
  local_28 = pfVar5[2];
  local_24 = pfVar5[3];
  FUN_0045ef10(local_30,local_2c,0);
  iVar4 = 0;
  do {
    if (iVar4 < local_34) {
      local_14 = (int)*(char *)(param_1 + 0x14a);
      local_30 = (float)*(byte *)(param_1 + 0x14c) * 0.003921569 *
                 (float)(int)*(char *)(param_1 + 0x148) * 0.5;
      local_2c = (float)*(byte *)(param_1 + 0x14d) * 0.003921569 *
                 (float)(int)*(char *)(param_1 + 0x149) * 0.5;
      local_28 = (float)local_14 * (float)*(byte *)(param_1 + 0x14e) * 0.003921569 * 0.5;
      FUN_00413510(local_180);
      local_24 = 0.0;
      FUN_0041c180(&local_30);
      local_13c = local_4c;
      local_140 = local_50;
      local_138 = local_48;
      local_134 = local_44;
      FUN_007390d0(&local_140);
    }
    *(char *)(param_1 + 0x14c) = *(char *)(param_1 + 0x14c) + '2';
    *(char *)(param_1 + 0x14d) = *(char *)(param_1 + 0x14d) + '\x1e';
    *(char *)(param_1 + 0x14e) = *(char *)(param_1 + 0x14e) + '(';
    iVar4 = iVar4 + 1;
    *(char *)(param_1 + 0x148) = -*(char *)(param_1 + 0x148);
    *(char *)(param_1 + 0x149) = -*(char *)(param_1 + 0x149);
    *(char *)(param_1 + 0x14a) = -*(char *)(param_1 + 0x14a);
  } while (iVar4 < 2);
  return 0;
}

