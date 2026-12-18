// rea decompile_all
// name: FUN_009ebd40
// address: 0x9ebd40
// body: available
// range: 0x9ebd40-0x9ec021 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009ebd40(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_c;
  
  if (param_2 != 0) {
    iVar3 = *(int *)(in_ECX + 0xc);
    iVar8 = *(int *)(iVar3 + 0x20);
    if (iVar8 == -1) {
      piVar1 = (int *)(iVar3 + 8);
      if (*(uint *)(iVar3 + 0xc) == (*(uint *)(iVar3 + 0x10) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x28);
      }
      puVar2 = (undefined4 *)(*piVar1 + *(int *)(iVar3 + 0xc) * 0x28);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[9] = 0xf;
      }
      iVar8 = *(int *)(iVar3 + 0xc);
      *(int *)(iVar3 + 0xc) = iVar8 + 1;
      *(undefined4 *)(*piVar1 + iVar8 * 0x28 + 0xc) = 0xffffffff;
      iVar8 = *(int *)(iVar3 + 0xc) + -1;
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar8 * 0x28);
      *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar8 * 0x28) = 0xffffffff;
    }
    iVar7 = iVar8 * 0x28;
    *(undefined4 *)(iVar7 + *(int *)(*(int *)(in_ECX + 0xc) + 8)) = 0xffffffff;
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
    *(undefined4 *)(iVar3 + 0x18 + iVar7) = 0;
    *(undefined4 *)(iVar3 + 0x1c + iVar7) = 0xffffff;
    *(int *)(in_ECX + 0x14) = iVar8;
    local_c = 0;
    if (0 < param_2) {
      do {
        iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
        iVar5 = iVar8 * 0x28;
        *(undefined2 *)(iVar3 + 0x24 + iVar5) = 0;
        uVar4 = *(undefined4 *)(param_1 + local_c * 4);
        *(undefined4 *)(iVar3 + 0x20 + iVar5) = 0;
        *(undefined4 *)(iVar3 + 0x10 + iVar5) = uVar4;
        iVar3 = *(int *)(in_ECX + 0xc);
        iVar7 = *(int *)(iVar3 + 0x20);
        if (iVar7 == -1) {
          piVar1 = (int *)(iVar3 + 8);
          if (*(uint *)(iVar3 + 0xc) == (*(uint *)(iVar3 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x28);
          }
          puVar2 = (undefined4 *)(*piVar1 + *(int *)(iVar3 + 0xc) * 0x28);
          if (puVar2 != (undefined4 *)0x0) {
            *(undefined2 *)(puVar2 + 9) = 0xf;
            *puVar2 = 0xffffffff;
            *(undefined2 *)((int)puVar2 + 0x26) = 0;
          }
          iVar7 = *(int *)(iVar3 + 0xc);
          *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
          *(undefined4 *)(*piVar1 + iVar7 * 0x28 + 0xc) = 0xffffffff;
          iVar7 = *(int *)(iVar3 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar7 * 0x28);
          *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar7 * 0x28) = 0xffffffff;
        }
        piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar7 * 0x28);
        piVar1[1] = -1;
        piVar1[2] = -1;
        *(undefined2 *)(piVar1 + 9) = 1;
        piVar1[4] = 0xfffffff;
        *piVar1 = iVar8;
        piVar1[8] = 0;
        piVar1[5] = -1;
        piVar1[6] = 0;
        piVar1[7] = 0xffffff;
        iVar3 = *(int *)(in_ECX + 0xc);
        iVar6 = *(int *)(iVar3 + 0x20);
        if (iVar6 == -1) {
          if (*(uint *)(iVar3 + 0xc) == (*(uint *)(iVar3 + 0x10) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,iVar3 + 8,0x28);
          }
          puVar2 = (undefined4 *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) * 0x28);
          if (puVar2 != (undefined4 *)0x0) {
            *(undefined2 *)(puVar2 + 9) = 0xf;
            *puVar2 = 0xffffffff;
            *(undefined2 *)((int)puVar2 + 0x26) = 0;
          }
          iVar6 = *(int *)(iVar3 + 0xc);
          *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
          *(undefined4 *)(*(int *)(iVar3 + 8) + iVar6 * 0x28 + 0xc) = 0xffffffff;
          iVar6 = *(int *)(iVar3 + 0xc) + -1;
        }
        else {
          *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar6 * 0x28);
          *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc + iVar6 * 0x28) = 0xffffffff;
        }
        piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + iVar6 * 0x28);
        piVar1[1] = -1;
        piVar1[2] = -1;
        *(undefined2 *)(piVar1 + 9) = 2;
        piVar1[4] = 0xfffffff;
        *piVar1 = iVar8;
        piVar1[8] = 0;
        piVar1[5] = -1;
        piVar1[6] = 0;
        piVar1[7] = 0xffffff;
        *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 4 + iVar5) = iVar7;
        *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 8 + iVar5) = iVar6;
        iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 4 + iVar5);
        local_c = local_c + 1;
      } while (local_c < param_2);
    }
  }
  return;
}

