// rea decompile_all
// name: FUN_00c87790
// address: 0xc87790
// body: available
// range: 0xc87790-0xc87989 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00c87790(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int local_10;
  int *local_c;
  undefined1 local_4 [4];
  
  *in_ECX = hkpBreakableMaterial::vftable;
  in_ECX[1] = 0xffff0001;
  piVar6 = in_ECX + 5;
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  *in_ECX = hkpBreakableMultiMaterial::vftable;
  *piVar6 = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0060bc10();
  }
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  local_10 = *(int *)(param_1 + 0x18);
  if ((int)(in_ECX[7] & 0x3fffffff) < local_10) {
    iVar8 = (in_ECX[7] & 0x3fffffff) * 2;
    if (iVar8 <= local_10) {
      iVar8 = local_10;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar6,iVar8,4);
  }
  iVar8 = (in_ECX[6] - local_10) + -1;
  if (-1 < iVar8) {
    local_c = (int *)(*piVar6 + local_10 * 4 + iVar8 * 4);
    do {
      piVar6 = (int *)*local_c;
      if ((piVar6 != (int *)0x0) && (*(short *)((int)piVar6 + 6) != 0)) {
        puVar1 = (uint *)(piVar6 + 1);
        do {
          uVar3 = *puVar1;
          uVar5 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          if (uVar3 == *puVar1) {
            *puVar1 = uVar5;
            uVar7 = uVar3;
          }
          else {
            uVar7 = *puVar1;
          }
          UNLOCK();
        } while (uVar7 != uVar3);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar6 + 0xc))();
        }
      }
      *local_c = 0;
      local_c = local_c + -1;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  iVar8 = local_10 - in_ECX[6];
  puVar4 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
  if (0 < iVar8) {
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      puVar4 = puVar4 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  in_ECX[6] = local_10;
  local_10 = local_10 + -1;
  if (-1 < local_10) {
    do {
      piVar9 = (int *)(*(int *)(param_1 + 0x14) + local_10 * 4);
      piVar6 = (int *)(in_ECX[5] + local_10 * 4);
      iVar8 = *piVar9;
      if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
        puVar1 = (uint *)(iVar8 + 4);
        do {
          uVar3 = *puVar1;
          LOCK();
          if (uVar3 == *puVar1) {
            *puVar1 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
            uVar5 = uVar3;
          }
          else {
            uVar5 = *puVar1;
          }
          UNLOCK();
        } while (uVar5 != uVar3);
      }
      piVar2 = (int *)*piVar6;
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        do {
          uVar5 = piVar2[1];
          uVar7 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
          LOCK();
          uVar3 = piVar2[1];
          if (uVar5 == uVar3) {
            piVar2[1] = uVar7;
            uVar3 = uVar5;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar5);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      local_10 = local_10 + -1;
      *piVar6 = *piVar9;
    } while (-1 < local_10);
  }
  return in_ECX;
}

