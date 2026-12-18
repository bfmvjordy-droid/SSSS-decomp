// rea decompile_all
// name: FUN_008bf7c0
// address: 0x8bf7c0
// body: available
// range: 0x8bf7c0-0x8bfa06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008bf7c0(int param_1)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  ushort local_20;
  uint local_14;
  uint local_10;
  int local_8;
  
  pcVar2 = *(char **)(param_1 + 0xcc);
  pcVar11 = *(char **)(param_1 + 200);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  local_8 = 0;
  pcVar9 = pcVar11 + 4;
  do {
    iVar3 = iVar3 + 1;
    iVar4 = FUN_00895260(iVar6,iVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (pcVar2 < pcVar9) {
      return 0x15;
    }
    puVar5 = (uint *)(*(int *)(iVar6 + 0x58) + local_8);
    pcVar10 = pcVar11 + 4;
    puVar5[3] = 0;
    puVar5[2] = 0;
    *(ushort *)(puVar5 + 1) = CONCAT11(*pcVar11,pcVar11[1]);
    *puVar5 = (uint)CONCAT11(pcVar11[2],pcVar11[3]);
    uVar1 = (ushort)puVar5[1];
    local_14._0_2_ = uVar1 & 1;
    iVar4 = 2;
    if ((uVar1 & 1) != 0) {
      iVar4 = 4;
    }
    local_20 = uVar1 & 8;
    cVar7 = (char)puVar5[1];
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x40) == 0) {
        if (cVar7 < '\0') {
          iVar4 = iVar4 + 8;
        }
      }
      else {
        iVar4 = iVar4 + 4;
      }
    }
    else {
      iVar4 = iVar4 + 2;
    }
    if (pcVar2 < pcVar10 + iVar4) {
      return 0x15;
    }
    if ((ushort)local_14 == 0) {
      puVar5[2] = (int)*pcVar10;
      pcVar10 = pcVar11 + 5;
      pcVar11 = pcVar11 + 6;
      puVar5[3] = (int)*pcVar10;
      pcVar9 = pcVar9 + 6;
    }
    else {
      puVar5[2] = (int)(short)((short)*pcVar10 << 8) | (uint)(byte)pcVar11[5];
      pcVar9 = pcVar9 + 8;
      puVar5[3] = (int)(short)((short)pcVar11[6] << 8) | (uint)(byte)pcVar11[7];
      pcVar11 = pcVar11 + 8;
    }
    uVar12 = 0x10000;
    uVar8 = 0x10000;
    local_14 = 0;
    local_10 = 0;
    if (local_20 == 0) {
      if ((uVar1 & 0x40) == 0) {
        if (-1 < cVar7) goto LAB_008bf9a2;
        uVar8 = (int)(short)((short)*pcVar11 << 8) | (uint)(byte)pcVar11[1];
        local_14 = ((int)(short)((short)pcVar11[2] << 8) | (uint)(byte)pcVar11[3]) * 4;
        local_10 = ((int)(short)((short)pcVar11[4] << 8) | (uint)(byte)pcVar11[5]) * 4;
        pcVar10 = pcVar11 + 8;
        cVar7 = pcVar11[6];
        pcVar9 = pcVar9 + 8;
      }
      else {
        pcVar10 = pcVar11 + 4;
        uVar8 = (int)(short)((short)*pcVar11 << 8) | (uint)(byte)pcVar11[1];
        cVar7 = pcVar11[2];
        pcVar9 = pcVar9 + 4;
      }
      uVar8 = uVar8 * 4;
      uVar12 = ((int)(short)((short)cVar7 << 8) | (uint)(byte)pcVar10[-1]) * 4;
      pcVar11 = pcVar10;
    }
    else {
      pcVar9 = pcVar9 + 2;
      uVar8 = ((int)(short)((short)*pcVar11 << 8) | (uint)(byte)pcVar11[1]) * 4;
      pcVar11 = pcVar11 + 2;
      uVar12 = uVar8;
    }
LAB_008bf9a2:
    local_8 = local_8 + 0x20;
    puVar5[4] = uVar8;
    puVar5[5] = local_10;
    puVar5[6] = local_14;
    puVar5[7] = uVar12;
    if ((uVar1 & 0x20) == 0) {
      *(int *)(iVar6 + 0x54) = iVar3;
      iVar6 = FUN_00891510(*(undefined4 *)(param_1 + 0x18));
      *(char **)(param_1 + 0xa8) = pcVar11 + (iVar6 - (int)pcVar2);
      *(char **)(param_1 + 200) = pcVar11;
      return 0;
    }
  } while( true );
}

