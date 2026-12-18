// rea decompile_all
// name: FUN_00468230
// address: 0x468230
// body: available
// range: 0x468230-0x468358 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00468230(uint *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte in_stack_00000020;
  
  uVar6 = param_4 + param_2;
  uVar3 = **(uint **)(in_ECX + 0x24);
  uVar5 = ((int)param_4 >> 0x1f) + param_3 + (uint)CARRY4(param_4,param_2);
  if ((uVar3 != 0) && (*(uint *)(in_ECX + 0x3c) < uVar3)) {
    *(uint *)(in_ECX + 0x3c) = uVar3;
  }
  if ((uVar6 != *(uint *)_BADOFF_exref) || (uVar5 != *(uint *)(_BADOFF_exref + 4))) {
    if (((in_stack_00000020 & 1) == 0) || (**(int **)(in_ECX + 0x20) == 0)) {
      if ((((in_stack_00000020 & 2) != 0) && (**(int **)(in_ECX + 0x24) != 0)) && (-1 < (int)uVar5))
      {
        uVar3 = *(int *)(in_ECX + 0x3c) - **(int **)(in_ECX + 0x10);
        iVar4 = (int)uVar3 >> 0x1f;
        if (((int)uVar5 <= iVar4) && (((int)uVar5 < iVar4 || (uVar6 <= uVar3)))) {
          iVar4 = (**(int **)(in_ECX + 0x10) - **(int **)(in_ECX + 0x24)) + uVar6;
          **(int **)(in_ECX + 0x34) = **(int **)(in_ECX + 0x34) - iVar4;
          **(int **)(in_ECX + 0x24) = **(int **)(in_ECX + 0x24) + iVar4;
          goto LAB_0046833d;
        }
      }
    }
    else if (-1 < (int)uVar5) {
      uVar3 = *(int *)(in_ECX + 0x3c) - **(int **)(in_ECX + 0x10);
      iVar4 = (int)uVar3 >> 0x1f;
      if (((int)uVar5 <= iVar4) && (((int)uVar5 < iVar4 || (uVar6 <= uVar3)))) {
        iVar4 = (**(int **)(in_ECX + 0x10) - **(int **)(in_ECX + 0x20)) + uVar6;
        **(int **)(in_ECX + 0x30) = **(int **)(in_ECX + 0x30) - iVar4;
        **(int **)(in_ECX + 0x20) = **(int **)(in_ECX + 0x20) + iVar4;
        if ((in_stack_00000020 & 2) != 0) {
          iVar4 = **(int **)(in_ECX + 0x24);
          if (iVar4 != 0) {
            iVar1 = **(int **)(in_ECX + 0x34);
            iVar2 = **(int **)(in_ECX + 0x20);
            **(int **)(in_ECX + 0x24) = iVar2;
            **(int **)(in_ECX + 0x34) = (iVar1 + iVar4) - iVar2;
          }
        }
        goto LAB_0046833d;
      }
    }
    uVar5 = *(uint *)(_BADOFF_exref + 4);
    uVar6 = *(uint *)_BADOFF_exref;
  }
LAB_0046833d:
  *param_1 = uVar6;
  param_1[1] = uVar5;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

