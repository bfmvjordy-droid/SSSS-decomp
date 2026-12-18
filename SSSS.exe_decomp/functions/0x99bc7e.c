// rea decompile_all
// name: FUN_0099bc7e
// address: 0x99bc7e
// body: available
// range: 0x99bc7e-0x99bd1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099bc7e(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                 int param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  if (DAT_0229fa60 == (code *)0x0) {
    return;
  }
  iVar2 = 0;
  iVar3 = 0;
  if (param_3 == 1) {
    uVar1 = 4;
  }
  else if (param_3 == 2) {
    uVar1 = 5;
  }
  else {
    if (param_3 == 3) {
      uVar1 = 6;
    }
    else {
      if (param_3 != 4) {
        if (param_3 == 5) {
          uVar1 = 8;
        }
        else if (param_3 == 6) {
          uVar1 = 9;
        }
        goto LAB_0099bcd7;
      }
      uVar1 = 7;
    }
    iVar2 = param_5 - *(uint *)(param_1 + 0x108);
    iVar3 = (param_6 - *(int *)(param_1 + 0x10c)) - (uint)(param_5 < *(uint *)(param_1 + 0x108));
  }
LAB_0099bcd7:
  (*DAT_0229fa60)(DAT_0229fa64,*(undefined4 *)(param_1 + 0xc0),uVar1,*(undefined4 *)(param_1 + 0xf0)
                  ,*(undefined4 *)(param_1 + 0xec),iVar2,iVar3,param_7,param_7 >> 0x1f,param_4,
                  param_5,param_6,*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xb8));
  return;
}

