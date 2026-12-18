// rea decompile_all
// name: FUN_00e6dcc7
// address: 0xe6dcc7
// body: available
// range: 0xe6dcc7-0xe6dd7a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6dcc7(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = iVar2 - param_1;
  do {
    local_8 = local_8 + 1;
    iVar3 = iVar3 + 0x1a +
            (uint)*(ushort *)(iVar2 + 0x10) + (uint)*(ushort *)(iVar2 + 0xe) + *(int *)(iVar2 + 8);
    FUN_00e6d9f1("%05d: MBLK:%08xH(%08xH) ",local_8,iVar2,*(ushort *)(iVar2 + 0xe) + 0x1a & 0xffff);
    FUN_00e6d9f1("PTR:%08xH(%08xH) ",*(ushort *)(iVar2 + 0xe) + 0x1a + iVar2,
                 *(undefined4 *)(iVar2 + 8));
    FUN_00e6d9f1("%s %s ",(&PTR_DAT_01ed6dec)[*(byte *)(iVar2 + 0xd)],
                 (&PTR_DAT_01ed6de4)[*(byte *)(iVar2 + 0xc)]);
    puVar1 = *(undefined **)(iVar2 + 0x12);
    if (*(undefined **)(iVar2 + 0x12) == (undefined *)0x0) {
      puVar1 = PTR_s__no_name__01ed6de0;
    }
    FUN_00e6d9f1("\"%s\"\r\n",puVar1);
    iVar2 = *(int *)(iVar2 + 4);
  } while (iVar2 != 0);
  FUN_00e6d9f1("TotalMemory = %08xH CurrentMemory = %08xH PeakSize = %08xH\r\n\r\n",iVar3,
               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  return;
}

