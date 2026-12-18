// rea decompile_all
// name: FUN_00496a50
// address: 0x496a50
// body: available
// range: 0x496a50-0x496ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00496a50(int *param_1,float param_2)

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
  int *in_EAX;
  int *in_ECX;
  int iVar10;
  
  if (*in_ECX == *in_EAX) {
    *param_1 = *in_ECX;
    param_1[1] = in_ECX[1];
    fVar1 = (float)in_EAX[5];
    fVar2 = (float)in_EAX[6];
    fVar3 = (float)in_EAX[7];
    fVar4 = (float)in_ECX[5];
    fVar5 = (float)in_ECX[6];
    fVar6 = (float)in_ECX[7];
    fVar7 = (float)in_ECX[5];
    fVar8 = (float)in_ECX[6];
    fVar9 = (float)in_ECX[7];
    param_1[4] = (int)(((float)in_EAX[4] - (float)in_ECX[4]) * param_2 + (float)in_ECX[4]);
    param_1[5] = (int)((fVar1 - fVar4) * param_2 + fVar7);
    param_1[6] = (int)((fVar2 - fVar5) * param_2 + fVar8);
    param_1[7] = (int)((fVar3 - fVar6) * param_2 + fVar9);
    fVar1 = (float)in_EAX[9];
    fVar2 = (float)in_EAX[10];
    fVar3 = (float)in_EAX[0xb];
    fVar4 = (float)in_ECX[9];
    fVar5 = (float)in_ECX[10];
    fVar6 = (float)in_ECX[0xb];
    fVar7 = (float)in_ECX[9];
    fVar8 = (float)in_ECX[10];
    fVar9 = (float)in_ECX[0xb];
    param_1[8] = (int)(((float)in_EAX[8] - (float)in_ECX[8]) * param_2 + (float)in_ECX[8]);
    param_1[9] = (int)((fVar1 - fVar4) * param_2 + fVar7);
    param_1[10] = (int)((fVar2 - fVar5) * param_2 + fVar8);
    param_1[0xb] = (int)((fVar3 - fVar6) * param_2 + fVar9);
    return;
  }
  for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
    *param_1 = *in_ECX;
    in_ECX = in_ECX + 1;
    param_1 = param_1 + 1;
  }
  return;
}

