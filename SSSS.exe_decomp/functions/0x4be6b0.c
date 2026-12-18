// rea decompile_all
// name: FUN_004be6b0
// address: 0x4be6b0
// body: available
// range: 0x4be6b0-0x4bec52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004be6b0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *_Dst;
  float *pfVar8;
  int unaff_EDI;
  undefined1 local_84 [128];
  
  uVar6 = DAT_01ed6da0 ^ (uint)(local_84 + 0x80);
  param_2 = param_2 * 0.5;
  fVar3 = -param_2;
  fVar5 = fVar3 + *param_1;
  fVar1 = param_1[1] + param_2;
  fVar4 = fVar3 + param_1[2];
  fVar2 = *param_1 + param_2;
  fVar3 = param_1[1] + fVar3;
  param_2 = param_1[2] + param_2;
  if (*(int *)(unaff_EDI + 8) == 0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)(**(code **)(**(int **)(unaff_EDI + 8) + 0x14))(0x240,0x10);
  }
  *pfVar8 = fVar5;
  pfVar8[1] = fVar1;
  pfVar8[2] = fVar4;
  pfVar8[3] = -0.0;
  pfVar8[4] = -0.0;
  pfVar8[5] = -1.0;
  pfVar8[6] = fVar2;
  pfVar8[7] = fVar1;
  pfVar8[8] = fVar4;
  pfVar8[9] = -0.0;
  pfVar8[10] = -0.0;
  pfVar8[0xb] = -1.0;
  pfVar8[0xc] = fVar5;
  pfVar8[0xd] = fVar3;
  pfVar8[0xe] = fVar4;
  pfVar8[0xf] = -0.0;
  pfVar8[0x10] = -0.0;
  pfVar8[0x11] = -1.0;
  pfVar8[0x12] = fVar2;
  pfVar8[0x13] = fVar3;
  pfVar8[0x14] = fVar4;
  pfVar8[0x15] = -0.0;
  pfVar8[0x16] = -0.0;
  pfVar8[0x17] = -1.0;
  pfVar8[0x18] = fVar2;
  pfVar8[0x19] = fVar1;
  pfVar8[0x1a] = param_2;
  pfVar8[0x1b] = 0.0;
  pfVar8[0x1c] = 0.0;
  pfVar8[0x1d] = 1.0;
  pfVar8[0x1e] = fVar5;
  pfVar8[0x1f] = fVar1;
  pfVar8[0x20] = param_2;
  pfVar8[0x21] = 0.0;
  pfVar8[0x22] = 0.0;
  pfVar8[0x23] = 1.0;
  pfVar8[0x24] = fVar2;
  pfVar8[0x25] = fVar3;
  pfVar8[0x26] = param_2;
  pfVar8[0x27] = 0.0;
  pfVar8[0x28] = 0.0;
  pfVar8[0x29] = 1.0;
  pfVar8[0x2a] = fVar5;
  pfVar8[0x2b] = fVar3;
  pfVar8[0x2c] = param_2;
  pfVar8[0x2d] = 0.0;
  pfVar8[0x2e] = 0.0;
  pfVar8[0x2f] = 1.0;
  pfVar8[0x30] = fVar5;
  pfVar8[0x31] = fVar1;
  pfVar8[0x32] = param_2;
  pfVar8[0x33] = -1.0;
  pfVar8[0x34] = -0.0;
  pfVar8[0x35] = -0.0;
  pfVar8[0x36] = fVar5;
  pfVar8[0x37] = fVar1;
  pfVar8[0x38] = fVar4;
  pfVar8[0x39] = -1.0;
  pfVar8[0x3a] = -0.0;
  pfVar8[0x3b] = -0.0;
  pfVar8[0x3c] = fVar5;
  pfVar8[0x3d] = fVar3;
  pfVar8[0x3e] = param_2;
  pfVar8[0x3f] = -1.0;
  pfVar8[0x40] = -0.0;
  pfVar8[0x41] = -0.0;
  pfVar8[0x42] = fVar5;
  pfVar8[0x43] = fVar3;
  pfVar8[0x44] = fVar4;
  pfVar8[0x45] = -1.0;
  pfVar8[0x46] = -0.0;
  pfVar8[0x47] = -0.0;
  pfVar8[0x48] = fVar2;
  pfVar8[0x49] = fVar1;
  pfVar8[0x4a] = fVar4;
  pfVar8[0x4b] = 1.0;
  pfVar8[0x4c] = 0.0;
  pfVar8[0x4d] = 0.0;
  pfVar8[0x4e] = fVar2;
  pfVar8[0x4f] = fVar1;
  pfVar8[0x50] = param_2;
  pfVar8[0x51] = 1.0;
  pfVar8[0x52] = 0.0;
  pfVar8[0x53] = 0.0;
  pfVar8[0x54] = fVar2;
  pfVar8[0x55] = fVar3;
  pfVar8[0x56] = fVar4;
  pfVar8[0x57] = 1.0;
  pfVar8[0x58] = 0.0;
  pfVar8[0x59] = 0.0;
  pfVar8[0x5a] = fVar2;
  pfVar8[0x5b] = fVar3;
  pfVar8[0x5c] = param_2;
  pfVar8[0x5d] = 1.0;
  pfVar8[0x5e] = 0.0;
  pfVar8[0x5f] = 0.0;
  pfVar8[0x60] = fVar5;
  pfVar8[0x61] = fVar3;
  pfVar8[0x62] = fVar4;
  pfVar8[99] = -0.0;
  pfVar8[0x65] = -0.0;
  pfVar8[100] = -1.0;
  pfVar8[0x66] = fVar2;
  pfVar8[0x67] = fVar3;
  pfVar8[0x68] = fVar4;
  pfVar8[0x69] = -0.0;
  pfVar8[0x6b] = -0.0;
  pfVar8[0x6a] = -1.0;
  pfVar8[0x6c] = fVar5;
  pfVar8[0x6d] = fVar3;
  pfVar8[0x6e] = param_2;
  pfVar8[0x6f] = -0.0;
  pfVar8[0x71] = -0.0;
  pfVar8[0x70] = -1.0;
  pfVar8[0x72] = fVar2;
  pfVar8[0x73] = fVar3;
  pfVar8[0x74] = param_2;
  pfVar8[0x75] = -0.0;
  pfVar8[0x77] = -0.0;
  pfVar8[0x76] = -1.0;
  pfVar8[0x78] = fVar5;
  pfVar8[0x79] = fVar1;
  pfVar8[0x7a] = param_2;
  pfVar8[0x7b] = 0.0;
  pfVar8[0x7d] = 0.0;
  pfVar8[0x7c] = 1.0;
  pfVar8[0x7e] = fVar2;
  pfVar8[0x7f] = fVar1;
  pfVar8[0x80] = param_2;
  pfVar8[0x81] = 0.0;
  pfVar8[0x83] = 0.0;
  pfVar8[0x82] = 1.0;
  pfVar8[0x84] = fVar5;
  pfVar8[0x85] = fVar1;
  pfVar8[0x86] = fVar4;
  pfVar8[0x87] = 0.0;
  pfVar8[0x89] = 0.0;
  pfVar8[0x88] = 1.0;
  pfVar8[0x8a] = fVar2;
  pfVar8[0x8b] = fVar1;
  pfVar8[0x8c] = fVar4;
  pfVar8[0x8d] = 0.0;
  pfVar8[0x8f] = 0.0;
  pfVar8[0x8e] = 1.0;
  if (*(int *)(unaff_EDI + 8) == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)(**(code **)(**(int **)(unaff_EDI + 8) + 0x14))(0x48,0x10);
  }
  memcpy(_Dst,&DAT_01a81538,0x48);
  puVar7 = (undefined4 *)(**(code **)(**(int **)(unaff_EDI + 8) + 0x10))(8,4);
  puVar7[4] = 0x18;
  puVar7[5] = 0x18;
  puVar7[7] = pfVar8;
  puVar7[6] = _Dst;
  *puVar7 = 0x220008;
  puVar7[1] = 4;
  puVar7[2] = 0xc;
  puVar7[3] = 0;
  __security_check_cookie(uVar6 ^ (uint)(local_84 + 0x80));
  return;
}

