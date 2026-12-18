// rea decompile_all
// name: FUN_007ddee0
// address: 0x7ddee0
// body: available
// range: 0x7ddee0-0x7ddfc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007ddee0(int param_1,float param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (param_2 < 1.0) {
    return 0;
  }
  iVar3 = FUN_007de500(*(undefined4 *)(in_ECX + 0x10),param_1);
  if (param_3 == -1) {
    iVar1 = *(int *)(param_1 + 4);
    iVar5 = iVar1 >> 1;
    while( true ) {
      iVar4 = iVar1 + 1;
      iVar1 = iVar4 >> 1;
      if (iVar1 < 2) break;
      fVar2 = (float)(int)*(short *)(iVar3 + iVar5 * 4);
      iVar4 = iVar4 >> 2;
      if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
        iVar4 = -iVar4;
      }
      iVar5 = iVar5 + iVar4;
    }
    fVar2 = (float)(int)*(short *)(iVar3 + iVar5 * 4);
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      return iVar5 + -1;
    }
    return iVar5;
  }
  while( true ) {
    fVar2 = (float)(int)*(short *)(iVar3 + param_3 * 4);
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      param_3 = param_3 + -1;
    }
    else {
      if (param_2 < (float)(int)*(short *)(iVar3 + 4 + param_3 * 4)) {
        return param_3;
      }
      param_3 = param_3 + 1;
    }
    if (param_3 < 1) break;
    if (*(int *)(param_1 + 4) + -1 <= param_3) {
      return *(int *)(param_1 + 4) + -1;
    }
  }
  return 0;
}

