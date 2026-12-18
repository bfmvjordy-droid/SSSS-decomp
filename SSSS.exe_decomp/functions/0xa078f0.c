// rea decompile_all
// name: FUN_00a078f0
// address: 0xa078f0
// body: available
// range: 0xa078f0-0xa07907 inclusive
// range: 0xa07910-0xa07966 inclusive
// range: 0xa07970-0xa07a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a078f0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint *puVar5;
  uint uVar6;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar4 = *(int *)(iVar1 + 8);
  uVar3 = 0;
  uVar6 = *(int *)(iVar1 + 0xc) - 4;
  do {
    puVar5 = (uint *)(iVar4 + uVar3 * 4);
    if ((*(uint *)(iVar4 + uVar3 * 4) & 0x80000000) == 0) {
      do {
        uVar2 = *puVar5;
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
      } while ((uVar2 & 0x40000000) == 0);
    }
    else {
      uVar3 = uVar3 + puVar5[2];
    }
  } while ((uVar3 < uVar6) && ((*(uint *)(iVar4 + uVar3 * 4) & 0x80000000) != 0));
  for (uVar3 = -(uint)(uVar3 < uVar6) & uVar3; uVar3 != 0; uVar3 = -(uint)(uVar3 < uVar6) & uVar3) {
    puVar5 = (uint *)(*(int *)(iVar1 + 8) + 8 + uVar3 * 4);
    iVar1 = *(int *)(iVar1 + 8) + uVar3 * 4;
    iVar4 = 0;
    uVar6 = *puVar5;
    while ((uVar6 & 0x20000000) == 0) {
      iVar4 = iVar4 + 2;
      uVar6 = puVar5[iVar4];
    }
    iVar4 = (iVar4 >> 1) + -1;
    if (-1 < iVar4) {
      puVar5 = (uint *)(iVar1 + 0xc + iVar4 * 8);
      do {
        if (5 < (*puVar5 & 0xfffffff)) {
          *puVar5 = *puVar5 ^ ((*puVar5 & 0x1fffffff) + param_1 ^ *puVar5) & 0x1fffffff;
        }
        puVar5 = puVar5 + -2;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    uVar6 = *(uint *)(iVar1 + 8);
    if (5 < (uVar6 & 0xfffffff)) {
      *(uint *)(iVar1 + 8) = ((uVar6 & 0x1fffffff) + param_1 ^ uVar6) & 0x1fffffff ^ uVar6;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
    iVar4 = *(int *)(iVar1 + 8);
    uVar6 = *(int *)(iVar1 + 0xc) - 4;
    do {
      puVar5 = (uint *)(iVar4 + uVar3 * 4);
      if ((*(uint *)(iVar4 + uVar3 * 4) & 0x80000000) == 0) {
        do {
          uVar2 = *puVar5;
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 1;
        } while ((uVar2 & 0x40000000) == 0);
      }
      else {
        uVar3 = uVar3 + puVar5[2];
      }
    } while ((uVar3 < uVar6) && ((*(uint *)(iVar4 + uVar3 * 4) & 0x80000000) != 0));
  }
  return;
}

