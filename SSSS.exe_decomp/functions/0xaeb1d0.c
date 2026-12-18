// rea decompile_all
// name: FUN_00aeb1d0
// address: 0xaeb1d0
// body: available
// range: 0xaeb1d0-0xaeb237 inclusive
// range: 0xaeb240-0xaeb2db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aeb1d0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) < 1) {
    if (0 < param_3) {
      param_2 = param_2 + 8;
      do {
        param_2[-8] = DAT_01b05790;
        param_2[-7] = DAT_01b05794;
        param_2[-6] = DAT_01b05798;
        param_2[-5] = DAT_01b0579c;
        param_2[-4] = DAT_01b057a0;
        param_2[-3] = DAT_01b057a4;
        param_2[-2] = DAT_01b057a8;
        param_2[-1] = DAT_01b057ac;
        *param_2 = DAT_01b057b0;
        param_2[1] = DAT_01b057b4;
        param_2[2] = DAT_01b057b8;
        param_2[3] = DAT_01b057bc;
        param_2[4] = DAT_01b057c0;
        param_2[5] = DAT_01b057c4;
        param_2[6] = DAT_01b057c8;
        param_2[7] = DAT_01b057cc;
        param_2 = param_2 + 0x10;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else if (0 < param_3) {
    param_3 = param_3 * 4;
    puVar1 = (undefined4 *)(param_1 * 0x40 + *(int *)(in_ECX + 0x14));
    if (param_3 != 0) {
      do {
        *param_2 = *puVar1;
        param_2[1] = puVar1[1];
        param_2[2] = puVar1[2];
        param_2[3] = puVar1[3];
        param_2 = param_2 + 4;
        puVar1 = puVar1 + 4;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}

