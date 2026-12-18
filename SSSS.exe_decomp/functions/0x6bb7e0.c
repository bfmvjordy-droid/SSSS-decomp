// rea decompile_all
// name: FUN_006bb7e0
// address: 0x6bb7e0
// body: available
// range: 0x6bb7e0-0x6bb8e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006bb7e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined2 *puVar7;
  int local_c;
  int local_8;
  
  iVar1 = FUN_006bade0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_006b9ea0();
  iVar1 = in_ECX + 0x504 + iVar1 * 0x12;
  uVar2 = FUN_006b9680();
  iVar3 = FUN_006bb250(iVar1,uVar2);
  if (-1 < iVar3) {
    if (iVar3 < 7) {
      puVar4 = (undefined2 *)(iVar1 + iVar3 * 2);
      puVar7 = puVar4;
      for (iVar3 = 7 - iVar3; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar7 = puVar7 + 1;
      }
    }
    *(undefined2 *)(iVar1 + 0xe) = 0;
    return 1;
  }
  uVar2 = FUN_006b9680();
  puVar4 = (undefined2 *)FUN_006b9a30(uVar2);
  local_c = *(int *)(puVar4 + 0x1a);
  local_8 = -1;
  iVar3 = 0;
  do {
    iVar6 = (int)*(short *)(iVar1 + iVar3 * 2);
    iVar5 = FUN_00550390(iVar6);
    if (iVar5 == 0) {
      if (local_8 < 0) {
        local_8 = iVar3;
      }
    }
    else {
      iVar5 = FUN_0051efd0(*(undefined4 *)(in_ECX + 0x194),iVar6);
      local_c = local_c + *(int *)(iVar5 + 0x34);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  if ((local_8 < 0) || (*(char *)(iVar1 + 0x10) < local_c)) {
    return 0;
  }
  *(undefined2 *)(iVar1 + local_8 * 2) = *puVar4;
  return 1;
}

