// rea decompile_all
// name: FUN_005284c0
// address: 0x5284c0
// body: available
// range: 0x5284c0-0x5285c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005284c0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(in_ECX + 4);
  bVar1 = true;
  if (iVar2 == 0) {
    FUN_0052af50();
    FUN_00607c90();
    uVar6 = 0;
    uVar3 = 1;
    FUN_00528170(1,0);
    FUN_0079e960(uVar3,uVar6);
    FUN_00528f40(0,0x12,0);
    FUN_0052c010(*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),1);
    bVar1 = false;
    FUN_0052b3e0(1);
    uVar7 = 0;
    uVar5 = 0xbf800000;
    uVar4 = 0xbf800000;
    uVar6 = 0x3f800000;
    uVar3 = FUN_0052b2e0(*(undefined4 *)(in_ECX + 0x50));
    FUN_0052c0c0(uVar3,uVar6,uVar4,uVar5,uVar7);
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        iVar2 = FUN_00529830();
        if (iVar2 != 0) {
          uVar6 = 0;
          uVar3 = FUN_0052b220(0);
          uVar3 = FUN_0052c790(uVar3,uVar6);
          return uVar3;
        }
      }
      goto LAB_00528596;
    }
    iVar2 = FUN_0052b720(10);
    if (iVar2 == 0) goto LAB_00528596;
    FUN_0052aea0(0,0x13,0);
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
LAB_00528596:
  iVar2 = FUN_005278a0(0);
  if ((iVar2 == 0) && (bVar1)) {
    FUN_0052c010(*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),0);
  }
  return 0;
}

