// rea decompile_all
// name: FUN_00745d80
// address: 0x745d80
// body: available
// range: 0x745d80-0x745ee0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00745d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_004d1bd0();
  FUN_00745290();
  iVar2 = FUN_00742960(param_1,(int)*(short *)(param_1 + 0x182),param_2);
  if ((iVar2 != 0) && (iVar3 = FUN_00742e80(), iVar3 != 0)) {
    iVar2 = (**(code **)(*piVar1 + 0x14))(iVar2,param_3,0);
    *(int *)(param_1 + 0xe0) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00735980(param_1);
      if (((iVar2 != 0) &&
          (iVar3 = FUN_007421b0(param_1,iVar2), (*(ushort *)(iVar3 + 0x12) & 0x200) != 0)) &&
         (*(short *)(iVar2 + 0xb6) == 1)) {
        uVar4 = FUN_00743610(*(undefined4 *)(param_1 + 0x130),(int)*(short *)(param_1 + 0x180),
                             (int)*(short *)(iVar2 + 0xba));
        iVar3 = FUN_00745420(param_1,uVar4,(int)*(short *)(iVar2 + 0xba),2);
        if (iVar3 == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe4);
        *(undefined4 *)(param_1 + 0xf8) = 0;
        uVar4 = FUN_00742b00(*(undefined4 *)(iVar2 + 0x44));
        uVar4 = FUN_00425180(uVar4);
        *(undefined4 *)(param_1 + 0x168) = uVar4;
        uVar4 = FUN_00742b00(*(undefined4 *)(iVar2 + 0x48));
        uVar4 = FUN_00425180(uVar4);
        *(undefined4 *)(param_1 + 0x16c) = uVar4;
      }
      FUN_00743880(param_1,0x3f800000,0);
      FUN_00743810(param_1,*(undefined4 *)(param_1 + 0x104));
      FUN_00742750(param_1);
      return 1;
    }
  }
  return 0;
}

