// rea decompile_all
// name: FUN_00745420
// address: 0x745420
// body: available
// range: 0x745420-0x74554b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00745420(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_00745290();
  if ((*(byte *)(param_1 + 0x134) & 2) != 0) {
LAB_00745537:
    FUN_00742750(param_1);
    return 1;
  }
  iVar1 = FUN_00742960(param_1,param_3,param_4);
  if (iVar1 != 0) {
    uVar2 = FUN_00743b60(1,0);
    iVar3 = FUN_00428660(0,0xffffffff,0,uVar2,0,0);
    *(int *)(param_1 + 0xe4) = iVar3;
    if (iVar3 != 0) {
      FUN_00425240(param_2);
      FUN_006a4f00(param_2,"VfxControl::CreateObjectEffect chara=%d, data=%d, res=%d\n",
                   (int)*(short *)(param_1 + 0x192),param_3,param_4);
      param_4 = (int *)(param_1 + 0xe8);
      iVar3 = 0;
      do {
        if (*param_4 == 0) {
          if (*(int *)(iVar1 + 0xc) <= iVar3 + 2) break;
          uVar2 = FUN_00743b90(iVar3 + 2,0);
          iVar5 = (-(uint)(iVar3 != 0) & 0xfffffffd) + 3;
          iVar4 = FUN_00437080(0,0xffffffff,0,iVar5);
          *param_4 = iVar4;
          FUN_00435410(uVar2);
          if ((iVar5 == 3) && ((*(byte *)(param_1 + 0x198) & 8) != 0)) {
            FUN_00742e10(4);
          }
        }
        param_4 = param_4 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 2);
      goto LAB_00745537;
    }
  }
  return 0;
}

