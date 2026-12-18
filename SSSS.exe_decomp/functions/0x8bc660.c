// rea decompile_all
// name: FUN_008bc660
// address: 0x8bc660
// body: available
// range: 0x8bc660-0x8bcc44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bc660(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  void *_Dst;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  size_t local_30;
  void *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  char local_15;
  int local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  puVar4 = *(undefined4 **)(param_1 + 0x1e8);
  iVar10 = param_2[4];
  pcVar9 = (char *)param_2[2];
  local_20 = param_2;
  local_24 = 0;
  local_15 = '\0';
  local_10 = puVar4;
  iVar6 = (*(code *)param_2[9])(param_2);
  if ((iVar6 == 0) || (param_2[3] != 0)) goto LAB_008bcc34;
  if (param_2[0x26] == 0) {
    local_28 = (void *)(iVar6 + 6);
    iVar7 = (**(code **)*puVar4)(param_2 + 0x34,local_28,iVar10);
    local_14 = iVar7;
    if (((iVar7 == 0) &&
        (iVar7 = (**(code **)*puVar4)(param_2 + 0x27,local_28,iVar10), local_14 = iVar7, iVar7 == 0)
        ) && (iVar7 = (**(code **)*puVar4)(param_2 + 0x41,4,iVar10), local_14 = iVar7, iVar7 == 0))
    goto LAB_008bc727;
  }
  else {
LAB_008bc727:
    local_1c = 0;
    (*(code *)param_2[7])(param_2);
    pcVar8 = (char *)*param_2;
    while ((pcVar8 < pcVar9 &&
           ((pcVar9 <= pcVar8 + 3 ||
            (((((cVar2 = pcVar8[3], cVar2 != ' ' && (cVar2 != '\r')) &&
               ((cVar2 != '\n' && ((cVar2 != '\t' && (cVar2 != '\f')))))) &&
              (((cVar2 != '\0' &&
                ((((cVar2 != '/' && (cVar2 != '(')) && (cVar2 != ')')) &&
                 ((cVar2 != '<' && (cVar2 != '>')))))) &&
               ((((cVar2 != '[' && ((cVar2 != ']' && (cVar2 != '{')))) && (cVar2 != '}')) &&
                (cVar2 != '%')))))) ||
             (((((*pcVar8 != 'd' || (pcVar8[1] != 'e')) || (pcVar8[2] != 'f')) || (local_1c == 0))
              && (((*pcVar8 != 'e' || (pcVar8[1] != 'n')) || (pcVar8[2] != 'd'))))))))))) {
      (*(code *)param_2[8])(param_2);
      if (param_2[3] != 0) goto LAB_008bcc34;
      if (*pcVar8 == '/') {
        pcVar8 = pcVar8 + 1;
        if (pcVar9 <= pcVar8) {
          param_2[3] = 3;
          __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
          return;
        }
        iVar5 = *param_2;
        iVar7 = FUN_008bbef0(&local_28);
        iVar12 = local_1c;
        piVar1 = local_20;
        if (iVar7 == 0) goto LAB_008bcc34;
        param_2 = local_20;
        if (local_20[0x26] == 0) {
          local_14 = (*(code *)local_20[0x32])
                               (local_20 + 0x27,local_1c,pcVar8,(iVar5 - (int)pcVar8) + 1);
          iVar7 = local_14;
          if (local_14 == 0) {
            *(undefined1 *)((iVar5 - (int)pcVar8) + *(int *)(piVar1[0x2d] + iVar12 * 4)) = 0;
            if (*pcVar8 == '.') {
              pbVar11 = *(byte **)(piVar1[0x2d] + iVar12 * 4);
              pcVar8 = ".notdef";
              do {
                bVar3 = *pcVar8;
                bVar13 = bVar3 < *pbVar11;
                if (bVar3 != *pbVar11) {
LAB_008bc878:
                  iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                  goto LAB_008bc87d;
                }
                if (bVar3 == 0) break;
                bVar3 = pcVar8[1];
                bVar13 = bVar3 < pbVar11[1];
                if (bVar3 != pbVar11[1]) goto LAB_008bc878;
                pcVar8 = pcVar8 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar3 != 0);
              iVar7 = 0;
LAB_008bc87d:
              if (iVar7 == 0) {
                local_24 = iVar12;
                local_15 = '\x01';
              }
            }
            if ((*(int *)(param_1 + 0xac) < 0) || (iVar6 + 5 <= iVar12)) {
              local_14 = (*(code *)local_20[0x3f])(local_20 + 0x34,iVar12,local_28,local_30);
LAB_008bc93c:
              iVar7 = local_14;
              if (local_14 == 0) {
                local_1c = iVar12 + 1;
                param_2 = local_20;
                goto LAB_008bc94e;
              }
            }
            else if (*(int *)(param_1 + 0xac) < (int)local_30) {
              _Dst = (void *)FUN_00893520(iVar10,local_30,&local_14);
              iVar7 = local_14;
              if (local_14 == 0) {
                memcpy(_Dst,local_28,local_30);
                (*(code *)local_10[4])(_Dst,local_30,0x10ea);
                local_30 = local_30 - *(int *)(param_1 + 0xac);
                local_14 = (*(code *)local_20[0x3f])
                                     (local_20 + 0x34,local_1c,*(int *)(param_1 + 0xac) + (int)_Dst,
                                      local_30);
                FUN_00891fe0(iVar10,_Dst);
                iVar12 = local_1c;
                goto LAB_008bc93c;
              }
            }
            else {
              iVar7 = 3;
            }
          }
          param_2 = local_20;
          goto LAB_008bcc31;
        }
      }
LAB_008bc94e:
      (*(code *)param_2[7])(param_2);
      pcVar8 = (char *)*param_2;
    }
    param_2[0x26] = local_1c;
    if (local_15 == '\0') {
      local_10 = (undefined4 *)0xde1f78b;
      local_c = 0xe;
      iVar7 = (*(code *)param_2[0x4c])
                        (param_2 + 0x41,0,*(undefined4 *)param_2[0x2d],*(undefined4 *)param_2[0x2e])
      ;
      local_14 = iVar7;
      if (iVar7 == 0) {
        iVar7 = (*(code *)param_2[0x4c])
                          (param_2 + 0x41,1,*(undefined4 *)param_2[0x3a],
                           *(undefined4 *)param_2[0x3b]);
        local_14 = iVar7;
        if ((((iVar7 == 0) &&
             (iVar7 = (*(code *)param_2[0x32])(param_2 + 0x27,0,".notdef",8), local_14 = iVar7,
             iVar7 == 0)) &&
            (iVar7 = (*(code *)param_2[0x3f])(param_2 + 0x34,0,&local_10,5), local_14 = iVar7,
            iVar7 == 0)) &&
           ((iVar7 = (*(code *)param_2[0x32])
                               (param_2 + 0x27,local_1c,*(undefined4 *)param_2[0x47],
                                *(undefined4 *)param_2[0x48]), local_14 = iVar7, iVar7 == 0 &&
            (iVar7 = (*(code *)param_2[0x3f])
                               (param_2 + 0x34,local_1c,*(undefined4 *)(param_2[0x47] + 4),
                                *(undefined4 *)(param_2[0x48] + 4)), iVar7 == 0)))) {
          param_2[0x26] = param_2[0x26] + 1;
          __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
          return;
        }
      }
    }
    else {
      pcVar9 = ".notdef";
      pbVar11 = *(byte **)param_2[0x2d];
      do {
        bVar3 = *pcVar9;
        bVar13 = bVar3 < *pbVar11;
        if (bVar3 != *pbVar11) {
LAB_008bc9a3:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_008bc9a8;
        }
        if (bVar3 == 0) break;
        bVar3 = pcVar9[1];
        bVar13 = bVar3 < pbVar11[1];
        if (bVar3 != pbVar11[1]) goto LAB_008bc9a3;
        pcVar9 = pcVar9 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar3 != 0);
      iVar10 = 0;
LAB_008bc9a8:
      if (iVar10 == 0) goto LAB_008bcc34;
      piVar1 = param_2 + 0x41;
      iVar7 = (*(code *)param_2[0x4c])
                        (piVar1,0,*(byte **)param_2[0x2d],*(undefined4 *)param_2[0x2e]);
      local_14 = iVar7;
      if (iVar7 == 0) {
        iVar7 = (*(code *)param_2[0x4c])
                          (piVar1,1,*(undefined4 *)param_2[0x3a],*(undefined4 *)param_2[0x3b]);
        local_14 = iVar7;
        if ((((iVar7 == 0) &&
             (iVar7 = (*(code *)param_2[0x4c])
                                (piVar1,2,*(undefined4 *)(param_2[0x2d] + local_24 * 4),
                                 *(undefined4 *)(param_2[0x2e] + local_24 * 4)), local_14 = iVar7,
             iVar7 == 0)) &&
            ((iVar7 = (*(code *)param_2[0x4c])
                                (piVar1,3,*(undefined4 *)(param_2[0x3a] + local_24 * 4),
                                 *(undefined4 *)(param_2[0x3b] + local_24 * 4)), local_14 = iVar7,
             iVar7 == 0 &&
             (((iVar7 = (*(code *)param_2[0x32])
                                  (param_2 + 0x27,local_24,*(undefined4 *)param_2[0x47],
                                   *(undefined4 *)param_2[0x48]), local_14 = iVar7, iVar7 == 0 &&
               (iVar7 = (*(code *)param_2[0x3f])
                                  (param_2 + 0x34,local_24,*(undefined4 *)(param_2[0x47] + 4),
                                   *(undefined4 *)(param_2[0x48] + 4)), local_14 = iVar7, iVar7 == 0
               )) && (iVar7 = (*(code *)param_2[0x32])
                                        (param_2 + 0x27,0,*(undefined4 *)(param_2[0x47] + 8),
                                         *(undefined4 *)(param_2[0x48] + 8)), local_14 = iVar7,
                     iVar7 == 0)))))) &&
           (iVar7 = (*(code *)param_2[0x3f])
                              (param_2 + 0x34,0,*(undefined4 *)(param_2[0x47] + 0xc),
                               *(undefined4 *)(param_2[0x48] + 0xc)), iVar7 == 0)) {
          __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
          return;
        }
      }
    }
  }
LAB_008bcc31:
  param_2[3] = iVar7;
LAB_008bcc34:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

