// rea decompile_all
// name: FUN_00ac1a30
// address: 0xac1a30
// body: available
// range: 0xac1a30-0xac1d20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac1a30(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EBX;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int *piStack_50;
  int *piStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  int *piVar12;
  undefined4 uStack_30;
  int *piStack_2c;
  int *local_28;
  undefined1 auStack_24 [28];
  undefined4 *puStack_8;
  
  uStack_40 = "boneSections";
  ppiStack_44 = &local_28;
  piStack_48 = (int *)0xac1a4d;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_48 = piStack_2c;
  piVar2 = (int *)(**(code **)(*uStack_30 + 0x28))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  piVar12 = (int *)0x0;
  piStack_50 = (int *)0xac1a86;
  iVar3 = (**(code **)(*piVar2 + 0x14))();
  piVar9 = (int *)(iVar3 + -1);
  if (-1 < (int)piVar9) {
    do {
      piStack_50 = piVar9;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x54))();
      if (piVar4 != (int *)0x0) {
        *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
        piVar4[2] = piVar4[2] + 1;
      }
      iVar3 = (**(code **)(*piVar4 + 0x10))("startBoneIndex");
      pcVar5 = "startBoneIndex";
      if (iVar3 == 0) {
        pcVar5 = "startBoneSetId";
      }
      (**(code **)(*piVar4 + 0xc))(auStack_24 + -0x10,pcVar5);
      iVar3 = (**(code **)(*piVar12 + 0x30))(piVar2);
      iVar6 = (**(code **)(*piVar4 + 0x10))("numBones");
      pcVar5 = "numBones";
      if (iVar6 == 0) {
        pcVar5 = "numBoneSets";
      }
      (**(code **)(*piVar4 + 0xc))(auStack_24 + -0x18,pcVar5);
      iVar6 = (*(code *)(*ppiStack_44)[0xc])(uStack_40);
      if ((int)piVar12 < iVar6 + iVar3) {
        piVar12 = (int *)(iVar6 + iVar3);
      }
      *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
      piVar7 = piVar4 + 2;
      *piVar7 = *piVar7 + -1;
      if (*piVar7 == 0) {
        piStack_50 = (int *)0x1;
        (**(code **)*piVar4)();
      }
      piVar9 = (int *)((int)piVar9 + -1);
    } while (-1 < (int)piVar9);
    param_1 = puStack_8;
  }
  piStack_50 = (int *)0x1882edc;
  puVar10 = auStack_24;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piVar9 = local_28;
  piVar4 = (int *)(**(code **)(*piStack_2c + 0x28))();
  if (piVar4 != (int *)0x0) {
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
  }
  pcVar5 = "boneSets";
  (**(code **)(*(int *)*param_1 + 0xc))(auStack_24 + -0x14);
  piVar7 = (int *)(**(code **)(*(int *)uStack_40 + 0x28))(piVar12);
  if (piVar7 != (int *)0x0) {
    *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
    piVar7[2] = piVar7[2] + 1;
  }
  puVar11 = puVar10;
  (**(code **)(*piVar4 + 0x10))(puVar10);
  (**(code **)(*piVar7 + 0x10))(puVar10);
  iVar3 = 0;
  if (0 < (int)puVar10) {
    do {
      (**(code **)(*piVar4 + 0x48))(iVar3,iVar3);
      piVar8 = (int *)(**(code **)(*piVar7 + 0x54))(iVar3);
      if (piVar8 != (int *)0x0) {
        *(short *)(piVar8 + 1) = (short)piVar8[1] + 1;
        piVar8[2] = piVar8[2] + 1;
      }
      (**(code **)(*piVar8 + 0xc))(&piStack_48,"boneBufferOffset");
      (**(code **)(*piStack_50 + 0x44))(unaff_EBX,iVar3);
      (**(code **)(*piVar8 + 0xc))(&piStack_50,"numBones");
      (**(code **)(*piVar9 + 0x44))(puVar11,1);
      (**(code **)(*piVar7 + 0x58))(iVar3,piVar8);
      *(short *)(piVar8 + 1) = (short)piVar8[1] + -1;
      piVar1 = piVar8 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar8)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)pcVar5);
  }
  (**(code **)(*(int *)*local_28 + 0xc))(auStack_24 + -0x10,"bonesBuffer");
  piVar9 = piVar4;
  (**(code **)(*piVar12 + 0x58))(piVar2);
  (**(code **)(*(int *)*local_28 + 0xc))(&ppiStack_44,"boneSets");
  (**(code **)(*unaff_EBX + 0x58))(piStack_48,piVar7);
  *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
  piVar2 = piVar7 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar7)(1);
  }
  *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
  piVar2 = piVar4 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar4)(1);
  }
  *(short *)(piVar9 + 1) = (short)piVar9[1] + -1;
  piVar2 = piVar9 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar9)(1);
  }
  return;
}

