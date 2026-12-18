// rea decompile_all
// name: FUN_00ef5960
// address: 0xef5960
// body: available
// range: 0xef5960-0xef5bb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef5960(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float local_14 [4];
  float *local_4;
  
  *(float *)(param_2 + 0xc) = param_1[0x24];
  *(float *)(param_2 + 100) = param_1[0x27];
  *(float *)(param_2 + 200) = param_1[0x28];
  *(float *)(param_2 + 0x68) = 1.0 / param_1[0x27];
  *(float *)(param_2 + 0xcc) = 1.0 / param_1[0x28];
  *(float *)(param_2 + 0x58) = param_1[0x25] * *(float *)(param_2 + 0x68);
  *(float *)(param_2 + 0xbc) = param_1[0x26] * *(float *)(param_2 + 0xcc);
  *(float *)(param_2 + 0x5c) = 1.0 / *(float *)(param_2 + 0x58);
  *(float *)(param_2 + 0xc0) = 1.0 / *(float *)(param_2 + 0xbc);
  fVar3 = param_1[2] * param_1[0x12] + param_1[1] * param_1[0x11] + param_1[0x10] * *param_1;
  fVar2 = param_1[6] * param_1[0x12] + param_1[5] * param_1[0x11] + param_1[0x10] * param_1[4];
  fVar1 = ABS(fVar3 - fVar2);
  *(float *)(param_2 + 8) = fVar1;
  fVar1 = 1.0 / fVar1;
  *(float *)(param_2 + 0x6c) = 1.0 - param_1[0x29];
  *(float *)(param_2 + 0x70) = ABS(-(fVar1 * fVar2)) * param_1[0x29];
  *(float *)(param_2 + 0xd0) = 1.0 - param_1[0x29];
  *(float *)(param_2 + 0xd4) = ABS(fVar1 * fVar3) * param_1[0x29];
  fVar1 = *(float *)(param_2 + 0xc);
  pfVar6 = param_1 + 2;
  iVar7 = 0;
  pfVar9 = param_1 + 0x27;
  do {
    iVar8 = iVar7 + 1;
    fVar3 = -*pfVar9;
    fVar2 = param_1[0x14] * fVar3 + (pfVar6[-2] - param_1[8]);
    fVar5 = param_1[0x15] * fVar3 + (pfVar6[-1] - param_1[9]);
    fVar4 = fVar3 * param_1[0x16] + (*pfVar6 - param_1[10]);
    fVar3 = fVar5 * param_1[0xe] - fVar4 * param_1[0xd];
    fVar4 = param_1[0xc] * fVar4 - fVar2 * param_1[0xe];
    fVar2 = fVar2 * param_1[0xd] - param_1[0xc] * fVar5;
    local_14[iVar7] =
         (param_1[0x22] * fVar2 + param_1[0x1e] * fVar4 + param_1[0x1a] * fVar3) * fVar2 +
         (param_1[0x20] * fVar2 + param_1[0x1c] * fVar4 + fVar3 * param_1[0x18]) * fVar3 +
         (param_1[0x21] * fVar2 + param_1[0x1d] * fVar4 + param_1[0x19] * fVar3) * fVar4 + fVar1;
    pfVar6 = pfVar6 + 4;
    iVar7 = iVar8;
    pfVar9 = pfVar9 + 1;
  } while (iVar8 < 2);
  iVar7 = 0;
  pfVar6 = (float *)(param_2 + 0x60);
  local_4 = (float *)(param_2 + 0x4c);
  do {
    fVar1 = local_14[iVar7] * pfVar6[-2];
    *pfVar6 = fVar1;
    pfVar6[-3] = fVar1 * 0.0625;
    fVar10 = (float10)_CIpow();
    local_14[2] = (float)fVar10;
    pfVar6[-4] = (float)fVar10;
    local_14[3] = 1.0 / fVar1;
    param_1 = (float *)0xf;
    pfVar9 = pfVar6 + -0x14;
    do {
      fVar10 = (float10)_CIpow();
      param_1 = (float *)((int)param_1 + -1);
      *pfVar9 = (float)((float10)1 - fVar10);
      pfVar9 = pfVar9 + 1;
    } while (param_1 != (float *)0x0);
    *local_4 = (float)(float10)1;
    iVar7 = iVar7 + 1;
    local_4 = local_4 + 0x19;
    pfVar6 = pfVar6 + 0x19;
  } while (iVar7 < 2);
  return;
}

