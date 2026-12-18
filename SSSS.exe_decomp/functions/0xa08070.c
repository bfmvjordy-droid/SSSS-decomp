// rea decompile_all
// name: FUN_00a08070
// address: 0xa08070
// body: available
// range: 0xa08070-0xa08087 inclusive
// range: 0xa08090-0xa0811c inclusive
// range: 0xa08120-0xa08158 inclusive
// range: 0xa08160-0xa081a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a08070(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint *puVar6;
  uint uVar7;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  iVar5 = *(int *)(iVar2 + 8);
  uVar4 = 0;
  uVar7 = *(int *)(iVar2 + 0xc) - 4;
  do {
    puVar6 = (uint *)(iVar5 + uVar4 * 4);
    if ((*(uint *)(iVar5 + uVar4 * 4) & 0x80000000) == 0) {
      do {
        uVar3 = *puVar6;
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 1;
      } while ((uVar3 & 0x40000000) == 0);
    }
    else {
      uVar4 = uVar4 + puVar6[2];
    }
  } while ((uVar4 < uVar7) && ((*(uint *)(iVar5 + uVar4 * 4) & 0x80000000) != 0));
  for (uVar4 = -(uint)(uVar4 < uVar7) & uVar4; uVar4 != 0; uVar4 = -(uint)(uVar4 < uVar7) & uVar4) {
    iVar2 = *(int *)(iVar2 + 8);
    puVar6 = (uint *)(iVar2 + 8 + uVar4 * 4);
    iVar5 = 0;
    uVar7 = *puVar6;
    while ((uVar7 & 0x20000000) == 0) {
      iVar5 = iVar5 + 2;
      uVar7 = puVar6[iVar5];
    }
    uVar7 = *(uint *)(iVar2 + 8 + uVar4 * 4);
    puVar6 = (uint *)(*param_1 + ((int)(uVar7 & 0xfffffff) >> 5) * 4);
    iVar5 = iVar5 >> 1;
    *puVar6 = *puVar6 | 1 << ((byte)uVar7 & 0x1f);
    if (0 < iVar5) {
      puVar6 = (uint *)(iVar2 + 0xc + uVar4 * 4);
      do {
        uVar7 = *puVar6;
        puVar1 = (uint *)(*param_1 + ((int)(uVar7 & 0xfffffff) >> 5) * 4);
        puVar6 = puVar6 + 2;
        *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar2 = *(int *)(in_ECX + 0x10);
    iVar5 = *(int *)(iVar2 + 8);
    uVar7 = *(int *)(iVar2 + 0xc) - 4;
    do {
      puVar6 = (uint *)(iVar5 + uVar4 * 4);
      if ((*(uint *)(iVar5 + uVar4 * 4) & 0x80000000) == 0) {
        do {
          uVar3 = *puVar6;
          uVar4 = uVar4 + 1;
          puVar6 = puVar6 + 1;
        } while ((uVar3 & 0x40000000) == 0);
      }
      else {
        uVar4 = uVar4 + puVar6[2];
      }
    } while ((uVar4 < uVar7) && ((*(uint *)(iVar5 + uVar4 * 4) & 0x80000000) != 0));
  }
  return;
}

