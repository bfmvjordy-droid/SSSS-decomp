// rea decompile_all
// name: FUN_008c8310
// address: 0x8c8310
// body: available
// range: 0x8c8310-0x8c83ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort * FUN_008c8310(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  uint uVar6;
  int in_EDX;
  int iVar7;
  ushort *puVar8;
  
  piVar1 = (int *)(in_ECX + 0x30 + in_EDX * 0x1c);
  puVar4 = (ushort *)piVar1[2];
  puVar5 = puVar4 + *piVar1 * 0x1a;
  if (in_EDX == 0) {
    if (puVar4 < puVar5) {
      puVar8 = puVar4 + 0x16;
      uVar6 = (int)puVar5 + (-1 - (int)puVar4);
      puVar4 = (ushort *)(uVar6 * 0x4ec4ec4f);
      iVar7 = uVar6 / 0x34 + 1;
      do {
        iVar2 = *(int *)(puVar8 + -0x10);
        if (iVar2 != 0) {
          puVar4 = *(ushort **)(puVar8 + -2);
          puVar5 = *(ushort **)puVar8;
          uVar3 = *(undefined4 *)(iVar2 + 8);
          *puVar4 = *puVar4 | 0x40;
          *(undefined4 *)(puVar4 + 8) = uVar3;
          while (puVar4 != puVar5) {
            puVar4 = *(ushort **)(puVar4 + 0x10);
            *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(iVar2 + 8);
            *puVar4 = *puVar4 | 0x40;
          }
        }
        puVar8 = puVar8 + 0x1a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return puVar4;
    }
  }
  else if (puVar4 < puVar5) {
    puVar8 = puVar4 + 0x16;
    uVar6 = (int)puVar5 + (-1 - (int)puVar4);
    puVar4 = (ushort *)(uVar6 * 0x4ec4ec4f);
    iVar7 = uVar6 / 0x34 + 1;
    do {
      iVar2 = *(int *)(puVar8 + -0x10);
      if (iVar2 != 0) {
        puVar4 = *(ushort **)(puVar8 + -2);
        puVar5 = *(ushort **)puVar8;
        *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(iVar2 + 8);
        *puVar4 = *puVar4 | 0x80;
        while (puVar4 != puVar5) {
          puVar4 = *(ushort **)(puVar4 + 0x10);
          *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(iVar2 + 8);
          *puVar4 = *puVar4 | 0x80;
        }
      }
      puVar8 = puVar8 + 0x1a;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return puVar4;
}

