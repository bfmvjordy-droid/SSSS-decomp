// rea decompile_all
// name: FUN_00997590
// address: 0x997590
// body: available
// range: 0x997590-0x997725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00997590(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  _DAT_0229f4ec = "\nCriFsBinder/PCx86 Ver.1.02.70 Build:Feb  6 2015 20:33:24\n";
  if (DAT_0229f5e0 == (undefined *)0x0) {
    if (param_1 < 0) {
      FUN_0091ebbb(0,"W2008071601:The numder of binder must be larger or equal zero.");
    }
    else {
      iVar1 = FUN_00996064();
      if ((iVar1 == 0) && (param_1 != 0)) {
        iVar1 = FUN_00995fd7(param_1,param_2);
        if (iVar1 <= param_4) {
          puVar3 = (undefined4 *)(param_3 + 0x1fU & 0xffffffe0);
          DAT_01b046b0 = 1;
          DAT_0229fa34 = 0;
          iVar1 = param_1;
          DAT_0229f614 = puVar3;
          if (0 < param_1) {
            do {
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3 = puVar3 + 2;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          uVar4 = (int)puVar3 + 0x1fU & 0xffffffe0;
          memset(&DAT_0229f440,0,0x40);
          memset(&DAT_0229f4c8,0,0x10);
          _DAT_0229f440 = 0;
          _DAT_0229f448 = 0;
          _DAT_0229f464 = 0;
          _DAT_0229f444 = uVar4;
          FUN_00995d23();
          _DAT_0229f4cc = param_3;
          _DAT_0229f47c = &DAT_0229f4c8;
          _DAT_0229f458 = 1;
          _DAT_0229f45c = 7;
          _DAT_0229f460 = 2;
          _DAT_0229f4d0 = param_4;
          _DAT_0229f4c8 = 0;
          DAT_0229f5ec = 0;
          DAT_0229f5f0 = 0;
          DAT_0229f5f4 = 0;
          DAT_0229f5f8 = 0;
          DAT_0229f5fc = 0;
          DAT_0229f600 = 0;
          _DAT_0229f4d4 = uVar4;
          if (param_1 < 1) {
            DAT_0229f5e4 = 0;
          }
          else {
            DAT_0229f5e4 = FUN_00995d81(param_2);
          }
          DAT_0229f5e0 = &DAT_0229f440;
          DAT_0229f5e8 = param_2;
          FUN_009970d2(0,0,0);
          return DAT_0229f5e4;
        }
        FUN_0091ebbb(0,"E2008071602:The designate work size is too small.");
        FUN_00996007();
      }
    }
    uVar2 = 0;
  }
  else {
    FUN_0091ebbb(1,"W2008071691:The binder module has already been initialized.");
    uVar2 = DAT_0229f5e4;
  }
  return uVar2;
}

