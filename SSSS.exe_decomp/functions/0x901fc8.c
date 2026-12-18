// rea decompile_all
// name: FUN_00901fc8
// address: 0x901fc8
// body: available
// range: 0x901fc8-0x90214b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00901fc8(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_ESI;
  int local_8;
  
  uVar3 = FUN_00e6bc26();
  iVar1 = unaff_ESI + 0x3c;
  iVar4 = FUN_0091fb60(iVar1,4);
  if (iVar4 == 0) {
    local_8 = 0;
  }
  else {
    iVar4 = FUN_0091fd04(iVar4);
    local_8 = FUN_0091fe5a(iVar1,4);
    local_8 = local_8 - *(int *)(iVar4 + 0x14);
  }
  iVar4 = FUN_0091fc1e(iVar1);
  *(int *)(unaff_ESI + 0x20) = iVar4 - local_8;
  uVar5 = FUN_0091fba8(iVar1,4);
  uVar6 = FUN_0091fba8(iVar1,3);
  *(undefined4 *)(unaff_ESI + 0x30) = uVar6;
  iVar4 = FUN_0091fba8(iVar1,2);
  *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + iVar4 + uVar5;
  iVar4 = FUN_0091fbeb(iVar1,4);
  if ((uVar5 < 2) || ((uint)(iVar4 - local_8) < uVar3)) {
    iVar4 = FUN_0091fba8(iVar1,3);
    if (iVar4 == 0) {
      local_8 = FUN_0091fe2d(iVar1,2);
      if (local_8 == 0) {
        return;
      }
      iVar4 = FUN_0091fcb9(local_8);
      iVar7 = FUN_0091fce0(local_8);
      puVar2 = (uint *)(unaff_ESI + 0x10);
      uVar3 = *puVar2;
      *puVar2 = *puVar2 + (iVar4 - iVar7);
      *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + (uint)CARRY4(uVar3,iVar4 - iVar7);
    }
    else {
      local_8 = FUN_0091fe2d(iVar1,3);
    }
    if (local_8 != 0) {
      iVar4 = FUN_009215f1(*(undefined4 *)(unaff_ESI + 0xd4),0);
      if (iVar4 == 0) {
        FUN_0091ebbb(0,"E2010052905:Integrity violation");
      }
      else {
        uVar6 = FUN_0091fcb9(local_8);
        FUN_00921783(iVar4,uVar6);
        uVar6 = FUN_0091fca4(local_8);
        FUN_00921742(iVar4,0,uVar6);
        uVar6 = FUN_0091fce0(local_8);
        FUN_009217bb(iVar4,uVar6);
        uVar6 = FUN_0091fd04(local_8);
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
        FUN_0091fcf6(local_8,iVar4);
        FUN_0092164a(*(undefined4 *)(unaff_ESI + 0xd4),1,iVar4);
        FUN_0091fdab(iVar1,local_8,4);
      }
    }
  }
  return;
}

