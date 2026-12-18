// rea decompile_all
// name: FUN_00779c30
// address: 0x779c30
// body: available
// range: 0x779c30-0x779ecc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00779c30(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float10 fVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined1 local_150 [32];
  undefined1 local_130 [16];
  undefined4 local_120;
  undefined4 local_11c;
  int local_e0 [4];
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_11;
  
  FUN_00778fc0(0,0,0,0x3f800000);
  puVar9 = local_40;
  FUN_00df1620(puVar9);
  FUN_00c58850(puVar9);
  FUN_00779550();
  local_120 = 0;
  local_11c = 0;
  FUN_0060a350(0);
  FUN_005e83f0(&DAT_01fd9870);
  uVar4 = FUN_00519bb0();
  uVar4 = FUN_00635af0(local_40,uVar4);
  FUN_005e83f0(uVar4);
  FUN_0060a350(0);
  FUN_00610300(param_1);
  if (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0)) {
    fVar10 = 1.0 / param_1;
  }
  else {
    fVar10 = 1.0;
  }
  FUN_00610300(fVar10);
  local_a0 = local_30;
  local_98 = local_28;
  local_9c = local_2c;
  local_94 = local_24;
  iVar5 = FUN_0051bce0();
  if (iVar5 == 0) {
    FUN_005e83c0(0,0,0,0);
  }
  else {
    FUN_005e83f0(&DAT_01fd9880);
  }
  fVar7 = (float10)FUN_00778c00();
  fVar10 = (float)fVar7;
  puVar9 = local_40;
  FUN_0077f1e0(local_130);
  uVar4 = FUN_0041c140(puVar9,fVar10);
  uVar4 = FUN_00635af0(local_50,uVar4);
  FUN_005e83f0(uVar4);
  puVar6 = (undefined4 *)FUN_0060fa30(3);
  *puVar6 = 0x3f800000;
  uVar4 = FUN_00513960();
  uVar4 = FUN_00635af0(local_50,uVar4);
  FUN_005e83f0(uVar4);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(&local_30,local_e0);
  if (local_e0[0] == 2) {
    puVar6 = (undefined4 *)FUN_005e8610(local_50,local_d0);
    uVar4 = puVar6[1];
    uVar1 = puVar6[2];
    uVar2 = puVar6[3];
    *(undefined4 *)(in_ECX + 0x40) = *puVar6;
    *(undefined4 *)(in_ECX + 0x44) = uVar4;
    *(undefined4 *)(in_ECX + 0x48) = uVar1;
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    if (local_e0[0] == 2) {
      FUN_00778b20(&local_11,0);
      cVar3 = FUN_005e83a0();
      if (cVar3 != '\0') {
        *(undefined4 *)(in_ECX + 0x50) = 1;
        goto LAB_00779e84;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x50) = 0;
  iVar5 = FUN_0051bce0();
  if (iVar5 != 0) {
    iVar5 = FUN_0052a270();
    if (iVar5 == 0) {
      puVar8 = &DAT_01fd9890;
    }
    else {
      puVar8 = &DAT_01fd98a0;
    }
    FUN_005e83f0(puVar8);
  }
LAB_00779e84:
  iVar5 = FUN_0051bce0();
  if (iVar5 == 0) {
    local_e0[0] = 0;
  }
  FUN_00dfc680(&local_120,local_150);
  FUN_00df17b0(local_150,param_1);
  return;
}

