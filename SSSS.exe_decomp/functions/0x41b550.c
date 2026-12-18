// rea decompile_all
// name: FUN_0041b550
// address: 0x41b550
// body: available
// range: 0x41b550-0x41b648 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041b550(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_EAX;
  undefined4 *puVar6;
  float *in_ECX;
  float *pfVar7;
  
  fVar4 = *in_EAX - 0.5;
  fVar5 = in_EAX[1] - 0.5;
  fVar1 = in_EAX[2];
  fVar2 = in_EAX[3];
  if (*(int *)(param_1 + 0xa6c) == 0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = (float *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x50,0x10);
  }
  fVar3 = *in_ECX;
  *pfVar7 = fVar4;
  pfVar7[3] = fVar3;
  pfVar7[1] = fVar5;
  pfVar7[2] = param_2;
  pfVar7[7] = in_ECX[1];
  pfVar7[4] = fVar1 - 0.5;
  pfVar7[5] = fVar5;
  pfVar7[6] = param_2;
  pfVar7[0xb] = in_ECX[2];
  pfVar7[8] = fVar1 - 0.5;
  pfVar7[9] = fVar2 - 0.5;
  pfVar7[10] = param_2;
  pfVar7[0xf] = in_ECX[3];
  pfVar7[0xc] = fVar4;
  pfVar7[0xd] = fVar2 - 0.5;
  pfVar7[0xe] = param_2;
  pfVar7[0x13] = *in_ECX;
  pfVar7[0x10] = fVar4;
  pfVar7[0x11] = fVar5;
  pfVar7[0x12] = param_2;
  puVar6 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(6,4);
  puVar6[5] = pfVar7;
  *puVar6 = 0x210006;
  puVar6[1] = 3;
  puVar6[2] = 4;
  puVar6[3] = 0;
  puVar6[4] = 0x10;
  return;
}

