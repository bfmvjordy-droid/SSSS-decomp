// rea decompile_all
// name: FUN_00b04470
// address: 0xb04470
// body: available
// range: 0xb04470-0xb045a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b04470(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  
  uVar5 = FUN_00b03290(param_2,0);
  FUN_00b02d40(uVar5);
  uVar5 = FUN_00b03290(param_2,1);
  pfVar6 = (float *)FUN_00b02d40(uVar5);
  uVar5 = FUN_00b03290(param_2,2);
  uVar10 = FUN_00b02d40(uVar5);
  pfVar8 = (float *)((ulonglong)uVar10 >> 0x20);
  pfVar7 = (float *)uVar10;
  fVar4 = (pfVar7[2] - pfVar8[2]) * (pfVar6[1] - pfVar8[1]) -
          (pfVar7[1] - pfVar8[1]) * (pfVar6[2] - pfVar8[2]);
  fVar3 = (*pfVar7 - *pfVar8) * (pfVar6[2] - pfVar8[2]) -
          (*pfVar6 - *pfVar8) * (pfVar7[2] - pfVar8[2]);
  fVar1 = (*pfVar6 - *pfVar8) * (pfVar7[1] - pfVar8[1]) -
          (*pfVar7 - *pfVar8) * (pfVar6[1] - pfVar8[1]);
  fVar9 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
  if (0.0 < fVar9) {
    fVar2 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
  }
  else {
    fVar9 = 0.0;
  }
  *param_1 = fVar9 * fVar4;
  param_1[1] = fVar9 * fVar3;
  param_1[2] = fVar9 * fVar1;
  param_1[3] = -(fVar9 * fVar1 * pfVar8[2] + fVar9 * fVar3 * pfVar8[1] + *pfVar8 * fVar9 * fVar4);
  return;
}

