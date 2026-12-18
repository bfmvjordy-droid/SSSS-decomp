// rea decompile_all
// name: FUN_00c48b70
// address: 0xc48b70
// body: available
// range: 0xc48b70-0xc48da4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c48b70(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *unaff_retaddr;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  if (*(short *)((int)param_1 + 6) != 0) {
    do {
      uVar6 = param_1[1];
      LOCK();
      uVar4 = param_1[1];
      if (uVar6 == uVar4) {
        param_1[1] = (uVar6 + 1 ^ uVar6) & 0xffff ^ uVar6;
        uVar4 = uVar6;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar6);
  }
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
  FUN_00c740e0();
  local_1c = local_10;
  iVar10 = 0;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0x14))(&local_1c);
  iVar9 = in_ECX;
  if (0 < (int)local_1c) {
    do {
      iVar3 = *(int *)(in_ECX + iVar10 * 4);
      iVar5 = 0;
      if (*(ushort *)(iVar3 + 0x20c) != 0) {
        puVar8 = *(undefined4 **)(iVar3 + 0x208);
        do {
          if ((int *)*puVar8 == param_1) {
            iVar9 = unaff_EBX;
            goto LAB_00c48c17;
          }
          iVar5 = iVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x20c));
        iVar9 = unaff_EBX;
      }
      iVar5 = -1;
LAB_00c48c17:
      *(short *)(iVar3 + 0x20c) = *(short *)(iVar3 + 0x20c) + -1;
      iVar10 = iVar10 + 1;
      *(undefined4 *)(*(int *)(iVar3 + 0x208) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(iVar3 + 0x208) + (uint)*(ushort *)(iVar3 + 0x20c) * 4);
    } while (iVar10 < (int)local_1c);
  }
  iVar10 = param_1[3];
  FUN_00c7d910(param_1);
  param_1[2] = 0;
  if (*(short *)((int)param_1 + 6) != 0) {
    puVar1 = (uint *)(param_1 + 1);
    do {
      uVar4 = *puVar1;
      uVar6 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      if (uVar4 == *puVar1) {
        *puVar1 = uVar6;
        uVar7 = uVar4;
      }
      else {
        uVar7 = *puVar1;
      }
      UNLOCK();
    } while (uVar7 != uVar4);
    if ((short)uVar6 == 0) {
      (**(code **)(*unaff_retaddr + 0xc))();
    }
    param_1 = unaff_retaddr;
    iVar9 = unaff_EBX;
  }
  iVar3 = *(int *)(iVar10 + 0x18);
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0xbc));
  if (*(short *)(iVar10 + 0x22) == -1) {
    *(undefined2 *)(iVar10 + 0x22) = *(undefined2 *)(iVar3 + 0x44);
    if (*(uint *)(iVar3 + 0x44) == (*(uint *)(iVar3 + 0x48) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar3 + 0x40),4);
    }
    *(int *)(*(int *)(iVar3 + 0x40) + *(int *)(iVar3 + 0x44) * 4) = iVar10;
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + 1;
    iVar9 = unaff_EBX;
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0xbc));
  local_1c = (undefined1 *)0x0;
  if (-1 < local_18) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX,local_18 * 4);
  }
  piVar2 = (int *)(iVar9 + 0x8c);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(iVar9 + 0x94) == '\0')) {
    if (*(int *)(iVar9 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar9 + 0x9c) == 1) && (*(int *)(iVar9 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  if (*(short *)((int)param_1 + 6) != 0) {
    do {
      uVar6 = param_1[1];
      uVar7 = (uVar6 - 1 ^ uVar6) & 0xffff ^ uVar6;
      LOCK();
      uVar4 = param_1[1];
      if (uVar6 == uVar4) {
        param_1[1] = uVar7;
        uVar4 = uVar6;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    if ((short)uVar7 == 0) {
      (**(code **)(*param_1 + 0xc))();
    }
  }
  return;
}

