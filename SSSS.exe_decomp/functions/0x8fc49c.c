// rea decompile_all
// name: FUN_008fc49c
// address: 0x8fc49c
// body: available
// range: 0x8fc49c-0x8fc559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fc49c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = param_4;
  FUN_0091f259(param_4,param_5);
  uVar1 = param_4 + 7;
  param_4 = param_2 * 2;
  DAT_01ff49e8 = 0;
  DAT_01ff49ec = 0;
  _DAT_01ff49f0 = 0;
  if (0 < param_4) {
    uVar1 = uVar1 & 0xfffffff8;
    uVar4 = 0;
    do {
      DAT_01ff49ec = uVar1;
      *(undefined4 *)(DAT_01ff49ec + 4) = 0;
      *(uint *)DAT_01ff49ec = DAT_01ff49ec;
      if (uVar4 == 0) {
        DAT_01ff49e8 = DAT_01ff49ec;
      }
      else {
        *(undefined4 *)(DAT_01ff49ec + 4) = 0;
        *(uint *)(uVar4 + 4) = DAT_01ff49ec;
      }
      *(undefined4 *)(DAT_01ff49ec + 8) = 0xffffffff;
      _DAT_01ff49f0 = _DAT_01ff49f0 + 1;
      *(undefined4 *)(DAT_01ff49ec + 0xc) = 0;
      param_4 = param_4 + -1;
      uVar1 = DAT_01ff49ec + 0x10;
      uVar4 = DAT_01ff49ec;
    } while (param_4 != 0);
  }
  iVar3 = FUN_008fadad();
  DAT_01ff49e0 = (undefined4 *)(iVar3 + 7U & 0xfffffff8);
  DAT_01ff49e0[5] = DAT_01ff49e0 + 0xe;
  DAT_01ff49e0[7] = param_5;
  DAT_01ff49e0[6] = iVar2;
  DAT_01ff49e0[8] = param_1;
  *DAT_01ff49e0 = 0;
  DAT_01ff49e0[1] = 0;
  DAT_01ff49e0[2] = 0;
  DAT_01ff49e0[9] = param_2;
  DAT_01ff49e4 = &DAT_01ff49a8;
  return;
}

