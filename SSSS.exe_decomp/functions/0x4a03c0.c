// rea decompile_all
// name: FUN_004a03c0
// address: 0x4a03c0
// body: available
// range: 0x4a03c0-0x4a0478 inclusive
// range: 0x4a0480-0x4a0508 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004a03c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24fb5;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  memset(param_1,0,0x30);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
    puVar9 = param_2;
    puVar11 = param_1;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    param_1[0xc] = (uint)*(ushort *)((int)param_2 + 0x36);
    pcVar8 = (char *)(param_1 + 0x10);
    if ((param_2[0xc] != 0) &&
       (pcVar12 = (char *)(param_2[0xc] + (int)param_2), pcVar12 != (char *)0x0)) {
      pcVar3 = pcVar12;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_1[0xd] = pcVar8;
      pcVar8 = pcVar3 + (int)param_1 + (0x41 - (int)(pcVar12 + 1));
      iVar7 = param_1[0xd] - (int)pcVar12;
      do {
        cVar1 = *pcVar12;
        pcVar12[iVar7] = cVar1;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
    }
    iVar7 = param_1[0xc];
    if (iVar7 != 0) {
      uVar10 = 0;
      param_1[0xe] = (uint)(pcVar8 + 3) & 0xfffffffc;
      iVar6 = ((uint)(pcVar8 + 3) & 0xfffffffc) + iVar7 * 4;
      if (iVar7 != 0) {
        do {
          if ((((uVar10 < *(ushort *)((int)param_2 + 0x36)) && (param_2[0xe] != 0)) &&
              (iVar7 = param_2[0xe] + (int)param_2, iVar7 != 0)) &&
             ((iVar7 = *(int *)(iVar7 + uVar10 * 4), iVar7 != 0 &&
              (iVar7 = iVar7 + (int)param_2, iVar7 != 0)))) {
            uVar4 = iVar6 + 0xfU & 0xfffffff0;
            local_8 = 0;
            if (uVar4 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_004a06c0(uVar4,iVar7,param_3);
            }
            local_8 = 0xffffffff;
            *(undefined4 *)(param_1[0xe] + uVar10 * 4) = uVar5;
            iVar6 = FUN_004a0ae0(param_3,uVar2);
            iVar6 = uVar4 + iVar6;
          }
          else {
            *(undefined4 *)(param_1[0xe] + uVar10 * 4) = 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)param_1[0xc]);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

