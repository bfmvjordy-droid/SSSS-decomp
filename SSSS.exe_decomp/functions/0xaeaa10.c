// rea decompile_all
// name: FUN_00aeaa10
// address: 0xaeaa10
// body: available
// range: 0xaeaa10-0xaeac33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aeaa10(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *in_ECX;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_18;
  int *local_10;
  int local_c;
  undefined1 local_4 [4];
  
  iVar1 = param_1[1];
  iVar8 = in_ECX[1];
  local_18 = iVar8;
  if (iVar1 <= iVar8) {
    local_18 = iVar1;
  }
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1) {
    FUN_009afb80(local_4,&PTR_vftable_01b05524);
  }
  iVar8 = (iVar8 - iVar1) + -1;
  if (-1 < iVar8) {
    local_10 = (int *)(*in_ECX + iVar1 * 0xc + iVar8 * 0xc);
    do {
      piVar6 = (int *)*local_10;
      if ((piVar6 != (int *)0x0) && (*(short *)((int)piVar6 + 6) != 0)) {
        do {
          uVar2 = piVar6[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar5 = piVar6[1];
          if (uVar2 == uVar5) {
            piVar6[1] = uVar7;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar6 + 0xc))();
        }
      }
      *local_10 = 0;
      local_10 = local_10 + -3;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  piVar6 = (int *)*param_1;
  if (0 < local_18) {
    iVar8 = *in_ECX - (int)piVar6;
    local_c = local_18;
    do {
      iVar3 = *piVar6;
      if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
        do {
          uVar2 = *(uint *)(iVar3 + 4);
          LOCK();
          uVar5 = *(uint *)(iVar3 + 4);
          if (uVar2 == uVar5) {
            *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
      }
      piVar4 = *(int **)(iVar8 + (int)piVar6);
      if ((piVar4 != (int *)0x0) && (*(short *)((int)piVar4 + 6) != 0)) {
        do {
          uVar2 = piVar4[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar5 = piVar4[1];
          if (uVar2 == uVar5) {
            piVar4[1] = uVar7;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar4 + 0xc))();
        }
      }
      *(int *)(iVar8 + (int)piVar6) = *piVar6;
      *(int *)(iVar8 + 4 + (int)piVar6) = piVar6[1];
      *(char *)(iVar8 + 8 + (int)piVar6) = (char)piVar6[2];
      piVar6 = piVar6 + 3;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  piVar6 = (int *)(*param_1 + local_18 * 0xc);
  param_1 = (int *)(iVar1 - local_18);
  if (0 < (int)param_1) {
    iVar8 = (*in_ECX + local_18 * 0xc) - (int)piVar6;
    do {
      piVar4 = (int *)(iVar8 + (int)piVar6);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar6;
        if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
          do {
            uVar2 = *(uint *)(iVar3 + 4);
            LOCK();
            uVar5 = *(uint *)(iVar3 + 4);
            if (uVar2 == uVar5) {
              *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
              uVar5 = uVar2;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar2);
        }
        *piVar4 = *piVar6;
        piVar4[1] = piVar6[1];
        *(char *)(piVar4 + 2) = (char)piVar6[2];
      }
      piVar6 = piVar6 + 3;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  in_ECX[1] = iVar1;
  return;
}

