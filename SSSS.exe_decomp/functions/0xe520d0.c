// rea decompile_all
// name: FUN_00e520d0
// address: 0xe520d0
// body: available
// range: 0xe520d0-0xe5215c inclusive
// range: 0xe52160-0xe523b6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e520d0(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  int *unaff_EBP;
  int *unaff_ESI;
  char *pcVar9;
  int *local_24;
  int *local_20;
  int local_1c [3];
  undefined1 local_10 [8];
  undefined4 *puStack_8;
  int iStack_4;
  
  local_20 = in_ECX;
  FUN_00e74050(param_4);
  if (*param_3 != 0) {
    FUN_00adb6b0(*param_3);
    *param_3 = 0;
  }
  if (param_2 != 0) {
    FUN_0060bc10();
  }
  local_1c[0] = param_2;
  iVar3 = FUN_00e53380(0,local_1c);
  if (param_2 != 0) {
    FUN_00536040();
  }
  local_24 = (int *)0x0;
  piVar4 = (int *)(**(code **)(*in_ECX + 0x10))(local_10,&local_24,param_4);
  iVar2 = *piVar4;
  do {
    if (iVar2 != 0) {
      if (iVar3 != 0) {
        uVar6 = *(uint *)((~-(uint)(*(int *)(*(uint *)(iVar3 + 0xc) + 8) != 1) &
                          *(uint *)(iVar3 + 0xc)) + 0xc);
        pcVar9 = "Missing closing tag of \'%s\'";
LAB_00e5235d:
        FUN_009bd130(in_ECX + 5,pcVar9,uVar6 & 0xfffffffe);
      }
LAB_00e52369:
      *puStack_8 = 1;
      FUN_00e741b0();
      return puStack_8;
    }
    if (unaff_ESI == (int *)0x0) goto LAB_00e52269;
    iVar2 = unaff_ESI[2];
    if (iVar2 == 1) {
      if (*(short *)((int)unaff_ESI + 6) != 0) {
        puVar1 = (uint *)(unaff_ESI + 1);
        do {
          uVar6 = *puVar1;
          LOCK();
          if (uVar6 == *puVar1) {
            *puVar1 = (uVar6 + 1 ^ uVar6) & 0xffff ^ uVar6;
            uVar8 = uVar6;
          }
          else {
            uVar8 = *puVar1;
          }
          UNLOCK();
        } while (uVar8 != uVar6);
      }
      local_20 = unaff_ESI;
      iVar3 = FUN_00e53380(iVar3,&local_20);
      iStack_4 = iVar3;
      FUN_00536040();
      if (*(short *)((int)unaff_ESI + 6) != 0) {
        puVar1 = (uint *)(unaff_ESI + 1);
        do {
          uVar6 = *puVar1;
          uVar8 = (uVar6 - 1 ^ uVar6) & 0xffff ^ uVar6;
          LOCK();
          if (uVar6 == *puVar1) {
            *puVar1 = uVar8;
            uVar5 = uVar6;
          }
          else {
            uVar5 = *puVar1;
          }
          UNLOCK();
        } while (uVar5 != uVar6);
LAB_00e522fe:
        if ((uVar8 & 0xffff) == 0) {
          (**(code **)(*unaff_ESI + 0xc))();
        }
        iVar3 = iStack_4;
      }
LAB_00e52310:
      unaff_ESI = (int *)0x0;
      in_ECX = unaff_EBP;
    }
    else {
      if (iVar2 == 2) {
        iVar2 = *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar2 + 8) == 1) {
          uVar6 = unaff_ESI[3] & 0xfffffffe;
          uVar8 = *(uint *)(iVar2 + 0xc) & 0xfffffffe;
          if (uVar8 == 0) {
            iVar7 = -(uint)(uVar6 != 0);
LAB_00e5223c:
            if (iVar7 == 0) {
              if (*(int *)(iVar2 + 8) == 1) {
                iVar3 = *(int *)(iVar3 + 8);
                iStack_4 = iVar3;
                if (unaff_ESI != (int *)0x0) {
                  (**(code **)*unaff_ESI)(1);
                }
                if (iVar3 == 0) {
LAB_00e52269:
                  *puStack_8 = 0;
                  FUN_00e741b0();
                  return puStack_8;
                }
                goto LAB_00e5231c;
              }
              goto LAB_00e523a9;
            }
          }
          else if (uVar6 != 0) {
            iVar7 = FUN_009ce570(uVar8,uVar6);
            goto LAB_00e5223c;
          }
          FUN_009bd130(in_ECX + 5,"Expected tag to end \'%s\' but got \'%s\'",
                       *(uint *)(iVar2 + 0xc) & 0xfffffffe,unaff_ESI[3] & 0xfffffffe);
          goto LAB_00e52369;
        }
LAB_00e523a9:
        uVar6 = unaff_ESI[3];
        pcVar9 = "Unexpected end tag \'%s\'";
        goto LAB_00e5235d;
      }
      if (iVar2 == 3) {
        if (*(short *)((int)unaff_ESI + 6) != 0) {
          puVar1 = (uint *)(unaff_ESI + 1);
          do {
            uVar6 = *puVar1;
            LOCK();
            if (uVar6 == *puVar1) {
              *puVar1 = (uVar6 + 1 ^ uVar6) & 0xffff ^ uVar6;
              uVar8 = uVar6;
            }
            else {
              uVar8 = *puVar1;
            }
            UNLOCK();
          } while (uVar8 != uVar6);
        }
        local_24 = unaff_ESI;
        FUN_00e53380(iVar3,&local_24);
        FUN_00536040();
        if (*(short *)((int)unaff_ESI + 6) != 0) {
          puVar1 = (uint *)(unaff_ESI + 1);
          do {
            uVar6 = *puVar1;
            uVar8 = (uVar6 - 1 ^ uVar6) & 0xffff ^ uVar6;
            LOCK();
            if (uVar6 == *puVar1) {
              *puVar1 = uVar8;
              uVar5 = uVar6;
            }
            else {
              uVar5 = *puVar1;
            }
            UNLOCK();
          } while (uVar5 != uVar6);
          goto LAB_00e522fe;
        }
        goto LAB_00e52310;
      }
    }
LAB_00e5231c:
    piVar4 = (int *)(**(code **)(*in_ECX + 0x10))(local_1c,local_1c + -5,param_1);
    iVar2 = *piVar4;
  } while( true );
}

