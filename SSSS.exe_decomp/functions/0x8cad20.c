// rea decompile_all
// name: FUN_008cad20
// address: 0x8cad20
// body: available
// range: 0x8cad20-0x8cae0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008cad20(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  ushort *puVar6;
  uint uVar7;
  int in_EDX;
  int unaff_EBX;
  int iVar8;
  int *piVar9;
  int local_c;
  
  iVar8 = in_EDX + 0x30 + unaff_EBX * 0x1c;
  uVar1 = *(uint *)(iVar8 + 0x14);
  uVar7 = *(int *)(iVar8 + 0xc) * 0x30 + uVar1;
  if (unaff_EBX == 0) {
    bVar4 = *(byte *)(in_EDX + 0x6c) & 1;
joined_r0x008cad9b:
    if (bVar4 != 0) {
      bVar5 = true;
      goto LAB_008cad4f;
    }
  }
  else if (unaff_EBX == 1) {
    bVar4 = *(byte *)(in_EDX + 0x6c) & 2;
    goto joined_r0x008cad9b;
  }
  bVar5 = false;
LAB_008cad4f:
  if (uVar1 < uVar7) {
    piVar9 = (int *)(uVar1 + 8);
    local_c = ((uVar7 - uVar1) - 1) / 0x30 + 1;
    do {
      iVar8 = piVar9[8];
      if (bVar5) {
        do {
          puVar6 = *(ushort **)(iVar8 + 0x28);
          while( true ) {
            iVar2 = *piVar9;
            if (unaff_EBX == 0) {
              *puVar6 = *puVar6 | 0x40;
              *(int *)(puVar6 + 8) = iVar2;
            }
            else {
              *(int *)(puVar6 + 10) = iVar2;
              *puVar6 = *puVar6 | 0x80;
            }
            if (puVar6 == *(ushort **)(iVar8 + 0x2c)) break;
            puVar6 = *(ushort **)(puVar6 + 0x10);
          }
          iVar8 = *(int *)(iVar8 + 0x10);
        } while (iVar8 != piVar9[8]);
      }
      else {
        iVar2 = *piVar9;
        iVar3 = piVar9[-1];
        do {
          puVar6 = *(ushort **)(iVar8 + 0x28);
          while( true ) {
            if (unaff_EBX == 0) {
              *(int *)(puVar6 + 8) = *(int *)(puVar6 + 8) + (iVar2 - iVar3);
              *puVar6 = *puVar6 | 0x40;
            }
            else {
              *(int *)(puVar6 + 10) = *(int *)(puVar6 + 10) + (iVar2 - iVar3);
              *puVar6 = *puVar6 | 0x80;
            }
            if (puVar6 == *(ushort **)(iVar8 + 0x2c)) break;
            puVar6 = *(ushort **)(puVar6 + 0x10);
          }
          iVar8 = *(int *)(iVar8 + 0x10);
        } while (iVar8 != piVar9[8]);
      }
      piVar9 = piVar9 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

