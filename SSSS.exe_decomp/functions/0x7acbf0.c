// rea decompile_all
// name: FUN_007acbf0
// address: 0x7acbf0
// body: available
// range: 0x7acbf0-0x7acd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007acbf0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_00729a10();
  piVar1 = (int *)FUN_005ef120(0);
  if (0 < DAT_01fde4fc) {
    iVar4 = 0;
    if (0 < DAT_01fde4fc) {
      puVar3 = (undefined4 *)(DAT_01fde518 + 0x18);
      iVar2 = DAT_01fde4fc;
      do {
        if (puVar3[-3] != 0) {
          (**(code **)(*piVar1 + 0x10))(puVar3[-1],*puVar3,1);
          iVar2 = DAT_01fde4fc;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 0x17;
      } while (iVar4 < iVar2);
    }
    if (DAT_01fde500 == 0) {
      free(DAT_01fde504);
      free(DAT_01fde508);
      free(DAT_01fde50c);
      free(DAT_01fde510);
      free(DAT_01fde514);
      iVar4 = 0;
      if (0 < DAT_01fde4fc) {
        puVar3 = (undefined4 *)(DAT_01fde518 + 0x58);
        do {
          free((void *)*puVar3);
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 0x17;
        } while (iVar4 < DAT_01fde4fc);
      }
      free((void *)DAT_01fde518);
      DAT_01fde4fc = 0;
      DAT_01fde500 = 0;
      return;
    }
    FUN_00542fc0(DAT_01fde504);
    FUN_00542fc0(DAT_01fde508);
    FUN_00542fc0(DAT_01fde50c);
    FUN_00542fc0(DAT_01fde510);
    FUN_00542fc0(DAT_01fde514);
    iVar4 = 0;
    if (0 < DAT_01fde4fc) {
      puVar3 = (undefined4 *)(DAT_01fde518 + 0x58);
      do {
        FUN_00542fc0(*puVar3);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 0x17;
      } while (iVar4 < DAT_01fde4fc);
    }
    FUN_00542fc0(DAT_01fde518);
    DAT_01fde4fc = 0;
    DAT_01fde500 = 0;
  }
  return;
}

