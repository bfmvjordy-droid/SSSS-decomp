// rea decompile_all
// name: FUN_00a884b0
// address: 0xa884b0
// body: available
// range: 0xa884b0-0xa8857c inclusive
// range: 0xa88580-0xa8874e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00a884b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float local_6c;
  float local_68;
  float local_60;
  float local_50 [4];
  float local_40 [4];
  float local_30 [4];
  float local_20 [7];
  
  fVar1 = *(float *)(in_ECX + 0x40);
  pfVar9 = (float *)(in_ECX + 0x10);
  local_40[0] = param_1[4] + fVar1;
  iVar10 = 3;
  local_40[1] = param_1[5] + fVar1;
  local_40[2] = param_1[6] + fVar1;
  local_40[3] = fVar1 + param_1[7];
  fVar1 = *(float *)(in_ECX + 0x40);
  local_50[0] = *param_1 - fVar1;
  local_50[1] = param_1[1] - fVar1;
  local_50[2] = param_1[2] - fVar1;
  local_50[3] = param_1[3] - fVar1;
  fVar1 = *(float *)(in_ECX + 0x40);
  local_20[0] = param_1[0x14] + fVar1;
  local_20[1] = param_1[0x15] + fVar1;
  local_20[2] = param_1[0x16] + fVar1;
  local_20[3] = fVar1 + param_1[0x17];
  fVar1 = *(float *)(in_ECX + 0x40);
  local_30[0] = param_1[0x10] - fVar1;
  local_30[1] = param_1[0x11] - fVar1;
  local_30[2] = param_1[0x12] - fVar1;
  local_30[3] = param_1[0x13] - fVar1;
  local_6c = 0.0;
  pfVar8 = pfVar9;
  local_68 = *(float *)(in_ECX + 0x2c);
  do {
    fVar1 = (*(float *)((int)local_50 + -(int)pfVar9 + (int)pfVar8) - *pfVar8) * pfVar8[8];
    fVar2 = (*(float *)((int)local_40 + -(int)pfVar9 + (int)pfVar8) - *pfVar8) * pfVar8[8];
    if (fVar1 <= fVar2) {
      if (fVar1 < local_6c) {
        fVar1 = local_6c;
      }
      if (local_68 <= fVar2) {
        fVar2 = local_68;
      }
      local_6c = fVar1;
    }
    else {
      fVar3 = fVar2;
      if (fVar2 < local_6c) {
        fVar3 = local_6c;
      }
      fVar2 = fVar1;
      if (local_68 <= fVar1) {
        fVar2 = local_68;
      }
      local_6c = fVar3;
    }
    pfVar8 = pfVar8 + 1;
    iVar10 = iVar10 + -1;
    local_68 = fVar2;
  } while (iVar10 != 0);
  local_68 = 0.0;
  iVar10 = -(int)pfVar9;
  iVar5 = 3;
  local_60 = *(float *)(in_ECX + 0x2c);
  do {
    iVar7 = iVar5;
    fVar1 = (*(float *)((int)local_30 + iVar10 + (int)pfVar9) - *pfVar9) * pfVar9[8];
    fVar3 = (*(float *)((int)local_20 + iVar10 + (int)pfVar9) - *pfVar9) * pfVar9[8];
    if (fVar1 <= fVar3) {
      if (fVar1 < local_68) {
        fVar1 = local_68;
      }
      if (local_60 <= fVar3) {
        fVar3 = local_60;
      }
      local_68 = fVar1;
    }
    else {
      fVar4 = fVar3;
      if (fVar3 < local_68) {
        fVar4 = local_68;
      }
      fVar3 = fVar1;
      if (local_60 <= fVar1) {
        fVar3 = local_60;
      }
      local_68 = fVar4;
    }
    pfVar9 = pfVar9 + 1;
    iVar5 = iVar7 + -1;
    local_60 = fVar3;
  } while (iVar7 + -1 != 0);
  if ((NAN(local_68) || NAN(fVar3)) || local_68 < fVar3 == (local_68 == fVar3)) {
    iVar7 = 0;
  }
  bVar6 = -(iVar7 != 0) & 2U | local_6c <= fVar2;
  if (bVar6 != 3) {
    return bVar6;
  }
  if (local_6c <= local_68) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
    return 3;
  }
  *(undefined4 *)(in_ECX + 0x44) = 1;
  return 3;
}

