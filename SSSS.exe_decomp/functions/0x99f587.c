// rea decompile_all
// name: FUN_0099f587
// address: 0x99f587
// body: available
// range: 0x99f587-0x99f657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099f587(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  undefined8 uVar4;
  
  iVar2 = *(int *)(unaff_ESI + 0x194);
  uVar3 = iVar2 - 1;
  uVar4 = __aulldiv(uVar3 + param_2,((int)uVar3 >> 0x1f) + param_3 + (uint)CARRY4(uVar3,param_2),
                    iVar2,iVar2 >> 0x1f);
  uVar4 = __allmul(uVar4,iVar2,iVar2 >> 0x1f);
  iVar2 = FUN_0099dfed();
  if (iVar2 == 2) {
    uVar3 = *(uint *)(unaff_ESI + 0x150);
    iVar2 = *(int *)(unaff_ESI + 0x154);
  }
  else {
    piVar1 = (int *)(unaff_ESI + 0x144);
    if (*piVar1 == 0) {
      FUN_0099c013(*(undefined4 *)(unaff_ESI + 4),piVar1);
    }
    uVar3 = *(uint *)(unaff_ESI + 0x150);
    iVar2 = *(int *)(unaff_ESI + 0x154);
    if (*piVar1 != 0) {
      FUN_0099d20c(*(undefined4 *)(unaff_ESI + 4),*piVar1,*(undefined4 *)(unaff_ESI + 0x158),
                   uVar3 + *(uint *)(unaff_ESI + 0x148),
                   iVar2 + *(int *)(unaff_ESI + 0x14c) +
                   (uint)CARRY4(uVar3,*(uint *)(unaff_ESI + 0x148)),param_2,param_3,param_1,uVar4);
      return;
    }
  }
  FUN_0099d0f0(*(undefined4 *)(unaff_ESI + 4),0,*(undefined4 *)(unaff_ESI + 0x158),
               uVar3 + *(uint *)(unaff_ESI + 0x148),
               iVar2 + *(int *)(unaff_ESI + 0x14c) +
               (uint)CARRY4(uVar3,*(uint *)(unaff_ESI + 0x148)),param_2,param_3,param_1,uVar4);
  return;
}

