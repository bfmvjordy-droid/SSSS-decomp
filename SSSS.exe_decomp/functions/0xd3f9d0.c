// rea decompile_all
// name: FUN_00d3f9d0
// address: 0xd3f9d0
// body: available
// range: 0xd3f9d0-0xd3fb54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3f9d0(undefined1 *param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  int in_ECX;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_60 = -*(float *)(in_ECX + 0x30);
  local_5c = -*(float *)(in_ECX + 0x34);
  local_58 = -*(float *)(in_ECX + 0x38);
  local_54 = -*(float *)(in_ECX + 0x3c);
  fVar1 = *(float *)(in_ECX + 0x50);
  fVar4 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
          *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
          *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
  if ((!NAN(fVar4) && !NAN(fVar1)) && fVar4 < fVar1 != (fVar4 == fVar1)) {
    local_60 = DAT_01b057a0;
    local_5c = DAT_01b057a4;
    local_58 = DAT_01b057a8;
    local_54 = DAT_01b057ac;
  }
  FUN_00d3c730(&local_60,&local_50);
  puVar2 = *(undefined4 **)(in_ECX + 0x68);
  *puVar2 = local_50;
  puVar2[1] = local_4c;
  puVar2[2] = local_48;
  puVar2[3] = local_44;
  pfVar3 = *(float **)(in_ECX + 0x60);
  *pfVar3 = local_40;
  pfVar3[1] = local_3c;
  pfVar3[2] = local_38;
  pfVar3[3] = local_34;
  puVar2 = *(undefined4 **)(in_ECX + 100);
  *puVar2 = local_30;
  puVar2[1] = local_2c;
  puVar2[2] = local_28;
  puVar2[3] = local_24;
  *(undefined4 *)(in_ECX + 0x6c) = 1;
  pfVar3 = *(float **)(in_ECX + 0x68);
  fVar4 = pfVar3[2] * pfVar3[2] + *pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1];
  if (fVar4 <= fVar1) {
    if (0.0 < fVar4) {
      fVar4 = SQRT(fVar4);
    }
    else {
      fVar4 = 0.0;
    }
    param_2[8] = fVar4;
    *param_2 = local_60;
    param_2[1] = local_5c;
    param_2[2] = local_58;
    param_2[3] = local_54;
    param_2[4] = local_40;
    param_2[5] = local_3c;
    param_2[6] = local_38;
    param_2[7] = local_34;
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

