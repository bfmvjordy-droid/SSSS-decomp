// rea decompile_all
// name: FUN_00dc3280
// address: 0xdc3280
// body: available
// range: 0xdc3280-0xdc3435 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc3280(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  ushort uVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  
  uVar10 = 0;
  if (0 < param_2 + -1) {
    fVar9 = param_1[7] * 0.0 + param_1[3];
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_1[4];
    fVar5 = param_1[5];
    fVar6 = param_1[6];
    pfVar11 = (float *)(param_4 + 0x18);
    do {
      uVar7 = *(ushort *)(param_3 + 6 + ((uVar10 & 0xfffffffc) - (uVar10 & 3)) * 2);
      uVar8 = *(ushort *)(param_3 + 6 + ((uVar10 + 1 & 0xfffffffc) - (uVar10 + 1 & 3)) * 2);
      pfVar11[-6] = (float)(uVar7 & 0x1f) * fVar4 + fVar1;
      uVar10 = uVar10 + 2;
      pfVar11[-5] = (float)(uVar7 >> 5 & 0x1f) * fVar5 + fVar2;
      pfVar11[-4] = fVar6 * (float)(uVar7 >> 10) + fVar3;
      pfVar11[-3] = fVar9;
      pfVar11[-2] = (float)(uVar8 & 0x1f) * fVar4 + fVar1;
      pfVar11[-1] = fVar5 * (float)(uVar8 >> 5 & 0x1f) + fVar2;
      *pfVar11 = fVar6 * (float)(uVar8 >> 10) + fVar3;
      pfVar11[1] = fVar9;
      pfVar11 = pfVar11 + 8;
    } while ((int)uVar10 < param_2 + -1);
  }
  if ((int)uVar10 < param_2) {
    pfVar11 = (float *)(param_4 + uVar10 * 0x10);
    uVar7 = *(ushort *)(param_3 + 6 + ((uVar10 & 0xfffffffc) - (uVar10 & 3)) * 2);
    *pfVar11 = param_1[4] * (float)(uVar7 & 0x1f) + *param_1;
    pfVar11[1] = (float)(uVar7 >> 5 & 0x1f) * param_1[5] + param_1[1];
    pfVar11[2] = (float)(uVar7 >> 10) * param_1[6] + param_1[2];
    pfVar11[3] = param_1[7] * 0.0 + param_1[3];
  }
  return;
}

