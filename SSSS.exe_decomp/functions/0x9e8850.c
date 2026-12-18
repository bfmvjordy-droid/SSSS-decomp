// rea decompile_all
// name: FUN_009e8850
// address: 0x9e8850
// body: available
// range: 0x9e8850-0x9e8987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e8850(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_009e7900(param_1,param_2);
  if (param_5 < 0) {
    param_5 = (int)uVar6;
  }
  else if ((int)uVar6 < param_5) {
    return;
  }
  if ((int)((ulonglong)uVar6 >> 0x20) == 0x20) {
    iVar5 = 0;
    if (3 < param_5) {
      iVar4 = (param_5 - 4U >> 2) + 1;
      iVar5 = iVar4 * 4;
      puVar1 = (undefined4 *)(param_3 + 8);
      puVar2 = (undefined2 *)(param_4 + 4);
      do {
        puVar2[-2] = (short)((uint)puVar1[-2] >> 0x10);
        puVar2[-1] = (short)((uint)puVar1[-1] >> 0x10);
        *puVar2 = (short)((uint)*puVar1 >> 0x10);
        iVar4 = iVar4 + -1;
        puVar2[1] = (short)((uint)puVar1[1] >> 0x10);
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (iVar4 != 0);
    }
    if (iVar5 < param_5) {
      do {
        iVar4 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *(short *)(param_4 + -2 + iVar5 * 2) =
             (short)((uint)*(undefined4 *)(param_3 + iVar4) >> 0x10);
      } while (iVar5 < param_5);
      return;
    }
  }
  else {
    iVar5 = 0;
    if (3 < param_5) {
      iVar4 = (param_5 - 4U >> 2) + 1;
      iVar5 = iVar4 * 4;
      puVar1 = (undefined4 *)(param_4 + 4);
      puVar3 = (undefined4 *)(param_3 + 0xc);
      do {
        puVar1[-1] = puVar3[-3];
        iVar4 = iVar4 + -1;
        *puVar1 = *(undefined4 *)((param_3 - param_4) + -0x10 + (int)(puVar1 + 4));
        puVar1[1] = puVar3[-1];
        puVar1[2] = *puVar3;
        puVar1 = puVar1 + 4;
        puVar3 = puVar3 + 4;
      } while (iVar4 != 0);
    }
    if (iVar5 < param_5) {
      param_5 = param_5 - iVar5;
      puVar1 = (undefined4 *)(param_4 + iVar5 * 4);
      do {
        param_5 = param_5 + -1;
        *puVar1 = *(undefined4 *)((param_3 - param_4) + (int)puVar1);
        puVar1 = puVar1 + 1;
      } while (param_5 != 0);
    }
  }
  return;
}

