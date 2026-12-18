// rea decompile_all
// name: FUN_008a1e80
// address: 0x8a1e80
// body: available
// range: 0x8a1e80-0x8a2112 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a1e80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,byte *param_9,int param_10)

{
  byte *pbVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar6 = param_8;
  local_c = *(undefined4 *)(param_8 + 0x1c);
  puVar8 = (uint *)(param_5 + 0x4c);
  param_8 = FUN_008914a0(param_8,param_3 + param_4);
  pbVar1 = param_9;
  if (param_8 != 0) {
    return param_8;
  }
  iVar5 = FUN_008a1ac0(iVar6,param_2,param_9);
  if (iVar5 != 0) {
    return iVar5;
  }
  param_8 = 0;
  if (param_10 != 0) goto LAB_008a1f5c;
  *(uint *)(param_5 + 0x50) = (uint)pbVar1[1];
  *puVar8 = (uint)*pbVar1;
  switch(*(undefined1 *)(param_1 + 0x2e)) {
  case 1:
    *(undefined1 *)(param_5 + 0x5e) = 1;
    *(int *)(param_5 + 0x54) = *(int *)(param_5 + 0x50) + 7 >> 3;
    break;
  case 2:
    *(undefined1 *)(param_5 + 0x5e) = 3;
    iVar7 = *(int *)(param_5 + 0x50) + 3 >> 2;
    goto LAB_008a1f33;
  default:
    goto switchD_008a1ef5_caseD_3;
  case 4:
    *(undefined1 *)(param_5 + 0x5e) = 4;
    *(int *)(param_5 + 0x54) = *(int *)(param_5 + 0x50) + 1 >> 1;
    break;
  case 8:
    iVar7 = *(int *)(param_5 + 0x50);
    *(undefined1 *)(param_5 + 0x5e) = 2;
LAB_008a1f33:
    *(int *)(param_5 + 0x54) = iVar7;
  }
  iVar7 = *puVar8 * *(int *)(param_5 + 0x54);
  if ((iVar7 != 0) && (param_8 = iVar5, param_8 = FUN_00893870(param_5,iVar7), param_8 == 0)) {
LAB_008a1f5c:
    switch(*(undefined2 *)(param_2 + 6)) {
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
      iVar6 = FUN_008a1d50(puVar8,param_6,param_7,*(undefined2 *)(param_2 + 6),pbVar1,iVar6);
      return iVar6;
    default:
switchD_008a1ef5_caseD_3:
      param_8 = 3;
      break;
    case 8:
      param_8 = FUN_008914e0(iVar6,1);
      if (param_8 != 0) {
        return 0x53;
      }
    case 9:
      uVar3 = FUN_008917b0(iVar6,&param_8);
      uVar9 = (uint)uVar3;
      if ((param_8 == 0) &&
         (local_8 = uVar9, iVar5 = FUN_00894f00(local_c,4,0,uVar9,0,&param_8), param_8 == 0)) {
        param_8 = FUN_00893220(iVar6,uVar9 * 4);
        if (param_8 == 0) {
          if (uVar3 != 0) {
            puVar10 = (undefined1 *)(iVar5 + 3);
            do {
              uVar4 = FUN_00891620(iVar6);
              *(undefined2 *)(puVar10 + -3) = uVar4;
              uVar2 = FUN_00891600(iVar6);
              puVar10[-1] = uVar2;
              uVar2 = FUN_00891600(iVar6);
              *puVar10 = uVar2;
              uVar9 = uVar9 + 0xffff;
              puVar10 = puVar10 + 4;
            } while ((short)uVar9 != 0);
            uVar9 = local_8;
          }
          FUN_008932e0(iVar6);
          local_8 = uVar9 & 0xffff;
          if ((short)uVar9 != 0) {
            pcVar11 = (char *)(iVar5 + 2);
            iVar7 = param_8;
            do {
              param_8 = iVar7;
              param_8 = FUN_008a1940(*(undefined2 *)(pcVar11 + -2),&local_14,&local_10);
              if ((param_8 != 0) ||
                 (param_8 = FUN_008a1e80(param_1,local_14,param_3,local_10,param_5,
                                         *pcVar11 + param_6,pcVar11[1] + param_7,iVar6,local_1c,
                                         param_10 + 1), param_8 != 0)) break;
              local_8 = local_8 + 0xffff;
              pcVar11 = pcVar11 + 4;
              iVar7 = 0;
            } while ((short)local_8 != 0);
          }
        }
        FUN_00891fe0(local_c,iVar5);
        return param_8;
      }
    }
  }
  return param_8;
}

