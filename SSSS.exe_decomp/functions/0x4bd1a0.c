// rea decompile_all
// name: FUN_004bd1a0
// address: 0x4bd1a0
// body: available
// range: 0x4bd1a0-0x4bd416 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bd1a0(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  undefined4 *puVar9;
  float *pfVar10;
  void *_Dst;
  float local_10;
  
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = *param_2;
  FUN_004c0000();
  if ((fVar5 == 0.0) && (fVar6 == 0.0)) {
    local_10 = 1.0;
    fVar4 = 0.0;
  }
  else {
    fVar4 = -fVar5;
    local_10 = fVar6;
  }
  fVar8 = (fVar4 * fVar5 - local_10 * fVar6) * param_3;
  fVar6 = (fVar6 * 0.0 - fVar7 * fVar4) * param_3;
  fVar5 = param_3 * (local_10 * fVar7 - fVar5 * 0.0);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar10 = (float *)0x0;
  }
  else {
    pfVar10 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(0x50,0x10);
  }
  fVar7 = param_2[1];
  fVar1 = in_EAX[1];
  fVar2 = param_2[2];
  fVar3 = in_EAX[2];
  *pfVar10 = *in_EAX + *param_2;
  pfVar10[1] = fVar7 + fVar1;
  pfVar10[2] = fVar2 + fVar3;
  pfVar10[3] = param_4;
  fVar7 = in_EAX[1];
  fVar1 = in_EAX[2];
  pfVar10[4] = param_3 * 0.0 + *in_EAX;
  pfVar10[5] = param_3 * local_10 + fVar7;
  pfVar10[6] = param_3 * fVar4 + fVar1;
  pfVar10[7] = param_4;
  fVar7 = in_EAX[1];
  fVar1 = in_EAX[2];
  pfVar10[8] = fVar8 + *in_EAX;
  pfVar10[9] = fVar6 + fVar7;
  pfVar10[10] = fVar5 + fVar1;
  pfVar10[0xb] = param_4;
  fVar7 = in_EAX[1];
  fVar1 = in_EAX[2];
  pfVar10[0xc] = *in_EAX - param_3 * 0.0;
  pfVar10[0xd] = fVar7 - param_3 * local_10;
  pfVar10[0xe] = fVar1 - param_3 * fVar4;
  pfVar10[0xf] = param_4;
  fVar7 = in_EAX[1];
  fVar4 = in_EAX[2];
  pfVar10[0x10] = *in_EAX - fVar8;
  pfVar10[0x11] = fVar7 - fVar6;
  pfVar10[0x12] = fVar4 - fVar5;
  pfVar10[0x13] = param_4;
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(0x20,0x10);
  }
  memcpy(_Dst,&DAT_01a814e8,0x20);
  puVar9 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(8,4);
  puVar9[6] = _Dst;
  puVar9[7] = pfVar10;
  *puVar9 = 0x220008;
  puVar9[1] = 2;
  puVar9[2] = 8;
  puVar9[3] = 0;
  puVar9[4] = 0x10;
  puVar9[5] = 5;
  return;
}

