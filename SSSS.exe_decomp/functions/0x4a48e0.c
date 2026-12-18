// rea decompile_all
// name: FUN_004a48e0
// address: 0x4a48e0
// body: available
// range: 0x4a48e0-0x4a4d9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a48e0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char ****_Source;
  int unaff_EDI;
  uint uStack_210;
  char ***pppcStack_20c;
  int iStack_208;
  LPCRITICAL_SECTION local_204;
  char *local_200;
  char *local_1fc;
  char ****appppcStack_1f8 [4];
  undefined4 uStack_1e8;
  uint uStack_1e4;
  int iStack_1c0;
  int iStack_1bc;
  uint uStack_1b0;
  int iStack_1ac;
  char cStack_140;
  undefined1 auStack_13f [254];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f27a71;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&uStack_210;
  uVar2 = DAT_01ed6da0 ^ (uint)(appppcStack_1f8 + -8);
  ExceptionList = &local_14;
  local_200 = param_1;
  local_204 = (LPCRITICAL_SECTION)(unaff_EDI + 4);
  EnterCriticalSection(local_204);
  local_c = 0;
  if (*(int **)(unaff_EDI + 0x20) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x1c))(uVar2);
    if (iVar3 == 0) {
      LeaveCriticalSection(local_204);
      goto LAB_004a4d76;
    }
  }
  if (*(undefined4 **)(unaff_EDI + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EDI + 0x20))(1);
    *(undefined4 *)(unaff_EDI + 0x20) = 0;
  }
  uStack_210 = 0;
  piVar4 = (int *)FUN_00467270();
  *(int **)(unaff_EDI + 0x20) = piVar4;
  if (piVar4 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar4 + 0x1c))();
    if (iVar3 == 0) {
      iStack_208 = 0x80;
      (**(code **)(**(int **)(unaff_EDI + 0x20) + 8))(&iStack_1c0,&iStack_208);
      iVar3 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x1c))();
      if ((((iVar3 == 0) && (iStack_1c0 == 0x46414523)) && (iStack_1ac == 1)) &&
         (iStack_1bc == 0x10000)) {
        if (*(int *)(unaff_EDI + 0x24) != 0) {
          FUN_004a4da0();
        }
        if (DAT_026b5e20 == 0) {
          puVar5 = (undefined4 *)FUN_00401290();
        }
        else {
          puVar5 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        }
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
        }
        *(undefined4 **)(unaff_EDI + 0x24) = puVar5;
        FUN_004a4f30(uStack_1b0);
        iStack_208 = uStack_1b0 * 0x120;
        uStack_210 = FUN_00404440(iStack_208,0,0xffffffff,0);
        if (uStack_210 != 0) {
          (**(code **)(**(int **)(unaff_EDI + 0x20) + 8))(uStack_210,&iStack_208);
          iVar3 = (**(code **)(**(int **)(unaff_EDI + 0x20) + 0x1c))();
          if (iVar3 == 0) {
            pppcStack_20c = (char ***)0x0;
            if (uStack_1b0 != 0) {
              puVar5 = (undefined4 *)(uStack_210 + 0x108);
              do {
                cStack_140 = '\0';
                memset(auStack_13f,0,0xff);
                uStack_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
                uStack_28 = 0;
                uStack_24 = 0;
                pcVar6 = (char *)(puVar5 + -0x42);
                if (*pcVar6 == '\\') {
                  do {
                    pcVar6 = pcVar6 + 1;
                    if ((char *)((int)puVar5 - 9U) < pcVar6) goto LAB_004a4d22;
                  } while (*pcVar6 == '\\');
                }
                uStack_1e4 = 0xf;
                uStack_1e8 = 0;
                appppcStack_1f8[0] = (char ****)((uint)appppcStack_1f8[0] & 0xffffff00);
                local_c._0_1_ = 1;
                FUN_0040ef70(pcVar6);
                local_c._0_1_ = 2;
                FUN_0043aff0(appppcStack_1f8);
                local_c._0_1_ = 1;
                FUN_0040e6c0();
                memset(&cStack_140,0,0x100);
                _Source = appppcStack_1f8[0];
                if (uStack_1e4 < 0x10) {
                  _Source = (char ****)appppcStack_1f8;
                }
                strncpy(&cStack_140,(char *)_Source,0x100);
                uStack_3c = puVar5[-1];
                uStack_38 = *puVar5;
                uStack_40 = puVar5[-2];
                uStack_41 = 0;
                FUN_004a5090(*(undefined4 *)(unaff_EDI + 0x24));
                local_c = (uint)local_c._1_3_ << 8;
                FUN_0040e6c0();
                pppcStack_20c = (char ***)((int)pppcStack_20c + 1);
                puVar5 = puVar5 + 0x48;
              } while (pppcStack_20c < uStack_1b0);
            }
            pppcStack_20c = (char ***)((uint)pppcStack_20c & 0xffffff00);
            FUN_004a5850(**(undefined4 **)(unaff_EDI + 0x24),(*(undefined4 **)(unaff_EDI + 0x24))[1]
                         ,pppcStack_20c);
            FUN_00404860(uStack_210);
            memset((char *)(unaff_EDI + 0x28),0,0x100);
            strncpy((char *)(unaff_EDI + 0x28),local_1fc,0xff);
            if (local_200 == (char *)0x0) {
              pcVar6 = (char *)(unaff_EDI + 0x128);
              do {
                cVar1 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              pcVar6 = pcVar6 + (-1 - (unaff_EDI + 0x129));
              if (-1 < (int)pcVar6) {
                do {
                  if ((pcVar6[unaff_EDI + 0x128] == '\\') || (pcVar6 == (char *)0x0)) {
                    pcVar6[unaff_EDI + 0x128] = '\0';
                    goto LAB_004a4d10;
                  }
                  pcVar6 = pcVar6 + -1;
                } while (-1 < (int)pcVar6);
                LeaveCriticalSection(local_204);
                goto LAB_004a4d76;
              }
            }
            else {
              pcVar6 = (char *)(unaff_EDI + 0x128);
              memset(pcVar6,0,0x100);
              strncpy(pcVar6,local_200,0xfe);
              do {
                cVar1 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              if (pcVar6[(unaff_EDI + 0x127) - (unaff_EDI + 0x129)] == '\\') {
                pcVar6[(unaff_EDI + 0x127) - (unaff_EDI + 0x129)] = '\0';
                LeaveCriticalSection(local_204);
                goto LAB_004a4d76;
              }
            }
LAB_004a4d10:
            LeaveCriticalSection(local_204);
            goto LAB_004a4d76;
          }
        }
      }
    }
  }
LAB_004a4d22:
  if (*(int **)(unaff_EDI + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x20) + 4))();
    if (*(undefined4 **)(unaff_EDI + 0x20) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(unaff_EDI + 0x20))(1);
    }
    *(undefined4 *)(unaff_EDI + 0x20) = 0;
  }
  if (uStack_210 != 0) {
    if ((&DAT_02480db0)[uStack_210 >> 0x10] == '\0') {
      FUN_00402b90(uStack_210);
    }
    else {
      FUN_00402af0(uStack_210);
    }
  }
  LeaveCriticalSection(local_204);
LAB_004a4d76:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&uStack_210);
  return;
}

