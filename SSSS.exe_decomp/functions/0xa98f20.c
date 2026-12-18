// rea decompile_all
// name: FUN_00a98f20
// address: 0xa98f20
// body: available
// range: 0xa98f20-0xa99019 inclusive
// range: 0xa99020-0xa99124 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00a98f20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  byte bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float local_1c;
  float local_18;
  float local_10;
  
  pfVar7 = (float *)(param_1 + 0x10);
  local_1c = 0.0;
  iVar10 = 3;
  pfVar8 = pfVar7;
  local_18 = *(float *)(param_1 + 0x2c);
  do {
    fVar1 = (*(float *)((param_2 - (int)pfVar7) + (int)pfVar8) - *pfVar8) * pfVar8[8];
    fVar2 = (*(float *)((param_2 - (int)pfVar7) + 0x10 + (int)pfVar8) - *pfVar8) * pfVar8[8];
    if (fVar1 <= fVar2) {
      if (fVar1 < local_1c) {
        fVar1 = local_1c;
      }
      if (local_18 <= fVar2) {
        fVar2 = local_18;
      }
      local_1c = fVar1;
    }
    else {
      fVar3 = fVar2;
      if (fVar2 < local_1c) {
        fVar3 = local_1c;
      }
      fVar2 = fVar1;
      if (local_18 <= fVar1) {
        fVar2 = local_18;
      }
      local_1c = fVar3;
    }
    pfVar8 = pfVar8 + 1;
    iVar10 = iVar10 + -1;
    local_18 = fVar2;
  } while (iVar10 != 0);
  local_18 = 0.0;
  iVar9 = (param_2 + 0x30) - (int)pfVar7;
  iVar10 = 3;
  local_10 = *(float *)(param_1 + 0x2c);
  do {
    iVar5 = iVar10;
    fVar1 = (*(float *)(iVar9 + (int)pfVar7) - *pfVar7) * pfVar7[8];
    fVar3 = (*(float *)(iVar9 + 0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
    if (fVar1 <= fVar3) {
      if (fVar1 < local_18) {
        fVar1 = local_18;
      }
      if (local_10 <= fVar3) {
        fVar3 = local_10;
      }
      local_18 = fVar1;
    }
    else {
      fVar4 = fVar3;
      if (fVar3 < local_18) {
        fVar4 = local_18;
      }
      fVar3 = fVar1;
      if (local_10 <= fVar1) {
        fVar3 = local_10;
      }
      local_18 = fVar4;
    }
    pfVar7 = pfVar7 + 1;
    iVar10 = iVar5 + -1;
    local_10 = fVar3;
  } while (iVar5 + -1 != 0);
  if ((NAN(local_18) || NAN(fVar3)) || local_18 < fVar3 == (local_18 == fVar3)) {
    iVar5 = 0;
  }
  bVar6 = local_1c <= fVar2 | -(iVar5 != 0) & 2U;
  if (bVar6 != 3) {
    return bVar6;
  }
  if (local_1c <= local_18) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 3;
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  return 3;
}

