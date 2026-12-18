// rea decompile_all
// name: FUN_00e36f30
// address: 0xe36f30
// body: available
// range: 0xe36f30-0xe3703a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e36f30(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *unaff_retaddr;
  undefined1 auStack_e [14];
  
  uVar6 = FUN_00e35490(param_2,param_3);
  piVar3 = (int *)(**(code **)(*param_4 + 0x28))(param_2);
  iVar5 = -1;
  if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0xc))(), iVar4 != param_3)) {
    iVar5 = FUN_009de3c0(uVar6,0xffffffff,0xffffffff);
  }
  iVar4 = FUN_009de3c0(uVar6,0,0);
  if ((iVar5 == -1) || (iVar4 == 1)) {
    iVar5 = FUN_009de3c0(uVar6,0xffffffff,0xffffffff);
  }
  if (iVar4 != 2) {
    iVar4 = 0;
    if (0 < (int)unaff_retaddr[1]) {
      piVar3 = (int *)*unaff_retaddr;
      do {
        if (((int)uVar6 == *piVar3) && ((int)((ulonglong)uVar6 >> 0x20) == piVar3[1]))
        goto LAB_00e36fed;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar4 < (int)unaff_retaddr[1]);
    }
    FUN_00e39bd0(auStack_e + -6);
  }
LAB_00e36fed:
  if (-1 < iVar5) {
    iVar5 = *(int *)(param_4[3] + iVar5 * 4);
    iVar4 = *(int *)(iVar5 + 0x14);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      iVar1 = *(int *)(iVar5 + 0x10);
      if (*(int *)(iVar1 + iVar4 * 8) == 7) {
        puVar2 = *(undefined4 **)(iVar1 + iVar4 * 8 + 4);
        FUN_00e36f30(unaff_retaddr,*puVar2,puVar2[1],param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}

