// rea decompile_all
// name: FUN_0049fd40
// address: 0x49fd40
// body: available
// range: 0x49fd40-0x49feb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049fd40(int param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f269c5;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *unaff_ESI = param_2;
  unaff_ESI[1] = 1;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  if ((param_1 != 0) &&
     (uVar2 = *(ushort *)(param_1 + 0x12), unaff_ESI[2] = (uint)uVar2, uVar2 != 0)) {
    uVar4 = (int)unaff_ESI + 0x17U & 0xfffffffc;
    uVar10 = 0;
    unaff_ESI[3] = uVar4;
    iVar6 = uVar4 + unaff_ESI[2] * 4;
    if (unaff_ESI[2] != 0) {
      do {
        if ((((uVar10 < *(ushort *)(param_1 + 0x12)) && (*(int *)(param_1 + 0x14) != 0)) &&
            (iVar8 = *(int *)(param_1 + 0x14) + param_1, iVar8 != 0)) &&
           ((iVar8 = *(int *)(iVar8 + uVar10 * 4), iVar8 != 0 &&
            (iVar8 = iVar8 + param_1, iVar8 != 0)))) {
          uVar4 = iVar6 + 0xfU & 0xfffffff0;
          uVar5 = 0;
          local_8 = 0;
          if (uVar4 != 0) {
            uVar5 = FUN_004a0170(iVar8,param_1);
          }
          local_8 = 0xffffffff;
          *(undefined4 *)(unaff_ESI[3] + uVar10 * 4) = uVar5;
          iVar6 = FUN_004a02c0(param_1,uVar3);
          iVar6 = uVar4 + iVar6;
        }
        else {
          *(undefined4 *)(unaff_ESI[3] + uVar10 * 4) = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)unaff_ESI[2]);
    }
    uVar4 = 0;
    uVar3 = iVar6 + 3U & 0xfffffffc;
    unaff_ESI[4] = uVar3;
    param_2 = (char *)(uVar3 + unaff_ESI[2] * 4);
    if (unaff_ESI[2] != 0) {
      do {
        if (((uVar4 < *(ushort *)(param_1 + 0x12)) && (*(int *)(param_1 + 0x18) != 0)) &&
           ((iVar6 = *(int *)(param_1 + 0x18) + param_1, iVar6 != 0 &&
            ((iVar6 = *(int *)(iVar6 + uVar4 * 4), iVar6 != 0 &&
             (pcVar9 = (char *)(iVar6 + param_1), pcVar9 != (char *)0x0)))))) {
          *(char **)(unaff_ESI[4] + uVar4 * 4) = param_2;
          pcVar7 = pcVar9;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          param_2 = pcVar7 + (int)(param_2 + (1 - (int)(pcVar9 + 1)));
          pcVar7 = *(char **)(unaff_ESI[4] + uVar4 * 4);
          do {
            cVar1 = *pcVar9;
            *pcVar7 = cVar1;
            pcVar9 = pcVar9 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        }
        else {
          *(undefined4 *)(unaff_ESI[4] + uVar4 * 4) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)unaff_ESI[2]);
    }
  }
  ExceptionList = local_10;
  return;
}

