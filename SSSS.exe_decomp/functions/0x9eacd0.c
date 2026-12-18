// rea decompile_all
// name: FUN_009eacd0
// address: 0x9eacd0
// body: available
// range: 0x9eacd0-0x9eae1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009eacd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int in_ECX;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int local_14;
  
  local_14 = 0;
  do {
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc) + 0xc) + -1;
    bVar9 = false;
    if (iVar10 < 0) {
      return local_14;
    }
    iVar12 = iVar10 * 0x28;
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
      sVar5 = *(short *)(iVar12 + 0x24 + iVar6);
      if ((sVar5 != 0xf) && (sVar5 == 0)) {
        piVar11 = (int *)(iVar12 + 4 + iVar6);
        iVar1 = iVar6 + *(int *)(iVar12 + 4 + iVar6) * 0x28;
        sVar5 = *(short *)(iVar1 + 0x24);
        piVar4 = (int *)(iVar12 + 8 + iVar6);
        if (sVar5 == 3) {
LAB_009ead5a:
          piVar13 = piVar4;
        }
        else {
          if (*(short *)(iVar6 + 0x24 + *piVar4 * 0x28) != 3) goto LAB_009eadfc;
          if (sVar5 == 3) goto LAB_009ead5a;
          piVar13 = piVar11;
        }
        iVar7 = *piVar13;
        iVar8 = *(int *)(iVar12 + iVar6);
        puVar2 = (undefined4 *)(iVar6 + iVar7 * 0x28);
        if (iVar8 == -1) {
          *(int *)(in_ECX + 0x14) = iVar7;
        }
        else {
          iVar3 = iVar6 + iVar8 * 0x28;
          if (*(int *)(iVar6 + 4 + iVar8 * 0x28) == iVar10) {
            *(int *)(iVar3 + 4) = iVar7;
          }
          else {
            *(int *)(iVar3 + 8) = iVar7;
          }
        }
        if (*(short *)(puVar2 + 9) != 0xf) {
          *puVar2 = *(undefined4 *)(iVar12 + iVar6);
        }
        if (*(short *)(iVar1 + 0x24) != 3) {
          piVar11 = piVar4;
        }
        iVar6 = *piVar11;
        iVar1 = *(int *)(in_ECX + 0xc);
        iVar7 = iVar6 * 0x28;
        local_14 = local_14 + 1;
        *(undefined4 *)(iVar7 + 0xc + *(int *)(iVar1 + 8)) = *(undefined4 *)(iVar1 + 0x20);
        *(undefined2 *)(iVar7 + 0x24 + *(int *)(iVar1 + 8)) = 0xf;
        *(int *)(iVar1 + 0x20) = iVar6;
        iVar6 = *(int *)(in_ECX + 0xc);
        *(undefined4 *)(iVar12 + 0xc + *(int *)(iVar6 + 8)) = *(undefined4 *)(iVar6 + 0x20);
        *(undefined2 *)(iVar12 + 0x24 + *(int *)(iVar6 + 8)) = 0xf;
        *(int *)(iVar6 + 0x20) = iVar10;
        bVar9 = true;
      }
LAB_009eadfc:
      iVar12 = iVar12 + -0x28;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    if (!bVar9) {
      return local_14;
    }
  } while( true );
}

