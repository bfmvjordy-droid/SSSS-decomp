// rea decompile_all
// name: FUN_00ac0670
// address: 0xac0670
// body: available
// range: 0xac0670-0xac090d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac0670(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_ESI;
  int *piVar8;
  int *piStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  int local_18 [6];
  
  piVar8 = local_18;
  (**(code **)(*(int *)*param_1 + 0xc))(piVar8,"rotatedVertices_old");
  piVar2 = (int *)(**(code **)(*piStack_20 + 0x28))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(&puStack_1c,"rotatedVertices");
  piVar3 = (int *)(**(code **)(*piStack_24 + 0x28))(piStack_20);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar3 + 0x10))(iVar4 * 0xc);
  local_18[0] = 0;
  piVar5 = piVar2;
  if (0 < iVar4) {
    iVar4 = 2;
    do {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x54))(local_18[0]);
      if (piVar5 != (int *)0x0) {
        *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
        piVar5[2] = piVar5[2] + 1;
      }
      (**(code **)(*piVar5 + 0xc))(local_18 + -4,"vertices");
      piVar6 = (int *)(**(code **)(*piVar2 + 0x28))(unaff_ESI);
      if (piVar6 != (int *)0x0) {
        *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
        piVar6[2] = piVar6[2] + 1;
      }
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))(0);
      (**(code **)(*piVar3 + 0x40))(iVar4 + -2,*puVar7);
      (**(code **)(*piVar3 + 0x40))(iVar4 + -1,puVar7[1]);
      (**(code **)(*piVar3 + 0x40))(iVar4,puVar7[2]);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 1,puVar7[3]);
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))(1);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 2,*puVar7);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 3,puVar7[1]);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 4,puVar7[2]);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 5,puVar7[3]);
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x2c))(2);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 6,*puVar7);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 7,puVar7[1]);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 8,puVar7[2]);
      (**(code **)(*piVar3 + 0x40))(iVar4 + 9,puVar7[3]);
      *(short *)(piVar6 + 1) = (short)piVar6[1] + -1;
      piVar1 = piVar6 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar6)(1);
      }
      *(short *)(puStack_1c + 1) = *(short *)(puStack_1c + 1) + -1;
      piVar6 = puStack_1c + 2;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        (**(code **)*puStack_1c)(1);
      }
      local_18[0] = local_18[0] + 1;
      iVar4 = iVar4 + 0xc;
    } while (local_18[0] < (int)piVar8);
  }
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar8 = piVar3 + 2;
  *piVar8 = *piVar8 + -1;
  if (*piVar8 == 0) {
    (**(code **)*piVar3)(1);
  }
  *(short *)(piVar5 + 1) = (short)piVar5[1] + -1;
  piVar8 = piVar5 + 2;
  *piVar8 = *piVar8 + -1;
  if (*piVar8 == 0) {
    (**(code **)*piVar5)(1);
  }
  return;
}

