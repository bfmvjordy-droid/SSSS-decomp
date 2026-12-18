// rea decompile_all
// name: FUN_00d38240
// address: 0xd38240
// body: available
// range: 0xd38240-0xd3842a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d38240(undefined4 param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *in_ECX;
  uint uVar5;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_164;
  float local_160;
  float local_15c;
  float local_154;
  undefined1 local_140 [192];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  
  fVar1 = *in_EAX;
  local_154 = *param_2;
  fVar2 = *in_ECX;
  fVar4 = in_EAX[4] * _DAT_01b05700;
  local_164 = *param_3;
  local_160 = *param_4;
  uVar5 = 0;
  local_15c = fVar2;
  do {
    fVar3 = 0.9;
    if (((!NAN(local_164) && !NAN(fVar1)) && local_164 < fVar1 != (local_164 == fVar1)) ||
       (-fVar4 < local_160 - local_164)) break;
    fVar2 = (fVar1 - local_164) / (local_160 - local_164);
    if ((uVar5 & 1) == 0) {
      if (fVar2 < 0.9) {
        fVar3 = fVar2;
      }
      fVar2 = fVar3;
      if (fVar3 < 0.1) {
        fVar2 = 0.1;
      }
    }
    fVar2 = local_15c + (local_154 - local_15c) * fVar2;
    FUN_00d380b0(param_1,local_140);
    fVar3 = local_80 * (*unaff_ESI - local_70) + local_7c * (unaff_ESI[1] - local_6c) +
            local_78 * (unaff_ESI[2] - local_68) + local_74;
    if (ABS(fVar3 - fVar1) < fVar4) break;
    if (fVar1 <= fVar3) {
      local_164 = fVar3;
      local_15c = fVar2;
    }
    else {
      local_160 = fVar3;
      local_154 = fVar2;
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 10);
  if (fVar2 < *unaff_EDI) {
    *unaff_EDI = fVar2;
    unaff_EDI[4] = *unaff_ESI;
    unaff_EDI[5] = unaff_ESI[1];
    unaff_EDI[6] = unaff_ESI[2];
    unaff_EDI[7] = unaff_ESI[3];
    *param_5 = fVar2;
    return;
  }
  *param_5 = *unaff_EDI;
  return;
}

