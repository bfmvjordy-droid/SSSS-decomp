// rea decompile_all
// name: FUN_004a8400
// address: 0x4a8400
// body: available
// range: 0x4a8400-0x4a865c inclusive
// range: 0x4a8660-0x4a86e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a8400(void)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  HANDLE pvVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EDI;
  char *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [60];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f218e3;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_50 + 0x4c);
  ExceptionList = &local_10;
  uVar9 = *(uint *)(unaff_EDI + 0x54);
  *(uint *)(unaff_EDI + 0x80) = uVar9;
  uVar8 = -(uint)((int)((ulonglong)uVar9 * 0x2c >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 0x2c);
  uVar8 = -(uint)(0xfffffffb < uVar8) | uVar8 + 4;
  if (uVar8 < 0x10) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = uVar8 + 0xf & 0xfffffff0;
  }
  local_14 = uVar2;
  if (DAT_026b5e20 == 0) {
    puVar3 = (uint *)FUN_00401290(uVar2);
  }
  else {
    puVar3 = (uint *)(*DAT_026b62ec)(uVar8,0x10,0,0xffffffff,0);
  }
  local_8 = 0;
  if (puVar3 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = uVar9;
    _eh_vector_constructor_iterator_(puVar4,0x2c,uVar9,FUN_004a9670,FUN_004a96a0);
  }
  local_8 = 0xffffffff;
  *(uint **)(unaff_EDI + 0x50) = puVar4;
  if (puVar4 != (uint *)0x0) {
    lVar1 = (ulonglong)*(uint *)(unaff_EDI + 0x80) * 8;
    uVar9 = -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1;
    if (uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = uVar9 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      iVar5 = FUN_00401290(uVar2);
    }
    else {
      iVar5 = (*DAT_026b62ec)(uVar9,0x10,0,0xffffffff,0);
    }
    *(int *)(unaff_EDI + 0x84) = iVar5;
    if (iVar5 != 0) {
      if (DAT_026b5e20 == 0) {
        puVar6 = (undefined4 *)FUN_00401290();
      }
      else {
        puVar6 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
      }
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        pvVar7 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,*(LONG *)(unaff_EDI + 0x80),
                                  (LPCWSTR)0x0);
        *puVar6 = pvVar7;
      }
      *(undefined4 **)(unaff_EDI + 0x88) = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        if (DAT_026b5e20 == 0) {
          puVar6 = (undefined4 *)FUN_00401290();
        }
        else {
          puVar6 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        }
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          pvVar7 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,*(LONG *)(unaff_EDI + 0x80),
                                    (LPCWSTR)0x0);
          *puVar6 = pvVar7;
        }
        *(undefined4 **)(unaff_EDI + 0x8c) = puVar6;
        if (puVar6 != (undefined4 *)0x0) {
          if (DAT_026b5e20 == 0) {
            iVar5 = FUN_00401290();
          }
          else {
            iVar5 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
          }
          uVar9 = 0;
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_0046bf70();
          }
          *(int *)(unaff_EDI + 0x90) = iVar5;
          if (iVar5 != 0) {
            local_64 = *(undefined4 *)(unaff_EDI + 0x58);
            local_5c = *(undefined4 *)(unaff_EDI + 0x5c);
            local_60 = 0;
            local_58 = 0;
            local_68 = "XG Job Worker";
            local_54 = 0;
            memset(local_50,0,0x3c);
            uVar2 = *(uint *)(unaff_EDI + 0x60);
            iVar5 = 0;
            uVar8 = 1;
            do {
              if ((uVar8 & uVar2) != 0) {
                *(int *)(local_50 + uVar9 * 4 + -4) = iVar5;
                uVar9 = uVar9 + 1;
              }
              iVar5 = iVar5 + 1;
              uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
            } while (iVar5 < 0x10);
            uVar2 = 0;
            if (*(int *)(unaff_EDI + 0x80) != 0) {
              do {
                *(uint *)(*(int *)(unaff_EDI + 0x84) + uVar2 * 8) = uVar2;
                if (*(int *)(unaff_EDI + 0x60) != 0) {
                  local_60 = 1;
                  local_58 = *(undefined4 *)(local_50 + (uVar2 % uVar9) * 4 + -4);
                }
                iVar5 = FUN_004a99a0(&local_68);
                if (iVar5 != 0) goto LAB_004a86cb;
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(uint *)(unaff_EDI + 0x80));
            }
            *(undefined4 *)(unaff_EDI + 0x9c) = 1;
          }
        }
      }
    }
  }
LAB_004a86cb:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_50 + 0x4c));
  return;
}

