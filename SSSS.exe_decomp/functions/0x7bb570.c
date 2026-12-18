// rea decompile_all
// name: FUN_007bb570
// address: 0x7bb570
// body: available
// range: 0x7bb570-0x7bb6e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bb570(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))();
  iVar1 = piVar4[1];
  iVar2 = *piVar4;
  iVar3 = piVar4[4];
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x34) == 0)) {
    return;
  }
  iVar5 = 0;
  if (*(int *)(iVar2 + 0x24) != 0) {
    iVar5 = *(int *)(iVar2 + 0x24);
  }
  if (*(int *)(iVar2 + 0x7c) != 0) {
    FUN_007907d0(iVar1);
  }
  if (*(int *)(iVar2 + 0x78) != 0) {
    FUN_00790880(iVar1);
  }
  if (iVar5 == 0) {
    return;
  }
  uVar8 = 0;
  iVar5 = FUN_00770010(0);
  FUN_00770d80(*(undefined4 *)(iVar5 + 4),uVar8);
  FUN_007ba5e0(iVar3,piVar4[2]);
  FUN_007bb270(piVar4[2],iVar2);
  FUN_005708c0(iVar1,0);
  FUN_005708f0(iVar1);
  FUN_00570920(iVar1);
  FUN_00774d40();
  iVar1 = *(int *)(iVar2 + 0x50);
  if (iVar1 == 0) {
    uVar8 = 0x3f800000;
    uVar7 = *(undefined4 *)(iVar2 + 0x70);
    uVar6 = 0;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        FUN_007ba040(iVar2 + 0x60,*(undefined4 *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x74));
      }
      goto LAB_007bb6bb;
    }
    uVar8 = *(undefined4 *)(iVar2 + 0x74);
    uVar7 = *(undefined4 *)(iVar2 + 0x70);
    uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x54) * 0x1c0 + 0x24 + in_ECX);
  }
  FUN_007ba020(uVar6,uVar7,uVar8);
LAB_007bb6bb:
  FUN_00774fc0(piVar4[2],0);
  FUN_0076fa30();
  return;
}

