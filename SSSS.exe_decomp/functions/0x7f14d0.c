// rea decompile_all
// name: FUN_007f14d0
// address: 0x7f14d0
// body: available
// range: 0x7f14d0-0x7f1710 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f14d0(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float local_1c;
  float local_18;
  
  if (param_2 == 8.40779e-45) {
    param_2 = (float)*(int *)(in_ECX + 0x358);
  }
  iVar6 = (int)param_2;
  if (param_3 == 8.40779e-45) {
    param_3 = (float)*(int *)(in_ECX + 0x358);
  }
  iVar7 = (int)param_3;
  if (*(char *)(in_ECX + 0x5c5) != '\0') {
    FUN_007f84c0();
  }
  local_1c = 1.0;
  local_18 = 0.0;
  if (iVar6 != iVar7) {
    piVar8 = (int *)&param_2;
    if (iVar7 <= iVar6) {
      piVar8 = (int *)&param_3;
    }
    iVar5 = *piVar8;
    piVar8 = (int *)&param_2;
    if (iVar6 <= iVar7) {
      piVar8 = (int *)&param_3;
    }
    iVar6 = *piVar8;
    param_3 = *(float *)(in_ECX + 0x474);
    param_2 = *(float *)(in_ECX + 0x478);
    if (*(char *)(in_ECX + 0x5c5) != '\0') {
      FUN_007f84c0();
    }
    if ((iVar5 < 1) && (0 < iVar6)) {
      local_1c = (*(float *)(in_ECX + 0xb44) * (param_2 - param_3)) / (param_3 * param_2);
      local_18 = local_1c * 0.0 + (1.0 - *(float *)(in_ECX + 0xb44) / param_3);
    }
    if ((iVar5 < 2) && (1 < iVar6)) {
      local_18 = *(float *)(in_ECX + 0xb34) * local_18 + *(float *)(in_ECX + 0xb38);
      local_1c = *(float *)(in_ECX + 0xb34) * local_1c;
    }
    if ((iVar5 < 3) && (2 < iVar6)) {
      fVar1 = *(float *)(in_ECX + 0xb3c);
      fVar2 = *(float *)(in_ECX + 0xb40);
      fVar3 = *(float *)(in_ECX + 0xb3c);
      if (*(char *)(in_ECX + 0x5c5) != '\0') {
        FUN_007f84c0();
      }
      if (*(char *)(in_ECX + 0xb30) == '\0') {
        fVar4 = 0.0;
      }
      else {
        fVar4 = *(float *)(*(int *)(in_ECX + 0xac) + 0x1a4);
      }
      local_18 = fVar4 * (fVar1 * local_18 + fVar2) + 0.0;
      local_1c = fVar4 * fVar3 * local_1c;
    }
    if (iVar5 == iVar7) {
      local_18 = -local_18 / local_1c;
      local_1c = 1.0 / local_1c;
    }
  }
  if ((param_4 != 1.0) || (param_5 != 0.0)) {
    local_18 = local_18 + local_1c * (-param_5 / param_4);
    local_1c = local_1c * (1.0 / param_4);
  }
  *param_1 = local_1c;
  param_1[1] = local_18;
  param_1[2] = 1.0 / local_1c;
  param_1[3] = -local_18 / local_1c;
  return 0;
}

