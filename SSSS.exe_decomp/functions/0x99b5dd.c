// rea decompile_all
// name: FUN_0099b5dd
// address: 0x99b5dd
// body: available
// range: 0x99b5dd-0x99b68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099b5dd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2008110401",0xfffffffe);
  }
  else {
    iVar4 = FUN_009a6781(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x24),param_2,param_3,param_4,param_5,param_6);
    if (iVar4 == 0) {
      do {
        FUN_009a6134(*(undefined4 *)(iVar3 + 4),&param_1);
        if (param_1 == 2) {
          iVar4 = FUN_009a6184(*(undefined4 *)(iVar3 + 4),&local_c);
          if (iVar4 != 0) {
            return;
          }
          puVar1 = (uint *)(iVar3 + 0x20);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + local_c;
          *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + local_8 + (uint)CARRY4(uVar2,local_c);
          iVar4 = *(int *)(iVar3 + 0x24);
          if (iVar4 < *(int *)(iVar3 + 0xc)) {
            return;
          }
          if ((*(int *)(iVar3 + 0xc) < iVar4) || (*(uint *)(iVar3 + 8) < *(uint *)(iVar3 + 0x20))) {
            *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 0x20);
            *(int *)(iVar3 + 0xc) = iVar4;
            return;
          }
          return;
        }
      } while (param_1 != 3);
      FUN_009a65d0(*(undefined4 *)(iVar3 + 4));
    }
  }
  return;
}

