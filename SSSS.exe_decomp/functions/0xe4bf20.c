// rea decompile_all
// name: FUN_00e4bf20
// address: 0xe4bf20
// body: available
// range: 0xe4bf20-0xe4c11a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e4bf20(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int *unaff_EBP;
  undefined4 *unaff_retaddr;
  int *local_8 [2];
  
  if (*(int *)param_1[4] == 1) {
    return -1;
  }
  piVar2 = in_ECX + 3;
  local_8[0] = in_ECX;
  if (in_ECX[4] == (in_ECX[5] & 0x3fffffffU)) {
    FUN_009afc20(*(undefined4 *)(in_ECX[9] + 0xc),piVar2,8);
  }
  puVar1 = (undefined4 *)(*piVar2 + in_ECX[4] * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  puVar1 = (undefined4 *)(*piVar2 + in_ECX[4] * 8);
  in_ECX[4] = in_ECX[4] + 1;
  *puVar1 = *param_1;
  piVar2 = (int *)param_1[4];
  piVar3 = (int *)FUN_00e3a2d0();
  if (*piVar3 == 6) {
    FUN_00e3a210();
  }
  iVar4 = FUN_00e45060(in_ECX[9],piVar2,0);
  puVar1[1] = iVar4;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  (**(code **)(*(int *)puVar1[1] + 0x10))(param_2);
  if ((param_1[5] != 0) || (*piVar2 == 6)) {
    iVar4 = 0;
    piVar3 = piVar2;
    puVar6 = param_1;
    if (0 < (int)param_1) {
      do {
        iVar5 = *piVar3;
        if ((iVar5 == 4) || (iVar5 == 2)) {
          (**(code **)(*(int *)puVar1[1] + 0x50))
                    (iVar4,*(undefined4 *)puVar6[5],((undefined4 *)puVar6[5])[1]);
LAB_00e4c0cd:
          piVar3 = unaff_EBP;
        }
        else if (iVar5 == 3) {
          (**(code **)(*(int *)puVar1[1] + 0x40))(iVar4,*(undefined4 *)puVar6[5]);
        }
        else if (iVar5 == 9) {
          if (*(int *)piVar3[1] == 3) {
            (**(code **)(*(int *)puVar1[1] + 0x30))(iVar4,puVar6[5]);
          }
        }
        else {
          if (iVar5 == 6) {
            piVar3 = (int *)piVar2[6];
            iVar5 = FUN_00e3a210();
            (**(code **)(*piVar3 + 4))();
            if (iVar5 == 0) {
              local_8[0] = (int *)0x0;
            }
            else {
              local_8[0] = (int *)FUN_009dd960(iVar5,0);
            }
            puVar6 = (undefined4 *)(**(code **)(**(int **)(piVar2[6] + 0xc) + 0x14))(local_8,0);
            if (puVar6 != (undefined4 *)0x0) {
              *(short *)(puVar6 + 1) = *(short *)(puVar6 + 1) + 1;
              puVar6[2] = puVar6[2] + 1;
            }
            (**(code **)(*(int *)puVar1[1] + 0x58))(iVar4,puVar6);
            if (puVar6 != (undefined4 *)0x0) {
              *(short *)(puVar6 + 1) = *(short *)(puVar6 + 1) + -1;
              piVar3 = puVar6 + 2;
              *piVar3 = *piVar3 + -1;
              if (*piVar3 == 0) {
                (**(code **)*puVar6)(1);
              }
            }
            puVar6 = unaff_retaddr;
            goto LAB_00e4c0cd;
          }
          if (iVar5 == 5) {
            (**(code **)(*(int *)puVar1[1] + 0x38))(iVar4,puVar6[5]);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1);
    }
    in_ECX = piVar2;
  }
  return in_ECX[4] + -1;
}

