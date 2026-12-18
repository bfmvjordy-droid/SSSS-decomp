// rea decompile_all
// name: FUN_0092a990
// address: 0x92a990
// body: available
// range: 0x92a990-0x92abc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092a990(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_4 + 100) = 0xffffffff;
  *(undefined4 *)(param_4 + 0x14) = *param_2;
  *(undefined4 *)(param_4 + 0x60) = param_2[1];
  if (param_2[2] == 1) {
    *(undefined4 *)(param_4 + 0x18) = 1;
    *(undefined4 *)(param_4 + 0x1c) = param_2[3];
    *(undefined4 *)(param_4 + 0x20) = param_2[4];
    *(undefined4 *)(param_4 + 0x2c) = param_2[5];
    if (param_2[6] == 0) {
      *(undefined4 *)(param_4 + 0x4c) = 1;
    }
    else {
      *(undefined4 *)(param_4 + 0x4c) = param_2[6];
    }
    *(undefined4 *)(param_4 + 0x58) = param_2[7];
    *(undefined4 *)(param_4 + 0x34) = param_2[8];
    *(undefined4 *)(param_4 + 0x38) = param_2[9];
  }
  if (param_2[10] == 1) {
    *(undefined4 *)(param_4 + 100) = 0;
    *(undefined4 *)(param_4 + 0x6c) = param_2[0xc];
    *(undefined4 *)(param_4 + 0x68) = param_2[0xb];
    *(undefined4 *)(param_4 + 0x74) = param_2[0xd];
    if (param_2[0xe] == 0) {
      *(undefined4 *)(param_4 + 0x78) = 0;
    }
    else {
      *(undefined4 *)(param_4 + 0x78) = param_2[0xe];
    }
  }
  if (param_2[0xf] == 1) {
    *(undefined4 *)(param_4 + 0x2f0) = param_2[0x10];
  }
  if (param_3 != (int *)0x0) {
    if (*param_3 == 1) {
      iVar1 = FUN_00934c10(&DAT_01ffd4b8);
      if (iVar1 != -1) {
        *(int *)(param_4 + 0x6c + iVar1 * 0x14) = param_3[2];
        *(int *)(param_4 + 0x74 + iVar1 * 0x14) = param_3[3];
        *(int *)(param_4 + 0x68 + iVar1 * 0x14) = param_3[1];
        *(undefined4 *)(param_4 + 0x70 + iVar1 * 0x14) = 0;
        if (param_3[4] == 0) {
          *(undefined4 *)(param_4 + 0x78 + iVar1 * 0x14) = 0;
        }
        else {
          *(int *)(param_4 + 0x78 + iVar1 * 0x14) = param_3[4];
        }
      }
    }
    if (param_3[5] == 1) {
      *(undefined4 *)(param_4 + 0x2f4) = 1;
      *(int *)(param_4 + 0x2f8) = param_3[7];
      *(int *)(param_4 + 0x2fc) = param_3[8];
      *(int *)(param_4 + 0x318) = param_3[6];
      if (param_3[9] == 0) {
        *(undefined4 *)(param_4 + 0x31c) = 1;
      }
      else {
        *(int *)(param_4 + 0x31c) = param_3[9];
      }
      *(int *)(param_4 + 0x324) = param_3[10];
    }
  }
  return;
}

