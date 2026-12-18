// rea decompile_all
// name: FUN_00e1f610
// address: 0xe1f610
// body: available
// range: 0xe1f610-0xe1f9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1f610(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x4c);
  fVar1 = *(float *)(iVar4 + 0x60);
  if (*(float *)(iVar4 + 0x50) <= *(float *)(iVar4 + 0x60)) {
    fVar1 = *(float *)(iVar4 + 0x50);
  }
  *param_2 = fVar1;
  fVar1 = *(float *)(iVar4 + 100);
  if (*(float *)(iVar4 + 0x54) <= *(float *)(iVar4 + 100)) {
    fVar1 = *(float *)(iVar4 + 0x54);
  }
  param_2[1] = fVar1;
  fVar1 = *(float *)(iVar4 + 0x68);
  if (*(float *)(iVar4 + 0x58) <= *(float *)(iVar4 + 0x68)) {
    fVar1 = *(float *)(iVar4 + 0x58);
  }
  param_2[2] = fVar1;
  fVar1 = *(float *)(iVar4 + 0x6c);
  if (*(float *)(iVar4 + 0x5c) <= *(float *)(iVar4 + 0x6c)) {
    fVar1 = *(float *)(iVar4 + 0x5c);
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  param_2[3] = fVar1;
  fVar1 = *(float *)(iVar4 + 0x60);
  if (*(float *)(iVar4 + 0x60) < *(float *)(iVar4 + 0x50)) {
    fVar1 = *(float *)(iVar4 + 0x50);
  }
  param_2[4] = fVar1;
  fVar1 = *(float *)(iVar4 + 100);
  if (*(float *)(iVar4 + 100) < *(float *)(iVar4 + 0x54)) {
    fVar1 = *(float *)(iVar4 + 0x54);
  }
  param_2[5] = fVar1;
  fVar1 = *(float *)(iVar4 + 0x68);
  if (*(float *)(iVar4 + 0x68) < *(float *)(iVar4 + 0x58)) {
    fVar1 = *(float *)(iVar4 + 0x58);
  }
  param_2[6] = fVar1;
  fVar1 = *(float *)(iVar4 + 0x6c);
  if (*(float *)(iVar4 + 0x6c) < *(float *)(iVar4 + 0x5c)) {
    fVar1 = *(float *)(iVar4 + 0x5c);
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  param_2[7] = fVar1;
  iVar3 = 1;
  if ('\x01' < *(char *)(iVar4 + 0x20)) {
    iVar4 = 0xe0;
    do {
      iVar2 = *(int *)(param_1 + 0x4c) + iVar4;
      fVar1 = *(float *)(iVar2 + 0x60);
      if (*param_2 <= *(float *)(iVar2 + 0x60)) {
        fVar1 = *param_2;
      }
      *param_2 = fVar1;
      fVar1 = *(float *)(iVar2 + 100);
      if (param_2[1] <= *(float *)(iVar2 + 100)) {
        fVar1 = param_2[1];
      }
      param_2[1] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x68);
      if (param_2[2] <= *(float *)(iVar2 + 0x68)) {
        fVar1 = param_2[2];
      }
      param_2[2] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x6c);
      if (param_2[3] <= *(float *)(iVar2 + 0x6c)) {
        fVar1 = param_2[3];
      }
      param_2[3] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x50);
      if (*param_2 <= *(float *)(iVar2 + 0x50)) {
        fVar1 = *param_2;
      }
      *param_2 = fVar1;
      fVar1 = *(float *)(iVar2 + 0x54);
      if (param_2[1] <= *(float *)(iVar2 + 0x54)) {
        fVar1 = param_2[1];
      }
      param_2[1] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x58);
      if (param_2[2] <= *(float *)(iVar2 + 0x58)) {
        fVar1 = param_2[2];
      }
      param_2[2] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x5c);
      if (param_2[3] <= *(float *)(iVar2 + 0x5c)) {
        fVar1 = param_2[3];
      }
      param_2[3] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x60);
      if (*(float *)(iVar2 + 0x60) < param_2[4]) {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      fVar1 = *(float *)(iVar2 + 100);
      if (*(float *)(iVar2 + 100) < param_2[5]) {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x68);
      if (*(float *)(iVar2 + 0x68) < param_2[6]) {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x6c);
      if (*(float *)(iVar2 + 0x6c) < param_2[7]) {
        fVar1 = param_2[7];
      }
      param_2[7] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x50);
      if (*(float *)(iVar2 + 0x50) < param_2[4]) {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x54);
      if (*(float *)(iVar2 + 0x54) < param_2[5]) {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x58);
      if (*(float *)(iVar2 + 0x58) < param_2[6]) {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      fVar1 = *(float *)(iVar2 + 0x5c);
      if (*(float *)(iVar2 + 0x5c) < param_2[7]) {
        fVar1 = param_2[7];
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      param_2[7] = fVar1;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xe0;
    } while (iVar3 < *(char *)(iVar2 + 0x20));
  }
  return;
}

