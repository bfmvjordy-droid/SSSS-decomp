// rea decompile_all
// name: FUN_004be480
// address: 0x4be480
// body: available
// range: 0x4be480-0x4be6a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004be480(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  undefined4 *puVar4;
  float *pfVar5;
  void *_Dst;
  
  param_2 = param_2 * 0.5;
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(0x80,0x10);
  }
  fVar3 = -param_2;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  *pfVar5 = fVar3 + *in_EAX;
  pfVar5[1] = fVar1 + param_2;
  pfVar5[2] = fVar3 + fVar2;
  pfVar5[3] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[4] = *in_EAX + param_2;
  pfVar5[5] = fVar1 + param_2;
  pfVar5[6] = fVar3 + fVar2;
  pfVar5[7] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[8] = fVar3 + *in_EAX;
  pfVar5[9] = fVar1 + fVar3;
  pfVar5[10] = fVar3 + fVar2;
  pfVar5[0xb] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[0xc] = *in_EAX + param_2;
  pfVar5[0xd] = fVar1 + fVar3;
  pfVar5[0xe] = fVar3 + fVar2;
  pfVar5[0xf] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[0x10] = fVar3 + *in_EAX;
  pfVar5[0x11] = fVar1 + param_2;
  pfVar5[0x12] = fVar2 + param_2;
  pfVar5[0x13] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[0x14] = *in_EAX + param_2;
  pfVar5[0x15] = fVar1 + param_2;
  pfVar5[0x16] = fVar2 + param_2;
  pfVar5[0x17] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[0x18] = fVar3 + *in_EAX;
  pfVar5[0x19] = fVar1 + fVar3;
  pfVar5[0x1a] = fVar2 + param_2;
  pfVar5[0x1b] = param_3;
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  pfVar5[0x1c] = *in_EAX + param_2;
  pfVar5[0x1d] = fVar3 + fVar1;
  pfVar5[0x1e] = param_2 + fVar2;
  pfVar5[0x1f] = param_3;
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(0x30,0x10);
  }
  memcpy(_Dst,&DAT_01a81508,0x30);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(8,4);
  puVar4[6] = _Dst;
  puVar4[7] = pfVar5;
  *puVar4 = 0x220008;
  puVar4[1] = 2;
  puVar4[2] = 0xc;
  puVar4[3] = 0;
  puVar4[4] = 0x10;
  puVar4[5] = 8;
  return;
}

