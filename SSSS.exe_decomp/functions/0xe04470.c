// rea decompile_all
// name: FUN_00e04470
// address: 0xe04470
// body: available
// range: 0xe04470-0xe04569 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e04470(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *in_ECX;
  float fVar3;
  
  FUN_00ef76f0(param_1,0);
  *in_ECX = hkpMotorAction::vftable;
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  uVar1 = param_2[3];
  in_ECX[0xc] = param_3;
  in_ECX[0xb] = uVar1;
  in_ECX[0xd] = param_4;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  fVar3 = (float)in_ECX[0xb] * (float)in_ECX[0xb] +
          (float)in_ECX[10] * (float)in_ECX[10] +
          (float)in_ECX[8] * (float)in_ECX[8] + (float)in_ECX[9] * (float)in_ECX[9];
  if (0.0 < fVar3) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
  }
  in_ECX[8] = (float)in_ECX[8] * fVar3;
  in_ECX[9] = (float)in_ECX[9] * fVar3;
  in_ECX[10] = (float)in_ECX[10] * fVar3;
  in_ECX[0xb] = fVar3 * (float)in_ECX[0xb];
  return;
}

