// rea decompile_all
// name: FUN_0049b0b0
// address: 0x49b0b0
// body: available
// range: 0x49b0b0-0x49b1e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0049b0b0(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  byte *pbVar4;
  int in_ECX;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  
  pcVar11 = (char *)0x68;
  if (((in_ECX == 0) || (*(int *)(in_ECX + 0x10) == 0)) ||
     (puVar5 = (ushort *)(in_ECX + *(int *)(in_ECX + 0x10)), puVar5 == (ushort *)0x0)) {
    return 0x70;
  }
  uVar7 = (uint)*puVar5;
  if (uVar7 != 0) {
    if (*(int *)(puVar5 + 2) != 0) {
      pcVar11 = (char *)(uVar7 * 8 + 0x68);
    }
    iVar8 = *(int *)(puVar5 + 4);
    if (iVar8 != 0) {
      uVar9 = 0;
      pcVar11 = pcVar11 + uVar7 * 4;
      if (uVar7 != 0) {
        if (uVar7 == 0) goto LAB_0049b13b;
        do {
          if (((iVar8 != 0) && (iVar8 + (int)puVar5 != 0)) &&
             ((iVar10 = *(int *)(iVar8 + (int)puVar5 + uVar9 * 4), iVar10 != 0 &&
              (pcVar3 = (char *)(iVar10 + (int)puVar5), pcVar3 != (char *)0x0)))) {
            pcVar1 = pcVar3 + 1;
            do {
              cVar2 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar2 != '\0');
            pcVar11 = pcVar3 + (int)(pcVar11 + (1 - (int)pcVar1));
          }
LAB_0049b13b:
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar7);
      }
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pcVar11 = (char *)(((uint)(pcVar11 + 0xf) & 0xfffffff0) + (uVar7 * 3 + 3) * 0x10);
    }
    if (*(int *)(puVar5 + 8) != 0) {
      pcVar11 = (char *)(((uint)(pcVar11 + 0xf) & 0xfffffff0) + uVar7 * 0x40);
    }
    if ((*(int *)(puVar5 + 10) != 0) &&
       (pbVar4 = (byte *)(*(int *)(puVar5 + 10) + (int)puVar5), pbVar4 != (byte *)0x0)) {
      pbVar6 = pbVar4 + 4;
      uVar9 = (uint)*pbVar4;
      iVar8 = 0;
      iVar10 = 0;
      if (uVar9 != 0) {
        do {
          if (*(short *)pbVar6 == 0) {
            iVar8 = iVar8 + 1;
          }
          else if (*(short *)pbVar6 == 1) {
            iVar10 = iVar10 + 1;
          }
          if (*(ushort *)(pbVar6 + 2) == 0) {
            pbVar6 = (byte *)0x0;
          }
          else {
            pbVar6 = pbVar6 + *(ushort *)(pbVar6 + 2);
          }
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        if (iVar8 != 0) {
          pcVar11 = (char *)(((uint)(pcVar11 + 1) & 0xfffffffe) + iVar8 * 0xc);
        }
        if (iVar10 != 0) {
          pcVar11 = (char *)(((uint)(pcVar11 + 3) & 0xfffffffc) + iVar10 * 0x14);
        }
      }
    }
    if (*(int *)(puVar5 + 0xc) != 0) {
      pcVar11 = (char *)(((uint)(pcVar11 + 3) & 0xfffffffc) + uVar7 * 8);
    }
  }
  return (uint)(pcVar11 + 0xf) & 0xfffffff0;
}

