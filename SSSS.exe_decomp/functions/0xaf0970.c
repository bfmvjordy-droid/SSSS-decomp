// rea decompile_all
// name: FUN_00af0970
// address: 0xaf0970
// body: available
// range: 0xaf0970-0xaf0b0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00af0970(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  undefined1 auStack_4 [4];
  
  iVar2 = (**(code **)(*param_1 + 0x38))();
  iVar5 = *(int *)(in_ECX + 0x10);
  iVar9 = 0;
  param_1 = (int *)0x0;
  if (0 < iVar5) {
    do {
      iVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + iVar9 * 4) + 0x38))();
      if (iVar2 < iVar3) {
        param_1 = (int *)iVar9;
        if (iVar9 < iVar5) {
          piStack_10 = (int *)0x0;
          FUN_00af1980(&PTR_vftable_01b05524,iVar9,&piStack_10);
          if ((piStack_10 != (int *)0x0) && (*(short *)((int)piStack_10 + 6) != 0)) {
            puVar1 = (uint *)(piStack_10 + 1);
            do {
              uVar4 = *puVar1;
              uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
              LOCK();
              if (uVar4 == *puVar1) {
                *puVar1 = uVar7;
                uVar8 = uVar4;
              }
              else {
                uVar8 = *puVar1;
              }
              UNLOCK();
            } while (uVar8 != uVar4);
            if ((uVar7 & 0xffff) == 0) {
              (**(code **)(*piStack_10 + 0xc))();
            }
          }
          return iVar9;
        }
        goto LAB_00af09cb;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
    param_1 = (int *)iVar9;
  }
LAB_00af09cb:
  piVar10 = (int *)(in_ECX + 0xc);
  iVar5 = (int)param_1 + 1;
  uVar4 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
  if ((int)uVar4 < iVar5) {
    iVar2 = uVar4 * 2;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,piVar10,iVar2,4);
  }
  iVar2 = (*(int *)(in_ECX + 0x10) - iVar5) + -1;
  if (-1 < iVar2) {
    piStack_c = (int *)(*piVar10 + iVar5 * 4 + iVar2 * 4);
    do {
      piStack_8 = (int *)*piStack_c;
      if ((piStack_8 != (int *)0x0) && (*(short *)((int)piStack_8 + 6) != 0)) {
        do {
          uVar7 = piStack_8[1];
          uVar8 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
          LOCK();
          uVar4 = piStack_8[1];
          if (uVar7 == uVar4) {
            piStack_8[1] = uVar8;
            uVar4 = uVar7;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar7);
        if ((uVar8 & 0xffff) == 0) {
          (**(code **)(*piStack_8 + 0xc))();
        }
      }
      *piStack_c = 0;
      piStack_c = piStack_c + -1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  iVar5 = ((int)param_1 + 1) - *(int *)(in_ECX + 0x10);
  puVar6 = (undefined4 *)(*piVar10 + *(int *)(in_ECX + 0x10) * 4);
  if (0 < iVar5) {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(int *)(in_ECX + 0x10) = (int)param_1 + 1;
  return (int)param_1;
}

