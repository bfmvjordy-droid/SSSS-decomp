// rea decompile_all
// name: FUN_00745600
// address: 0x745600
// body: available
// range: 0x745600-0x74589d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00745600(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar1 = (int *)FUN_00451310();
  iVar2 = FUN_00745290();
  iVar3 = FUN_00739d40();
  iVar4 = FUN_00742960(param_1,(int)*(short *)(param_1 + 0x182),param_2);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = FUN_00735980(param_1);
  if (iVar5 != 0) {
    iVar6 = FUN_007421b0(param_1,iVar5);
    if (((*(ushort *)(iVar6 + 0x12) & 0x200) == 0) || (*(short *)(iVar5 + 0xb6) != 1)) {
      if (*(short *)(iVar5 + 0xb6) == 6) {
        iVar5 = *(int *)(param_1 + 0x130) * 0x34 +
                *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0xf0 + iVar3);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0x90 + iVar5 * 4);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar3 + 0xd0 + iVar5 * 4);
        FUN_00742750(param_1);
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe4);
      }
      else {
        if (*(short *)(iVar5 + 0xb6) != 7) goto LAB_0074578a;
        iVar5 = *(int *)(param_1 + 0x130) * 0x34 +
                *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0xf4 + iVar3);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar3 + 0xb0 + iVar5 * 4);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar3 + 0xd0 + iVar5 * 4);
        FUN_00742750(param_1);
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe4);
      }
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 2;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    else {
      uVar7 = FUN_00743610(*(undefined4 *)(param_1 + 0x130),(int)*(short *)(param_1 + 0x180),
                           (int)*(short *)(iVar5 + 0xba));
      iVar3 = FUN_00745420(param_1,uVar7,(int)*(short *)(iVar5 + 0xba),2);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe4);
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
  }
LAB_0074578a:
  (**(code **)(*piVar1 + 0x2c))((uint *)(iVar2 + 0x558));
  if ((((*(uint *)(iVar2 + 0x558) < *(int *)(iVar2 + 0x538) - 10U) &&
       (*(uint *)(iVar2 + 0x55c) < *(int *)(iVar2 + 0x53c) - 0x14U)) &&
      (*(uint *)(iVar2 + 0x560) < *(int *)(iVar2 + 0x540) - 2000U)) &&
     (*(uint *)(iVar2 + 0x564) < *(int *)(iVar2 + 0x544) - 2000U)) {
    if (*(int **)(param_1 + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x110) + 0x14))(1);
      *(undefined4 *)(param_1 + 0x110) = 0;
    }
    iVar2 = FUN_004046a0(0x10,0,0xffffffff,0);
    if (iVar2 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00743c80(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104),0);
    }
    *(undefined4 *)(param_1 + 0x110) = uVar7;
    iVar2 = (**(code **)(*piVar1 + 8))(iVar4,uVar7,0x3f800000,0);
    *(int *)(param_1 + 0x10c) = iVar2;
    if (iVar2 != 0) {
      FUN_00743880(param_1,0x3f800000,3);
      FUN_00743810(param_1,*(undefined4 *)(param_1 + 0x104));
      return 1;
    }
  }
  return 0;
}

