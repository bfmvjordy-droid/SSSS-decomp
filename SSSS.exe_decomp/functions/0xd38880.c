// rea decompile_all
// name: FUN_00d38880
// address: 0xd38880
// body: available
// range: 0xd38880-0xd389a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d38880(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  int in_ECX;
  float *unaff_ESI;
  
  fVar2 = (*param_4 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar1 = *unaff_ESI -
          (fVar2 * (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) +
          *(float *)(param_1 + 0x40));
  fVar3 = unaff_ESI[1] -
          ((*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x44)) * fVar2 +
          *(float *)(param_1 + 0x44));
  fVar2 = unaff_ESI[2] -
          ((*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x48)) * fVar2 +
          *(float *)(param_1 + 0x48));
  fVar4 = (*param_4 - *(float *)(in_ECX + 0x4c)) * *(float *)(in_ECX + 0x5c);
  fVar6 = *unaff_ESI -
          (fVar4 * (*(float *)(in_ECX + 0x50) - *(float *)(in_ECX + 0x40)) +
          *(float *)(in_ECX + 0x40));
  fVar5 = unaff_ESI[1] -
          ((*(float *)(in_ECX + 0x54) - *(float *)(in_ECX + 0x44)) * fVar4 +
          *(float *)(in_ECX + 0x44));
  fVar4 = unaff_ESI[2] -
          ((*(float *)(in_ECX + 0x58) - *(float *)(in_ECX + 0x48)) * fVar4 +
          *(float *)(in_ECX + 0x48));
  *param_5 = (((*in_EAX * fVar3 - in_EAX[1] * fVar1) + -param_3[2]) -
             (in_EAX[4] * fVar5 - fVar6 * in_EAX[5])) * param_2[2] +
             *param_2 *
             (((in_EAX[1] * fVar2 - in_EAX[2] * fVar3) + -*param_3) -
             (fVar4 * in_EAX[5] - fVar5 * in_EAX[6])) +
             param_2[1] *
             (((in_EAX[2] * fVar1 - *in_EAX * fVar2) + -param_3[1]) -
             (fVar6 * in_EAX[6] - in_EAX[4] * fVar4));
  return;
}

