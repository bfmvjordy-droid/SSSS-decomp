// rea decompile_all
// name: FUN_00dc6bd0
// address: 0xdc6bd0
// body: available
// range: 0xdc6bd0-0xdc6c4a inclusive
// range: 0xdc6c50-0xdc6d01 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00dc6bd0(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_48;
  float local_40;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *param_1 - *(float *)(in_ECX + 0x40);
  local_30[1] = param_1[1] - *(float *)(in_ECX + 0x44);
  local_30[2] = param_1[2] - *(float *)(in_ECX + 0x48);
  local_30[3] = param_1[3] - *(float *)(in_ECX + 0x4c);
  local_20[0] = param_1[4] + *(float *)(in_ECX + 0x40);
  local_20[1] = param_1[5] + *(float *)(in_ECX + 0x44);
  local_20[2] = param_1[6] + *(float *)(in_ECX + 0x48);
  pfVar5 = (float *)(in_ECX + 0x10);
  iVar1 = -(int)pfVar5;
  local_20[3] = param_1[7] + *(float *)(in_ECX + 0x4c);
  local_48 = 0.0;
  iVar7 = 3;
  local_40 = *(float *)(in_ECX + 0x2c);
  do {
    iVar6 = iVar7;
    fVar2 = (*(float *)((int)local_30 + iVar1 + (int)pfVar5) - *pfVar5) * pfVar5[8];
    fVar3 = (*(float *)((int)local_20 + iVar1 + (int)pfVar5) - *pfVar5) * pfVar5[8];
    if (fVar2 <= fVar3) {
      if (fVar2 < local_48) {
        fVar2 = local_48;
      }
      if (local_40 <= fVar3) {
        fVar3 = local_40;
      }
      local_48 = fVar2;
    }
    else {
      fVar4 = fVar3;
      if (fVar3 < local_48) {
        fVar4 = local_48;
      }
      fVar3 = fVar2;
      if (local_40 <= fVar2) {
        fVar3 = local_40;
      }
      local_48 = fVar4;
    }
    pfVar5 = pfVar5 + 1;
    iVar7 = iVar6 + -1;
    local_40 = fVar3;
  } while (iVar7 != 0);
  if (fVar3 < local_48) {
    return 0;
  }
  return iVar6;
}

