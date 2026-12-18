// rea decompile_all
// name: FUN_009d38f0
// address: 0x9d38f0
// body: available
// range: 0x9d38f0-0x9d3a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d38f0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  if (param_3 < 0x281) {
    puVar2 = *(undefined4 **)(in_ECX + 0x6c + (param_3 + 0xf >> 4) * 4);
    iVar5 = puVar2[0xd];
    puVar1 = param_1 + param_2;
    puVar8 = param_1;
    for (puVar9 = (undefined4 *)*puVar2;
        (puVar3 = puVar9, puVar8 < puVar1 &&
        (puVar3 = (undefined4 *)0x0, puVar9 != (undefined4 *)0x0)); puVar9 = (undefined4 *)*puVar9)
    {
      *puVar8 = puVar9;
      puVar8 = puVar8 + 1;
    }
    *puVar2 = puVar3;
    puVar2[0xd] = puVar2[0xd] - ((int)puVar8 - (int)param_1 >> 2);
    while (puVar8 < puVar1) {
      puVar9 = puVar8;
      if ((uint)puVar2[8] < (uint)puVar2[9]) {
        do {
          if (puVar1 <= puVar9) break;
          *puVar9 = puVar2[8];
          puVar2[8] = puVar2[8] + puVar2[1];
          puVar9 = puVar9 + 1;
        } while ((uint)puVar2[8] < (uint)puVar2[9]);
        puVar2[0xd] = puVar2[0xd] - ((int)puVar9 - (int)puVar8 >> 2);
        puVar8 = puVar9;
      }
      else {
        uVar4 = FUN_009e4130();
        *puVar8 = uVar4;
        puVar8 = puVar8 + 1;
      }
    }
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + (puVar2[0xd] - iVar5) * puVar2[1];
  }
  else {
    iVar5 = 0;
    if (0 < param_2) {
      do {
        uVar4 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))(param_3);
        param_1[iVar5] = uVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2);
    }
  }
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x1c))();
    uVar6 = iVar5 - *(int *)(in_ECX + 0x20);
    uVar7 = *(uint *)(in_ECX + 0x24);
    if (*(uint *)(in_ECX + 0x24) < uVar6) {
      uVar7 = uVar6;
    }
    *(uint *)(in_ECX + 0x24) = uVar7;
    if (*(uint *)(in_ECX + 0xab8) <= uVar6) {
      FUN_009e4aa0(1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  return;
}

