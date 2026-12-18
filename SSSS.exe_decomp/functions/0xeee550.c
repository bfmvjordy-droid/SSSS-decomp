// rea decompile_all
// name: FUN_00eee550
// address: 0xeee550
// body: available
// range: 0xeee550-0xeee667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eee550(uint param_1,float param_2,float param_3,float param_4,float param_5,
                 float *param_6,float *param_7,int param_8,undefined4 param_9,float *param_10,
                 undefined4 *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  
  pfVar10 = (float *)*param_11;
  *pfVar10 = *pfVar10 + 1.1920929e-07;
  iVar14 = param_1 + 1;
  *(short *)(pfVar10 + 1) = (short)param_1;
  *(undefined1 *)pfVar10 = 0x2a;
  pfVar10[2] = (float)((param_1 & 0xffff) * 0x54 + 0x53 & 0xfffffff0);
  if (0 < iVar14) {
    pfVar15 = param_7;
    pfVar16 = pfVar10 + (param_1 & 0xffff) * 0x14 + 0x10;
    for (; iVar14 != 0; iVar14 = iVar14 + -1) {
      *pfVar16 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      pfVar16 = pfVar16 + 1;
    }
  }
  pfVar10[3] = param_2;
  fVar11 = param_7[1];
  pfVar10[5] = param_4;
  pfVar10[4] = param_3;
  pfVar10[7] = param_10[9];
  pfVar10[6] = param_5;
  fVar1 = *param_10;
  fVar12 = *param_6 * fVar1;
  fVar13 = param_6[1] * fVar1;
  fVar1 = param_6[2] * fVar1;
  pfVar15 = (float *)((int)fVar11 + 0x40 + param_8);
  fVar11 = pfVar15[1];
  fVar2 = pfVar15[2];
  fVar3 = pfVar15[3];
  fVar4 = pfVar15[5];
  fVar5 = pfVar15[6];
  fVar6 = pfVar15[7];
  fVar7 = pfVar15[9];
  pfVar10[8] = pfVar15[8] * fVar1 + pfVar15[4] * fVar13 + *pfVar15 * fVar12;
  fVar8 = pfVar15[10];
  fVar9 = pfVar15[0xb];
  pfVar10[9] = fVar7 * fVar1 + fVar4 * fVar13 + fVar11 * fVar12;
  pfVar10[10] = fVar8 * fVar1 + fVar5 * fVar13 + fVar2 * fVar12;
  *param_11 = (undefined1 *)((int)pfVar10[2] + (int)pfVar10);
  pfVar10[0xb] = fVar6 * fVar13 + fVar3 * fVar12 + fVar9 * fVar1;
  return;
}

