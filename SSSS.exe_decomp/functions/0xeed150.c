// rea decompile_all
// name: FUN_00eed150
// address: 0xeed150
// body: available
// range: 0xeed150-0xeed328 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eed150(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar7 = (int)param_1;
  switch(*(undefined1 *)((int)param_1 + 8)) {
  case 1:
    fVar1 = param_2[5];
    fVar4 = *(float *)((int)param_1 + 0x1c) * fVar1 * *(float *)((int)param_2[1] + 0xc);
    fVar2 = fVar1 - fVar4;
    fVar3 = *(float *)((int)param_1 + 0x20) * *(float *)((int)param_2[1] + 0xc);
    if (ABS(fVar2) <= fVar3) {
      param_1 = fVar1;
    }
    else {
      if (fVar2 <= 0.0) {
        fVar3 = -fVar3;
      }
      param_1 = fVar3 + fVar4;
    }
    fVar2 = -ABS(fVar1) - param_2[3];
    fVar1 = ABS(fVar1) - param_2[3];
    if (param_1 < fVar2) {
      param_1 = fVar2;
    }
    if (fVar1 <= param_1) {
      param_1 = fVar1;
    }
    fVar6 = (param_1 + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    fVar1 = param_2[3];
    fVar4 = *(float *)(iVar7 + 0x10);
    fVar5 = -fVar4;
    fVar2 = *(float *)(iVar7 + 0x14);
    fVar3 = *(float *)(iVar7 + 0x18);
    break;
  case 2:
    if (*(char *)((int)param_1 + 0x1c) == '\0') {
      fVar6 = *(float *)((int)param_1 + 0x18);
    }
    else {
      fVar6 = (param_2[5] + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    }
    fVar1 = param_2[3];
    fVar2 = *(float *)((int)param_1 + 0x14);
    fVar3 = *(float *)((int)param_1 + 0x14);
    fVar4 = *(float *)((int)param_1 + 0x10);
    fVar5 = *(float *)((int)param_1 + 0xc);
    break;
  case 3:
    fVar1 = param_2[5] + param_2[4];
    fVar3 = *(float *)param_2[1];
    fVar2 = *(float *)((int)param_1 + 0x14) * fVar3 * fVar3 * (1.0 / *param_2);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    if (1.0 <= fVar2) {
      fVar2 = 1.0;
    }
    fVar3 = *(float *)((int)param_1 + 0x18) * fVar3 * (1.0 / *param_2);
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    fVar4 = *(float *)((int)param_1 + 0x10);
    fVar5 = *(float *)((int)param_1 + 0xc);
    fVar6 = 0.0;
    break;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x00eed327. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)param_1 + 0x14))();
    return;
  default:
    goto switchD_00eed165_default;
  }
  param_3[1] = fVar6;
  *param_3 = fVar1;
  param_3[2] = fVar4;
  param_3[3] = fVar5;
  param_3[4] = fVar2;
  param_3[5] = fVar3;
switchD_00eed165_default:
  return;
}

