// rea decompile_all
// name: FUN_00ee7170
// address: 0xee7170
// body: available
// range: 0xee7170-0xee738c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00ee7170(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  float local_5c;
  int local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float afStack_28 [2];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar4 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  FUN_00bbb680(&local_4c);
  if (local_48 < 4) {
    local_48 = 0;
    if (-1 < local_44) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 4);
    }
    return (float10)0;
  }
  fVar2 = 0.0;
  iVar3 = 0;
  local_5c = 0.0;
  if (0 < local_48) {
    do {
      local_34 = 0.0;
      local_40 = *(float *)(iVar4 + local_4c) - *param_2;
      local_3c = *(float *)(iVar4 + 4 + local_4c) - param_2[1];
      local_38 = *(float *)(iVar4 + 8 + local_4c) - param_2[2];
      fVar2 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
      if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
        fVar1 = fVar2 * 0.5;
        fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
        fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
        fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
        local_34 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
      }
      local_40 = local_34 * local_40;
      local_3c = local_3c * local_34;
      local_38 = local_38 * local_34;
      local_34 = local_34 * (*(float *)(iVar4 + 0xc + local_4c) - param_2[3]);
      (**(code **)(*unaff_EDI + 0x24))(&local_40,&local_30);
      (**(code **)(*param_1 + 0x24))(&local_48,afStack_28);
      fVar2 = (fStack_20 - local_30) * (fStack_20 - local_30) +
              (fStack_1c - fStack_2c) * (fStack_1c - fStack_2c) +
              (fStack_18 - afStack_28[0]) * (fStack_18 - afStack_28[0]);
      if (local_5c < fVar2) {
        local_5c = fVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < local_48);
    if (0.0 < local_5c) {
      fVar2 = SQRT(local_5c);
    }
    else {
      fVar2 = 0.0;
    }
  }
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 4);
  }
  return (float10)fVar2;
}

