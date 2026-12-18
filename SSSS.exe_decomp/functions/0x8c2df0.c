// rea decompile_all
// name: FUN_008c2df0
// address: 0x8c2df0
// body: available
// range: 0x8c2df0-0x8c2fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c2df0(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *in_EAX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_ESI;
  int iVar17;
  
  if ((((in_EAX[6] < *(ushort *)(unaff_ESI + 0x2c)) && (in_EAX[8] < *(ushort *)(unaff_ESI + 0x2c)))
      && (in_EAX[2] < *(ushort *)(unaff_ESI + 0x50))) &&
     ((in_EAX[4] < *(ushort *)(unaff_ESI + 0x50) && (*in_EAX < *(ushort *)(unaff_ESI + 0x74))))) {
    iVar13 = *(int *)(unaff_ESI + 0x34);
    iVar3 = (uint)in_EAX[6] * 8;
    iVar14 = *(int *)(iVar3 + iVar13);
    iVar15 = *(int *)(iVar3 + 4 + iVar13);
    iVar4 = (uint)in_EAX[8] * 8;
    iVar10 = *(int *)(iVar13 + 4 + iVar4);
    iVar17 = *(int *)(iVar13 + iVar4) - iVar14;
    iVar5 = (uint)in_EAX[4] * 8;
    iVar6 = (uint)in_EAX[2] * 8;
    iVar13 = *(int *)(iVar6 + *(int *)(unaff_ESI + 0x58));
    iVar8 = *(int *)(unaff_ESI + 0x58);
    iVar7 = *(int *)(iVar8 + iVar5) - iVar13;
    iVar2 = *(int *)(iVar6 + 4 + iVar8);
    iVar8 = *(int *)(iVar8 + 4 + iVar5) - iVar2;
    uVar9 = (uint)*in_EAX;
    pbVar1 = (byte *)(uVar9 + *(int *)(unaff_ESI + 0x84));
    *pbVar1 = *pbVar1 | 0x18;
    iVar10 = -(iVar10 - iVar15);
    iVar11 = FUN_0088efc0(iVar7,iVar10,0x40);
    iVar12 = FUN_0088efc0(iVar8,iVar17,0x40);
    uVar16 = iVar11 + iVar12;
    if ((int)((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f)) < 0x40) {
      iVar13 = *(int *)(iVar6 + *(int *)(unaff_ESI + 0x58)) +
               *(int *)(*(int *)(unaff_ESI + 0x58) + iVar5) +
               *(int *)(iVar3 + *(int *)(unaff_ESI + 0x34)) +
               *(int *)(*(int *)(unaff_ESI + 0x34) + iVar4);
      *(int *)(*(int *)(unaff_ESI + 0x7c) + uVar9 * 8) = (int)(iVar13 + (iVar13 >> 0x1f & 3U)) >> 2;
      iVar13 = *(int *)(iVar6 + 4 + *(int *)(unaff_ESI + 0x58)) +
               *(int *)(*(int *)(unaff_ESI + 0x58) + 4 + iVar5) +
               *(int *)(iVar3 + 4 + *(int *)(unaff_ESI + 0x34)) +
               *(int *)(*(int *)(unaff_ESI + 0x34) + 4 + iVar4);
      *(int *)(*(int *)(unaff_ESI + 0x7c) + 4 + uVar9 * 8) =
           (int)(iVar13 + (iVar13 >> 0x1f & 3U)) >> 2;
      return;
    }
    iVar13 = FUN_0088efc0(iVar14 - iVar13,iVar10,0x40);
    iVar14 = FUN_0088efc0(iVar15 - iVar2,iVar17,0x40);
    iVar15 = FUN_0088efc0(iVar13 + iVar14,iVar7,uVar16);
    iVar13 = FUN_0088efc0(iVar13 + iVar14,iVar8,uVar16);
    *(int *)(*(int *)(unaff_ESI + 0x7c) + uVar9 * 8) =
         *(int *)(*(int *)(unaff_ESI + 0x58) + iVar6) + iVar15;
    *(int *)(*(int *)(unaff_ESI + 0x7c) + 4 + uVar9 * 8) =
         *(int *)(*(int *)(unaff_ESI + 0x58) + 4 + iVar6) + iVar13;
    return;
  }
  if (*(char *)(unaff_ESI + 0x231) != '\0') {
    *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
  }
  return;
}

