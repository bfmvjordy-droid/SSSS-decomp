// rea decompile_all
// name: FUN_00605fc0
// address: 0x605fc0
// body: available
// range: 0x605fc0-0x6060c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00605fc0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  uVar1 = FUN_005141d0();
  if (uVar1 == 0x13) {
    iVar2 = FUN_00603840();
    uVar1 = 0;
    if (iVar2 != 0) {
      FUN_00518cc0(param_3);
      FUN_00518cc0(param_4);
      iVar2 = FUN_0051c760(param_1);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_0053b000();
        uVar4 = FUN_0053b000(uVar3);
        uVar1 = FUN_005f83c0(param_2,param_3,uVar4,uVar3);
        if ((char)uVar1 != '\0') {
          if ((*(uint *)(param_2 + 0x3c) & 2) == 0) {
            if ((*(uint *)(param_2 + 0x3c) & 1) == 0) {
              uVar3 = 0xffffffff;
            }
            else {
              uVar3 = param_3;
            }
            FUN_006033b0((float)*(int *)(param_2 + 0x1c),0,1,uVar3);
          }
          else {
            fVar5 = (float10)FUN_005040a0(*(undefined4 *)(param_2 + 0x1c));
            FUN_00603390(*(undefined4 *)(param_2 + 0x38),(float)fVar5);
          }
          uVar1 = FUN_00605ee0(param_1,param_3,1,0xbf800000,0xffffffff,
                               (*(uint *)(param_2 + 0x3c) >> 2 & 1) != 0,1,0);
          return uVar1;
        }
      }
      return uVar1 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}

