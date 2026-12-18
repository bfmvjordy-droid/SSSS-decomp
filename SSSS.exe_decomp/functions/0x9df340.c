// rea decompile_all
// name: FUN_009df340
// address: 0x9df340
// body: available
// range: 0x9df340-0x9df490 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009df340(float param_1)

{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar4;
  float local_80;
  float local_7c;
  float local_78;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (float10)0;
  local_70[0] = (float)fVar1;
  local_70[1] = (float)fVar1;
  local_70[2] = (float)fVar1;
  fVar4 = (float10)1;
  local_70[3] = (float)fVar4;
  local_58 = (float)fVar4;
  local_54 = (float)fVar4;
  local_4c = (float)fVar4;
  local_48 = (float)fVar4;
  local_44 = (float)fVar4;
  local_3c = (float)fVar4;
  local_34 = (float)fVar4;
  local_30 = (float)fVar4;
  local_2c = (float)fVar4;
  local_24 = (float)fVar4;
  local_20 = (float)fVar4;
  local_14 = (float)fVar4;
  local_60 = (float)fVar1;
  local_5c = (float)fVar1;
  local_50 = (float)fVar1;
  local_40 = (float)fVar1;
  local_38 = (float)fVar1;
  local_28 = (float)fVar1;
  local_1c = (float)fVar1;
  local_18 = (float)fVar1;
  fVar3 = (float10)param_1;
  if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
    if (fVar3 < fVar4) {
      iVar2 = FUN_00e6bbf0();
      fVar4 = extraout_ST0 - (float10)iVar2;
      local_80 = (float)(fVar4 * ((float10)local_70[iVar2 * 4 + 4] - (float10)local_70[iVar2 * 4]) +
                        (float10)local_70[iVar2 * 4]);
      local_7c = (float)(((float10)local_70[iVar2 * 4 + 5] - (float10)local_70[iVar2 * 4 + 1]) *
                         fVar4 + (float10)local_70[iVar2 * 4 + 1]);
      local_78 = (float)(((float10)local_70[iVar2 * 4 + 6] - (float10)local_70[iVar2 * 4 + 2]) *
                         fVar4 + (float10)local_70[iVar2 * 4 + 2]);
      fVar4 = extraout_ST1;
    }
    else {
      local_80 = local_20;
      local_7c = local_1c;
      local_78 = local_18;
    }
  }
  else {
    local_80 = local_70[0];
    local_7c = local_70[1];
    local_78 = local_70[2];
  }
  FUN_009deeb0(local_80,local_7c,local_78,(float)fVar4);
  return;
}

