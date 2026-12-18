// rea decompile_all
// name: FUN_008a3ba0
// address: 0x8a3ba0
// body: available
// range: 0x8a3ba0-0x8a3eda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008a3ba0(uint param_1,uint param_2,int param_3)

{
  char cVar1;
  int in_EAX;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar7 = *(int *)(in_EAX + 0x88);
  local_8 = (int *)(iVar7 + (param_2 & 0xffff) * 8);
  piVar9 = (int *)(iVar7 + (param_1 & 0xffff) * 8);
  local_20 = *(int *)(in_EAX + 8);
  bVar2 = (byte)*(undefined4 *)(in_EAX + 0x1c);
  local_18 = (piVar9[1] << (bVar2 & 0x1f)) - local_20;
  iVar8 = (*(int *)(iVar7 + (param_1 & 0xffff) * 8) << (bVar2 & 0x1f)) - local_20;
  iVar3 = (*local_8 << (bVar2 & 0x1f)) - local_20;
  local_20 = (local_8[1] << (bVar2 & 0x1f)) - local_20;
  iVar7 = iVar3;
  local_1c = iVar8;
  if (param_3 != 0) {
    iVar7 = local_20;
    local_20 = iVar3;
    local_1c = local_18;
    local_18 = iVar8;
  }
  pbVar4 = (byte *)(*(int *)(in_EAX + 0x8c) + (param_1 & 0xffff));
  if ((*pbVar4 & 4) != 0) {
    *(byte *)(in_EAX + 0xb8) = *pbVar4 >> 5;
  }
  if ((*pbVar4 & 3) == 2) {
LAB_008a3eb5:
    *(undefined4 *)(in_EAX + 0x30) = 0x14;
    return 1;
  }
  if ((*pbVar4 & 3) == 0) {
    if ((*(byte *)(*(int *)(in_EAX + 0x8c) + (param_2 & 0xffff)) & 3) == 1) {
      local_8 = local_8 + -2;
      local_18 = local_20;
      local_1c = iVar7;
    }
    else {
      local_1c = (local_1c + iVar7) / 2;
      local_18 = (local_20 + local_18) / 2;
    }
    piVar9 = piVar9 + -2;
    pbVar4 = pbVar4 + -1;
  }
  *(int *)(in_EAX + 0x48) = local_1c;
  *(int *)(in_EAX + 0x4c) = local_18;
  do {
    if (local_8 <= piVar9) {
      cVar1 = FUN_008a3770(local_1c,local_18);
joined_r0x008a3eaa:
      if (cVar1 == '\0') {
        return 0;
      }
      return 1;
    }
    pbVar5 = pbVar4 + 1;
    piVar11 = piVar9 + 2;
    if ((pbVar4[1] & 3) == 0) {
      bVar2 = (byte)*(undefined4 *)(in_EAX + 0x1c);
      local_20 = (*piVar11 << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
      iVar7 = (piVar9[3] << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
      local_24 = local_20;
      if (param_3 == 0) goto LAB_008a3dc0;
      local_24 = iVar7;
      while( true ) {
        iVar7 = local_20;
LAB_008a3dc0:
        local_20 = iVar7;
        if (local_8 <= piVar11) {
          cVar1 = FUN_008a38b0(local_24,local_20,local_1c,local_18);
          goto joined_r0x008a3eaa;
        }
        pbVar4 = pbVar5 + 1;
        piVar9 = piVar11 + 3;
        pbVar5 = pbVar5 + 1;
        piVar11 = piVar11 + 2;
        bVar2 = (byte)*(undefined4 *)(in_EAX + 0x1c);
        param_1 = (*piVar9 << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
        iVar3 = (*piVar11 << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
        iVar7 = iVar3;
        if (param_3 != 0) {
          iVar7 = param_1;
          param_1 = iVar3;
        }
        if ((*pbVar4 & 3) == 1) break;
        if ((*pbVar4 & 3) != 0) goto LAB_008a3eb5;
        cVar1 = FUN_008a38b0(local_24,local_20,(iVar7 + local_24) / 2,(int)(param_1 + local_20) / 2)
        ;
        if (cVar1 != '\0') {
          return 1;
        }
        local_20 = param_1;
        local_24 = iVar7;
      }
      cVar1 = FUN_008a38b0(local_24,local_20,iVar7,param_1);
      piVar9 = piVar11;
      pbVar4 = pbVar5;
    }
    else if ((pbVar4[1] & 3) == 1) {
      bVar2 = (byte)*(undefined4 *)(in_EAX + 0x1c);
      iVar8 = (*piVar11 << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
      iVar3 = (piVar9[3] << (bVar2 & 0x1f)) - *(int *)(in_EAX + 8);
      iVar7 = iVar8;
      if (param_3 != 0) {
        iVar7 = iVar3;
        iVar3 = iVar8;
      }
      cVar1 = FUN_008a3770(iVar7,iVar3);
      piVar9 = piVar11;
      pbVar4 = pbVar5;
    }
    else {
      if ((local_8 < piVar9 + 4) || ((pbVar4[2] & 3) != 2)) goto LAB_008a3eb5;
      iVar7 = *(int *)(in_EAX + 8);
      piVar10 = piVar9 + 6;
      bVar2 = (byte)*(undefined4 *)(in_EAX + 0x1c);
      local_10 = (piVar9[3] << (bVar2 & 0x1f)) - iVar7;
      iVar8 = (*piVar11 << (bVar2 & 0x1f)) - iVar7;
      local_c = (piVar9[4] << (bVar2 & 0x1f)) - iVar7;
      iVar6 = (piVar9[5] << (bVar2 & 0x1f)) - iVar7;
      iVar3 = iVar8;
      param_1 = iVar6;
      if (param_3 != 0) {
        iVar3 = local_10;
        param_1 = local_c;
        local_10 = iVar8;
        local_c = iVar6;
      }
      if (local_8 < piVar10) {
        cVar1 = FUN_008a3a10(iVar3,local_10,local_c,param_1,local_1c,local_18);
        goto joined_r0x008a3eaa;
      }
      iVar8 = (*piVar10 << (bVar2 & 0x1f)) - iVar7;
      iVar7 = (piVar9[7] << (bVar2 & 0x1f)) - iVar7;
      if (param_3 == 0) {
        iVar6 = iVar8;
      }
      else {
        iVar6 = iVar7;
        iVar7 = iVar8;
      }
      cVar1 = FUN_008a3a10(iVar3,local_10,local_c,param_1,iVar6,iVar7);
      piVar9 = piVar10;
      pbVar4 = pbVar4 + 3;
    }
    if (cVar1 != '\0') {
      return 1;
    }
  } while( true );
}

