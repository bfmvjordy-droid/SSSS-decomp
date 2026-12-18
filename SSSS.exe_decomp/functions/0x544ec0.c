// rea decompile_all
// name: FUN_00544ec0
// address: 0x544ec0
// body: available
// range: 0x544ec0-0x544fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00544ec0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x130) != 0) {
    if (param_3 == 0) {
      *(undefined4 *)(in_ECX + 0x184) = 1;
    }
    else if (param_3 == 1) {
      *(undefined4 *)(in_ECX + 0x184) = 2;
    }
    else if (param_3 == 2) {
      *(undefined4 *)(in_ECX + 0x184) = 3;
    }
    FUN_00542c40(param_4);
    FUN_00544e00(param_1,param_2,param_5,param_6);
    FUN_00542cb0();
    fVar3 = (float10)FUN_00540350();
    fVar1 = (float)fVar3;
    fVar3 = (float10)FUN_00543020();
    iVar2 = FUN_0053f4b0(1);
    if (0 < iVar2) {
      fVar1 = fVar1 - (float)(iVar2 * 2);
    }
    if (fVar1 <= (float)fVar3) {
      if (*(int *)(in_ECX + 0x1bc) != 0) {
        if (param_3 == 0) {
          *(undefined4 *)(in_ECX + 0x1c0) = 0;
        }
        else if (param_3 == 1) {
          *(float *)(in_ECX + 0x1c0) = ((float)fVar3 - fVar1) * 0.5;
        }
        FUN_007ca3b0(in_ECX + 0x1c0);
        return;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1d0) = 0;
    }
  }
  return;
}

