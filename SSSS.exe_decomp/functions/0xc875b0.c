// rea decompile_all
// name: FUN_00c875b0
// address: 0xc875b0
// body: available
// range: 0xc875b0-0xc87782 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00c875b0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *local_c;
  undefined1 local_4 [4];
  
  in_ECX[2] = param_2;
  in_ECX[1] = 0xffff0001;
  in_ECX[3] = 2;
  *in_ECX = hkpBreakableMultiMaterial::vftable;
  piVar8 = in_ECX + 5;
  in_ECX[4] = 0;
  *piVar8 = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = 0;
  iVar1 = param_1[1];
  if ((int)(in_ECX[7] & 0x3fffffff) < iVar1) {
    iVar4 = (in_ECX[7] & 0x3fffffff) * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar8,iVar4,4);
  }
  param_2 = (in_ECX[6] - iVar1) + -1;
  if (-1 < param_2) {
    local_c = (int *)(*piVar8 + iVar1 * 4 + param_2 * 4);
    do {
      piVar8 = (int *)*local_c;
      if ((piVar8 != (int *)0x0) && (*(short *)((int)piVar8 + 6) != 0)) {
        do {
          uVar2 = piVar8[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar5 = piVar8[1];
          if (uVar2 == uVar5) {
            piVar8[1] = uVar7;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar8 + 0xc))();
        }
      }
      param_2 = param_2 + -1;
      *local_c = 0;
      local_c = local_c + -1;
    } while (-1 < param_2);
  }
  iVar4 = iVar1 - in_ECX[6];
  puVar6 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
  if (0 < iVar4) {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[6] = iVar1;
  local_c = (int *)0x0;
  if (0 < iVar1) {
    do {
      iVar4 = *(int *)((int)local_c * 4 + *param_1);
      piVar8 = (int *)(in_ECX[5] + (int)local_c * 4);
      if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
        do {
          uVar2 = *(uint *)(iVar4 + 4);
          LOCK();
          uVar5 = *(uint *)(iVar4 + 4);
          if (uVar2 == uVar5) {
            *(uint *)(iVar4 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
      }
      piVar3 = (int *)*piVar8;
      if ((piVar3 != (int *)0x0) && (*(short *)((int)piVar3 + 6) != 0)) {
        do {
          uVar2 = piVar3[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar5 = piVar3[1];
          if (uVar2 == uVar5) {
            piVar3[1] = uVar7;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      local_c = (int *)((int)local_c + 1);
      *piVar8 = iVar4;
    } while ((int)local_c < iVar1);
  }
  return in_ECX;
}

