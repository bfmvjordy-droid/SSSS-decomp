// rea decompile_all
// name: FUN_00418640
// address: 0x418640
// body: available
// range: 0x418640-0x4188ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00418640(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 ****ppppuVar11;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [2];
  undefined4 ****appppuStack_dc [4];
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c0;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 auStack_a4 [34];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f264e6;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&iStack_ec;
  ExceptionList = &local_14;
  appppuStack_dc[0] =
       (undefined4 ****)(**(code **)(*DAT_026b62f0 + 0x18))(DAT_01ed6da0 ^ (uint)(aiStack_e4 + -5));
  iStack_e8 = 0;
  if (0 < (int)appppuStack_dc[0]) {
    do {
      pcVar3 = (char *)(**(code **)(*DAT_026b62f0 + 0x44))(iStack_e8);
      uStack_c8 = 0xf;
      uStack_cc = 0;
      appppuStack_dc[0] = (undefined4 ****)((uint)appppuStack_dc[0] & 0xffffff00);
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_0040ee20(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      iVar9 = DAT_026b68d0;
      puStack_10 = (undefined1 *)0x0;
      iStack_e8 = DAT_026b68d0;
      iVar5 = FUN_0046e6a0(appppuStack_dc);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar5 == iVar9) {
LAB_00418765:
        aiStack_e4[0] = iVar9;
        piVar8 = aiStack_e4;
      }
      else {
        uVar2 = *(uint *)(iVar5 + 0x1c);
        puVar6 = (undefined4 *)(iVar5 + 0xc);
        if (0xf < *(uint *)(iVar5 + 0x20)) {
          puVar6 = (undefined4 *)*puVar6;
        }
        uVar7 = uStack_cc;
        if (uVar2 <= uStack_cc) {
          uVar7 = uVar2;
        }
        ppppuVar11 = appppuStack_dc[0];
        if (uStack_c8 < 0x10) {
          ppppuVar11 = appppuStack_dc;
        }
        uVar7 = FUN_0040e1c0(ppppuVar11,puVar6,uVar7);
        if (uVar7 == 0) {
          if (uStack_cc < uVar2) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (uint)(uStack_cc != uVar2);
          }
        }
        if ((int)uVar7 < 0) goto LAB_00418765;
        piVar8 = aiStack_e4 + -3;
      }
      if (*piVar8 == *(int *)(iStack_e8 + 8)) {
        iVar9 = 0;
      }
      else {
        iVar9 = *piVar8 + 0x28;
      }
      puStack_10 = (undefined1 *)0xffffffff;
      if (0xf < uStack_c8) {
        if ((&DAT_02480db0)[(uint)appppuStack_dc[0] >> 0x10] == '\0') {
          FUN_00402b90(appppuStack_dc[0]);
        }
        else {
          FUN_00402af0(appppuStack_dc[0]);
        }
      }
      uStack_c8 = 0xf;
      uStack_cc = 0;
      appppuStack_dc[0] = (undefined4 ****)((uint)appppuStack_dc[0] & 0xffffff00);
      if (iVar9 == 0) {
        FUN_004189c0();
        uStack_ac = 0xf;
        uStack_b0 = 0;
        uStack_c0 = uStack_c0 & 0xffffff00;
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_0040ee20(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
        puStack_10 = (undefined1 *)0x1;
        puVar10 = (undefined4 *)FUN_0046e070(DAT_026b68d0 + 4);
        puVar6 = auStack_a4;
        for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        puStack_10 = (undefined1 *)0xffffffff;
        if (0xf < uStack_ac) {
          if ((&DAT_02480db0)[uStack_c0 >> 0x10] == '\0') {
            FUN_00402b90(uStack_c0);
          }
          else {
            FUN_00402af0(uStack_c0);
          }
        }
        uStack_ac = 0xf;
        uStack_b0 = 0;
        uStack_c0 = uStack_c0 & 0xffffff00;
      }
      iVar5 = iStack_ec;
      (**(code **)(*DAT_026b62f0 + 0x48))(iStack_ec,iVar9);
      iStack_e8 = iVar5 + 1;
    } while (iStack_e8 < (int)appppuStack_dc[0]);
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&iStack_ec);
  return;
}

