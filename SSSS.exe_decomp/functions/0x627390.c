// rea decompile_all
// name: FUN_00627390
// address: 0x627390
// body: available
// range: 0x627390-0x62745a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00627390(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int in_ECX;
  uint uVar7;
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar3 = *(int *)(in_ECX + 0x164);
  if (iVar3 == -1) {
    return 0;
  }
  iVar2 = FUN_00622d80();
  if (iVar2 == 0) {
    return (uint)(param_2 == iVar3);
  }
  iVar3 = FUN_00622ea0();
  if (iVar3 == 0) {
    return 1;
  }
  uVar7 = 0;
  puVar4 = (undefined4 *)FUN_006233d0(local_c);
  local_8 = *puVar4;
  uVar5 = FUN_006233f0(local_c);
  cVar1 = FUN_00625560(uVar5);
  if (cVar1 != '\0') {
    do {
      puVar6 = (uint *)FUN_00620a30();
      if (((*puVar6 & 0xf) == param_2 + 1U) && ((*puVar6 & 0xffff0000) == 0)) {
        uVar7 = uVar7 + 1;
      }
      FUN_00620a40();
      uVar5 = FUN_006233f0(local_c);
      cVar1 = FUN_00625560(uVar5);
    } while (cVar1 != '\0');
  }
  return uVar7;
}

