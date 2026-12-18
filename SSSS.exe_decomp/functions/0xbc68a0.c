// rea decompile_all
// name: FUN_00bc68a0
// address: 0xbc68a0
// body: available
// range: 0xbc68a0-0xbc6af9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00bc68a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_18;
  int local_10;
  int local_c;
  undefined1 local_4 [4];
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  iVar8 = in_ECX[6];
  iVar1 = param_1[6];
  local_18 = iVar8;
  if (iVar1 <= iVar8) {
    local_18 = iVar1;
  }
  if ((int)(in_ECX[7] & 0x3fffffff) < iVar1) {
    iVar4 = (in_ECX[7] & 0x3fffffff) * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 5,iVar4,4);
  }
  local_10 = (iVar8 - iVar1) + -1;
  if (-1 < local_10) {
    piVar6 = (int *)(in_ECX[5] + iVar1 * 4 + local_10 * 4);
    do {
      piVar2 = (int *)*piVar6;
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        do {
          uVar3 = piVar2[1];
          uVar7 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar5 = piVar2[1];
          if (uVar3 == uVar5) {
            piVar2[1] = uVar7;
            uVar5 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar3);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      local_10 = local_10 + -1;
      *piVar6 = 0;
      piVar6 = piVar6 + -1;
    } while (-1 < local_10);
  }
  piVar6 = (int *)param_1[5];
  if (0 < local_18) {
    iVar8 = in_ECX[5] - (int)piVar6;
    local_c = local_18;
    do {
      iVar4 = *piVar6;
      if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
        do {
          uVar3 = *(uint *)(iVar4 + 4);
          LOCK();
          uVar5 = *(uint *)(iVar4 + 4);
          if (uVar3 == uVar5) {
            *(uint *)(iVar4 + 4) = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
            uVar5 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar3);
      }
      piVar2 = *(int **)(iVar8 + (int)piVar6);
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        do {
          uVar3 = piVar2[1];
          uVar7 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar5 = piVar2[1];
          if (uVar3 == uVar5) {
            piVar2[1] = uVar7;
            uVar5 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar3);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      *(int *)(iVar8 + (int)piVar6) = *piVar6;
      piVar6 = piVar6 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  piVar6 = (int *)(param_1[5] + local_18 * 4);
  local_c = iVar1 - local_18;
  if (0 < local_c) {
    iVar8 = (in_ECX[5] + local_18 * 4) - (int)piVar6;
    do {
      if (iVar8 + (int)piVar6 != 0) {
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
          do {
            uVar3 = *(uint *)(iVar4 + 4);
            LOCK();
            uVar5 = *(uint *)(iVar4 + 4);
            if (uVar3 == uVar5) {
              *(uint *)(iVar4 + 4) = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
              uVar5 = uVar3;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar3);
        }
        *(int *)(iVar8 + (int)piVar6) = *piVar6;
      }
      piVar6 = piVar6 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  in_ECX[6] = iVar1;
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return in_ECX;
}

