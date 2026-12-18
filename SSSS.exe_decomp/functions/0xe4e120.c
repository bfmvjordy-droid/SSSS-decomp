// rea decompile_all
// name: FUN_00e4e120
// address: 0xe4e120
// body: available
// range: 0xe4e120-0xe4e32e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4e120(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  int local_c;
  int *local_8 [2];
  
  iVar3 = *(int *)(in_ECX + 0x14);
  iVar1 = 0;
  local_c = -1;
  if (0 < iVar3) {
    piVar4 = *(int **)(in_ECX + 0x10);
    do {
      if (*piVar4 == *param_2) {
        local_c = iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar1 < iVar3);
    if (local_c != -1) goto LAB_00e4e314;
  }
  piVar4 = (int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 0x14) == (*(uint *)(in_ECX + 0x18) & 0x3fffffff)) {
    FUN_009afc20(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0xc) + 0xc),piVar4,0x10);
  }
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x14) * 0x10 + *piVar4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  piVar6 = (int *)(*(int *)(in_ECX + 0x14) * 0x10 + *piVar4);
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  *piVar6 = *param_2;
  piVar4 = (int *)param_2[4];
  iVar1 = *piVar4;
  local_c = iVar3;
  if (iVar1 == 8) {
    iVar3 = FUN_00e45060(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),piVar4[1],0);
    piVar6[2] = iVar3;
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  }
  else if (iVar1 == 9) {
    local_8[0] = (int *)piVar4[1];
    piVar4 = (int *)FUN_00e45060(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),local_8[0],0);
    piVar6[2] = (int)piVar4;
    iVar3 = *piVar4;
    uVar5 = FUN_00e3a200();
    (**(code **)(iVar3 + 0x10))(uVar5);
    *(int *)(piVar6[2] + 8) = *(int *)(piVar6[2] + 8) + 1;
    if ((param_2[5] != 0) && (*local_8[0] == 3)) {
      iVar1 = FUN_00e3a200();
      iVar3 = param_2[5];
      iVar7 = 0;
      if (0 < iVar1) {
        do {
          (**(code **)(*(int *)piVar6[2] + 0x40))(iVar7,*(undefined4 *)(iVar3 + iVar7 * 4));
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
    }
  }
  else {
    if (iVar1 != 7) {
      if (iVar1 == 6) {
        local_8[0] = (int *)**(int **)(*(int *)(in_ECX + 0xc) + 0xc);
        uVar5 = FUN_00e3a210();
        local_8[0] = (int *)(*(code *)local_8[0][10])(uVar5);
        puVar2 = (undefined4 *)
                 (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 0xc) + 0x14))(local_8,1);
        if (puVar2 != (undefined4 *)0x0) {
          *(short *)(puVar2 + 1) = *(short *)(puVar2 + 1) + 1;
          puVar2[2] = puVar2[2] + 1;
        }
        piVar6[2] = (int)puVar2;
        puVar2[2] = puVar2[2] + 1;
        *(short *)(puVar2 + 1) = *(short *)(puVar2 + 1) + -1;
        piVar4 = puVar2 + 2;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)*puVar2)(1);
        }
        goto LAB_00e4e314;
      }
      piVar4 = (int *)param_2[5];
      if (piVar4 != (int *)0x0) {
        if ((iVar1 == 2) || (iVar1 == 4)) {
          piVar6[2] = *piVar4;
          piVar6[3] = piVar4[1];
        }
        else if (iVar1 == 3) {
          piVar6[2] = *piVar4;
        }
        else if (iVar1 == 5) {
          iVar3 = FUN_009cebc0(piVar4);
          piVar6[2] = iVar3;
        }
        goto LAB_00e4e314;
      }
      piVar6[3] = 0;
    }
    piVar6[2] = 0;
  }
LAB_00e4e314:
  *param_1 = param_2;
  param_1[1] = local_c;
  return;
}

