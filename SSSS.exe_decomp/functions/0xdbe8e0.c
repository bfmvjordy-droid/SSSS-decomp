// rea decompile_all
// name: FUN_00dbe8e0
// address: 0xdbe8e0
// body: available
// range: 0xdbe8e0-0xdbea50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbe8e0(int *param_1,float *param_2)

{
  float fVar1;
  int *in_ECX;
  float unaff_EBX;
  float *unaff_ESI;
  float *unaff_EDI;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  
  local_30 = -*unaff_EDI;
  local_2c = -unaff_EDI[1];
  local_28 = -unaff_EDI[2];
  local_24 = -unaff_EDI[3];
  (**(code **)(*in_ECX + 0x24))(&local_30,&local_50);
  fStack_20 = unaff_EDI[2] * unaff_ESI[10] + unaff_EDI[1] * unaff_ESI[9] + unaff_ESI[8] * *unaff_EDI
  ;
  local_28 = unaff_ESI[2] * unaff_EDI[2] + unaff_EDI[1] * unaff_ESI[1] + *unaff_ESI * *unaff_EDI;
  local_24 = unaff_ESI[6] * unaff_EDI[2] + unaff_ESI[5] * unaff_EDI[1] + *unaff_EDI * unaff_ESI[4];
  fStack_1c = fStack_20;
  (**(code **)(*param_1 + 0x24))(&local_28,&fStack_48);
  fVar1 = (fStack_58 -
          (unaff_ESI[0xe] +
          fStack_48 * unaff_ESI[10] + fStack_4c * unaff_ESI[6] + unaff_ESI[2] * local_50)) *
          unaff_EDI[2] +
          (fStack_5c -
          (unaff_ESI[9] * fStack_48 + unaff_ESI[5] * fStack_4c + unaff_ESI[1] * local_50 +
          unaff_ESI[0xd])) * unaff_EDI[1] +
          *unaff_EDI *
          (unaff_EBX -
          (unaff_ESI[0xc] +
          unaff_ESI[8] * fStack_48 + fStack_4c * unaff_ESI[4] + *unaff_ESI * local_50));
  if (param_2[0xb] < fVar1) {
    *param_2 = unaff_EBX;
    param_2[1] = fStack_5c;
    param_2[2] = fStack_58;
    param_2[3] = fStack_54;
    param_2[4] = local_50;
    param_2[5] = fStack_4c;
    param_2[6] = fStack_48;
    param_2[7] = fStack_44;
    param_2[8] = *unaff_EDI;
    param_2[9] = unaff_EDI[1];
    param_2[10] = unaff_EDI[2];
    param_2[0xb] = fVar1;
    return;
  }
  return;
}

