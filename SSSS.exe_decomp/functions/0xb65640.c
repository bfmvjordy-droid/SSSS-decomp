// rea decompile_all
// name: FUN_00b65640
// address: 0xb65640
// body: available
// range: 0xb65640-0xb657b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b65640(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  pfVar4 = *(float **)(in_ECX + 4);
  fVar3 = param_1[2];
  iVar5 = *(int *)(in_ECX + 8);
  uVar11 = 0;
  uVar10 = 1;
  fVar7 = pfVar4[2] * fVar3 + fVar2 * *pfVar4 + pfVar4[1] * fVar1;
  if (1 < iVar5) {
    if (3 < iVar5 + -1) {
      pfVar9 = pfVar4 + 6;
      pfVar8 = pfVar4 + 10;
      do {
        fVar6 = *pfVar9 * fVar3 + pfVar9[-1] * fVar1 + pfVar9[-2] * fVar2;
        if (fVar7 < fVar6) {
          uVar11 = uVar10;
          fVar7 = fVar6;
        }
        fVar6 = *pfVar8 * fVar3 + pfVar8[-1] * fVar1 + pfVar9[2] * fVar2;
        if (fVar7 < fVar6) {
          uVar11 = uVar10 + 1;
          fVar7 = fVar6;
        }
        fVar6 = pfVar8[4] * fVar3 + pfVar8[3] * fVar1 + pfVar9[6] * fVar2;
        if (fVar7 < fVar6) {
          uVar11 = uVar10 + 2;
          fVar7 = fVar6;
        }
        fVar6 = pfVar8[8] * fVar3 + pfVar8[7] * fVar1 + pfVar9[10] * fVar2;
        if (fVar7 < fVar6) {
          uVar11 = uVar10 + 3;
          fVar7 = fVar6;
        }
        uVar10 = uVar10 + 4;
        pfVar9 = pfVar9 + 0x10;
        pfVar8 = pfVar8 + 0x10;
      } while ((int)uVar10 < iVar5 + -3);
    }
    if ((int)uVar10 < iVar5) {
      pfVar9 = pfVar4 + uVar10 * 4;
      do {
        fVar6 = pfVar9[2] * fVar3 + pfVar9[1] * fVar1 + fVar2 * *pfVar9;
        if (fVar7 < fVar6) {
          uVar11 = uVar10;
          fVar7 = fVar6;
        }
        uVar10 = uVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while ((int)uVar10 < iVar5);
    }
  }
  *param_2 = pfVar4[uVar11 * 4];
  param_2[1] = pfVar4[uVar11 * 4 + 1];
  param_2[2] = pfVar4[uVar11 * 4 + 2];
  param_2[3] = (float)(uVar11 | 0x3f000000);
  return;
}

