// rea decompile_all
// name: FUN_00823950
// address: 0x823950
// body: available
// range: 0x823950-0x823aac inclusive
// range: 0x823ab0-0x823c19 inclusive
// range: 0x823c20-0x823cca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00823950(undefined4 param_1,char *param_2,byte *param_3,char *param_4,int param_5,
                 size_t param_6,int param_7)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int *in_ECX;
  byte *pbVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  size_t local_128;
  char local_120;
  char local_11f;
  char local_119;
  byte local_118 [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1b609;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_118 + 0x114);
  ExceptionList = &local_10;
  local_8 = 0;
  local_128 = param_6;
  if (param_5 < 0) {
    pcVar3 = param_2;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    param_5 = (int)pcVar3 - (int)(param_2 + 1);
  }
  if (param_3 == (byte *)0x0) {
    local_128 = 0;
  }
  else if ((int)param_6 < 0) {
    pbVar4 = param_3;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    local_128 = (int)pbVar4 - (int)(param_3 + 1);
  }
  local_118[local_128] = 0;
  iVar9 = *in_ECX;
  iVar8 = 1;
  if (0 < iVar9) {
    do {
      if (local_128 != 0) {
        memcpy(local_118,(void *)(in_ECX[2] + -1 + iVar8),local_128);
        local_118[local_128] = 0;
      }
      if ((param_3 == (byte *)0x0) || (*param_3 == 0)) {
LAB_00823aa1:
        iVar5 = 1;
        if (param_5 < 1) break;
        while (cVar2 = FUN_00820150(iVar8), cVar2 != param_2[iVar5 + -1]) {
          iVar5 = iVar5 + 1;
          if (param_5 < iVar5) goto LAB_00823ad1;
        }
      }
      else {
        pbVar4 = local_118;
        pbVar6 = param_3;
        do {
          bVar1 = *pbVar4;
          bVar10 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00823a66:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00823a6b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar10 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00823a66;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00823a6b:
        if (iVar5 != 0) goto LAB_00823aa1;
        iVar8 = local_128 + iVar8;
        if (iVar8 <= iVar9) {
          pcVar3 = (char *)(in_ECX[2] + -1 + iVar8);
          do {
            if (*pcVar3 == '\n') {
              if (iVar8 != 0) {
                iVar8 = iVar8 + 1;
                goto LAB_00823b41;
              }
              break;
            }
            iVar8 = iVar8 + 1;
            pcVar3 = pcVar3 + 1;
          } while (iVar8 <= iVar9);
        }
        iVar8 = iVar9;
      }
LAB_00823b41:
      iVar8 = iVar8 + 1;
    } while (iVar8 <= iVar9);
  }
LAB_00823ad1:
  FUN_00820950(iVar8,iVar9);
  local_118[local_128] = 0;
  local_11f = '\0';
  local_119 = '\0';
  if ((param_4 != (char *)0x0) && (param_7 < 0)) {
    pcVar3 = param_4;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    param_7 = (int)pcVar3 - (int)(param_4 + 1);
  }
  if (param_7 == 0) {
    param_7 = 0;
  }
  iVar8 = 1;
  if (0 < param_7) {
    do {
      cVar2 = FUN_00820150(1);
      if (cVar2 == param_4[iVar8 + -1]) {
        local_119 = '\x01';
        local_11f = cVar2;
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= param_7);
  }
  iVar8 = *in_ECX;
  iVar9 = 2;
  if (1 < iVar8) {
    do {
      if (local_119 == '\0') {
LAB_00823ba4:
        if (local_128 != 0) {
          memcpy(local_118,(void *)(in_ECX[2] + -1 + iVar9),local_128);
          local_118[local_128] = 0;
        }
        if ((param_3 != (byte *)0x0) && (*param_3 != 0)) {
          pbVar4 = local_118;
          pbVar6 = param_3;
          do {
            bVar1 = *pbVar4;
            bVar10 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_00823c03:
              iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_00823c08;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar10 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_00823c03;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_00823c08:
          if (iVar5 == 0) break;
        }
        iVar5 = 1;
        if (0 < param_5) {
          do {
            cVar2 = FUN_00820150(iVar9);
            if (cVar2 == param_2[iVar5 + -1]) goto LAB_00823c57;
            iVar5 = iVar5 + 1;
          } while (iVar5 <= param_5);
        }
      }
      else {
        if ((iVar9 < 1) || (iVar8 < iVar9)) {
          cVar2 = '\0';
        }
        else {
          cVar2 = *(char *)(in_ECX[2] + -1 + iVar9);
        }
        if (cVar2 == local_11f) {
          local_119 = '\0';
          goto LAB_00823ba4;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= iVar8);
  }
LAB_00823c57:
  FUN_00821d60(param_1,in_ECX,iVar9 + -1);
  local_8 = 0;
  uVar11 = 1;
  FUN_00820950(iVar9,*in_ECX);
  uVar7 = extraout_EDX;
  if (local_11f != '\0') {
    local_120 = local_11f;
    local_11f = '\0';
    FUN_008219d0(&local_120);
    uVar7 = extraout_EDX_00;
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_118 + 0x114),uVar7,param_1,uVar11);
  return;
}

