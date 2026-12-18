// rea decompile_all
// name: FUN_00e65fc0
// address: 0xe65fc0
// body: available
// range: 0xe65fc0-0xe66213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e65fc0(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90 [4];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  fVar1 = *param_1;
  local_a8 = param_1[1];
  local_a0 = param_1[2];
  uVar13 = 0;
  local_98 = param_1[3];
  pfVar11 = local_90 + 2;
  do {
    if ((uVar13 & 4) == 0) {
      pfVar12 = &local_ac;
      local_ac = param_2[2];
    }
    else {
      pfVar12 = &local_94;
      local_94 = param_2[6];
    }
    if ((uVar13 & 2) == 0) {
      pfVar15 = &local_a4;
      local_a4 = param_2[1];
    }
    else {
      pfVar15 = &local_9c;
      local_9c = param_2[5];
    }
    if ((uVar13 & 1) == 0) {
      pfVar14 = &local_b0;
      local_b0 = *param_2;
    }
    else {
      pfVar14 = &local_b4;
      local_b4 = param_2[4];
    }
    fVar2 = *pfVar14;
    uVar13 = uVar13 + 1;
    fVar3 = *pfVar15;
    fVar4 = *pfVar12;
    fVar5 = param_1[5];
    fVar6 = param_1[6];
    fVar7 = param_1[7];
    fVar8 = param_1[9];
    fVar9 = param_1[10];
    fVar10 = param_1[0xb];
    pfVar11[-2] = param_1[8] * fVar4 + fVar3 * param_1[4] + fVar1 * fVar2 + param_1[0xc];
    pfVar11[-1] = fVar4 * fVar8 + fVar3 * fVar5 + local_a8 * fVar2 + param_1[0xd];
    *pfVar11 = param_1[0xe] + fVar9 * fVar4 + fVar6 * fVar3 + local_a0 * fVar2;
    pfVar11[1] = fVar10 * fVar4 + fVar2 * local_98 + fVar7 * fVar3 + param_1[0xf];
    pfVar11 = pfVar11 + 4;
  } while ((int)uVar13 < 8);
  FUN_00e65450(local_90,local_80,param_3,param_4,param_5);
  FUN_00e65450(local_80,local_60,param_3,param_4,param_5);
  FUN_00e65450(local_60,local_70,param_3,param_4,param_5);
  FUN_00e65450(local_70,local_90,param_3,param_4,param_5);
  FUN_00e65450(local_50,local_40,param_3,param_4,param_5);
  FUN_00e65450(local_40,local_20,param_3,param_4,param_5);
  FUN_00e65450(local_20,local_30,param_3,param_4,param_5);
  FUN_00e65450(local_30,local_50,param_3,param_4,param_5);
  FUN_00e65450(local_90,local_50,param_3,param_4,param_5);
  FUN_00e65450(local_80,local_40,param_3,param_4,param_5);
  FUN_00e65450(local_70,local_30,param_3,param_4,param_5);
  FUN_00e65450(local_60,local_20,param_3,param_4,param_5);
  return;
}

