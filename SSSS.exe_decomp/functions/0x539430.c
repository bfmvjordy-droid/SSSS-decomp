// rea decompile_all
// name: FUN_00539430
// address: 0x539430
// body: available
// range: 0x539430-0x5395a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00539430(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    FUN_0052af50();
    iVar2 = FUN_00539d30(0x38);
    if (iVar2 != 0) {
      FUN_00527780(1);
    }
    uVar1 = FUN_00539d30(0x39);
    *(undefined4 *)(in_ECX + 0x58) = uVar1;
    FUN_00528f60(1);
    FUN_0052b3e0(5);
    FUN_0052b060(1);
    iVar2 = FUN_00539340();
    *(int *)(in_ECX + 0x50) = iVar2;
    FUN_0052c0c0((iVar2 == 0) * '\x02' + '`',0x3f800000,0xbf800000,0xbf800000,0);
    FUN_00528ed0();
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    break;
  case 1:
    iVar2 = FUN_00529830();
    if (iVar2 == 0) break;
    *(undefined4 *)(in_ECX + 0x54) = 1;
    uVar1 = FUN_00539d30(0x3c);
    FUN_005281c0(uVar1);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  case 2:
    iVar2 = FUN_0052bfe0();
    if (iVar2 != 0) {
      FUN_00538f40();
      uVar1 = FUN_00539d30(0x3d);
      FUN_005281c0(uVar1);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
switchD_00539445_caseD_3:
      iVar2 = FUN_0052bfe0();
      if (iVar2 != 0) {
        FUN_00528f60(0);
        iVar2 = FUN_0052aa90();
        if (iVar2 == 0) {
          uVar1 = FUN_0052c790(0x11,0);
          return uVar1;
        }
        uVar1 = FUN_0052c790(0x10 - (uint)(*(int *)(in_ECX + 0x50) != 0),0);
        return uVar1;
      }
    }
    FUN_00533780(1);
    FUN_00529830();
    break;
  case 3:
    goto switchD_00539445_caseD_3;
  }
  iVar2 = FUN_005278a0(0);
  if (iVar2 == 0) {
    if (*(int *)(in_ECX + 0x54) != 0) {
      FUN_0052af50();
    }
    if (*(int *)(in_ECX + 0x58) != 0) {
      FUN_00527760(1);
    }
    FUN_00527840(1);
    FUN_00538670(1);
  }
  return 0;
}

