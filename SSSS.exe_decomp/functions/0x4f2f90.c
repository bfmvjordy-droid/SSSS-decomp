// rea decompile_all
// name: FUN_004f2f90
// address: 0x4f2f90
// body: available
// range: 0x4f2f90-0x4f3388 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004f2f90(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int *unaff_ESI;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  if ((char)unaff_ESI[6] == '\0') {
    return 0;
  }
  iVar6 = unaff_ESI[5];
  if (iVar6 == 0) {
    unaff_ESI[4] = 0;
    unaff_ESI[0x15] = param_1;
    unaff_ESI[0x16] = in_ECX;
    goto LAB_004f2fd6;
  }
  if (iVar6 == 1) goto LAB_004f304d;
  if (iVar6 == 2) {
LAB_004f325c:
    do {
      iVar6 = unaff_ESI[0x16];
      iVar9 = unaff_ESI[0x15];
      iVar11 = param_2;
      if ((char)param_4 == '\0') {
        if (param_2 != 0) {
          iVar11 = param_2 + -1;
        }
        piVar5 = (int *)(**(code **)(*unaff_ESI + 0xa4))();
        pcVar10 = *(code **)(*piVar5 + 0x88);
      }
      else {
        if (param_2 != 0) {
          iVar11 = param_2 + -1;
        }
        piVar5 = (int *)(**(code **)(*unaff_ESI + 0xa4))();
        pcVar10 = *(code **)(*piVar5 + 0x8c);
      }
      iVar6 = (*pcVar10)(&DAT_01ed9720,iVar9,iVar6,iVar11,param_3);
      unaff_ESI[5] = -(uint)(iVar6 != 0) & 2;
      uVar2 = unaff_ESI[0x16];
      if (iVar6 != 0) {
        param_4 = uVar2 - unaff_ESI[4];
        bVar12 = param_4 == 0;
        bVar13 = param_4 == 1;
LAB_004f336c:
        puVar7 = &param_4;
        param_2 = 1;
        if (bVar12 || bVar13) {
          puVar7 = &param_2;
        }
        return *puVar7;
      }
      puVar1 = (uint *)(unaff_ESI + 8);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar2;
      unaff_ESI[0x16] = 0;
      unaff_ESI[9] = unaff_ESI[9] + (uint)CARRY4(uVar4,uVar2);
      puVar1 = (uint *)(unaff_ESI + 10);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar2;
      unaff_ESI[0xb] = unaff_ESI[0xb] + (uint)CARRY4(uVar4,uVar2);
      if (param_2 != 0) {
        unaff_ESI[0xc] = unaff_ESI[0xc] + 1;
        unaff_ESI[0xd] = unaff_ESI[0xd] + 1;
        unaff_ESI[8] = 0;
        unaff_ESI[9] = 0;
        param_2 = 0;
      }
LAB_004f2fd6:
      while (unaff_ESI[0x16] != 0) {
        if (unaff_ESI[0x13] == 0) goto LAB_004f325c;
        piVar5 = (int *)FUN_004f7400();
        iVar6 = 0;
        if ((int *)*piVar5 != (int *)0x0) {
          iVar6 = *(int *)*piVar5;
        }
        uVar2 = piVar5[2];
        if (*(uint *)(iVar6 + 8) <= uVar2) {
          uVar2 = uVar2 - *(uint *)(iVar6 + 8);
        }
        if (**(int **)(*(int *)(iVar6 + 4) + uVar2 * 4) != unaff_ESI[0xd]) goto LAB_004f325c;
        iVar6 = FUN_004f7450();
        uVar2 = unaff_ESI[9] + (uint)CARRY4(unaff_ESI[0x16],unaff_ESI[8]);
        if ((uVar2 < *(uint *)(iVar6 + 0xc)) ||
           ((uVar2 <= *(uint *)(iVar6 + 0xc) &&
            ((uint)(unaff_ESI[0x16] + unaff_ESI[8]) <= *(uint *)(iVar6 + 8))))) goto LAB_004f325c;
LAB_004f304d:
        if ((char)param_4 == '\0') {
          piVar5 = (int *)FUN_004f7400();
          iVar6 = 0;
          if ((int *)*piVar5 != (int *)0x0) {
            iVar6 = *(int *)*piVar5;
          }
          uVar2 = piVar5[2];
          if (*(uint *)(iVar6 + 8) <= uVar2) {
            uVar2 = uVar2 - *(uint *)(iVar6 + 8);
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 4) + uVar2 * 4);
          uVar2 = *(uint *)(iVar6 + 8);
          uVar4 = *(uint *)(iVar6 + 0xc);
          if ((uVar4 < (uint)unaff_ESI[9]) ||
             ((uVar4 <= (uint)unaff_ESI[9] && (uVar2 <= (uint)unaff_ESI[8])))) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar2 - unaff_ESI[8];
          }
          iVar6 = unaff_ESI[0x15];
          piVar5 = (int *)(**(code **)(*unaff_ESI + 0xa4))();
          pcVar10 = *(code **)(*piVar5 + 0x88);
        }
        else {
          piVar5 = (int *)FUN_004f7400();
          iVar6 = 0;
          if ((int *)*piVar5 != (int *)0x0) {
            iVar6 = *(int *)*piVar5;
          }
          uVar2 = piVar5[2];
          if (*(uint *)(iVar6 + 8) <= uVar2) {
            uVar2 = uVar2 - *(uint *)(iVar6 + 8);
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 4) + uVar2 * 4);
          uVar2 = *(uint *)(iVar6 + 8);
          uVar4 = *(uint *)(iVar6 + 0xc);
          if ((uVar4 < (uint)unaff_ESI[9]) ||
             ((uVar4 <= (uint)unaff_ESI[9] && (uVar2 <= (uint)unaff_ESI[8])))) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar2 - unaff_ESI[8];
          }
          iVar6 = unaff_ESI[0x15];
          piVar5 = (int *)(**(code **)(*unaff_ESI + 0xa4))();
          pcVar10 = *(code **)(*piVar5 + 0x8c);
        }
        iVar6 = (*pcVar10)(&DAT_01ed9720,iVar6,uVar2,0,param_3);
        unaff_ESI[5] = (uint)(iVar6 != 0);
        if (iVar6 != 0) {
          piVar5 = (int *)FUN_004f7400();
          iVar6 = 0;
          if ((int *)*piVar5 != (int *)0x0) {
            iVar6 = *(int *)*piVar5;
          }
          uVar2 = piVar5[2];
          if (*(uint *)(iVar6 + 8) <= uVar2) {
            uVar2 = uVar2 - *(uint *)(iVar6 + 8);
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 4) + uVar2 * 4);
          uVar2 = *(uint *)(iVar6 + 8);
          uVar4 = *(uint *)(iVar6 + 0xc);
          if ((uVar4 < (uint)unaff_ESI[9]) ||
             ((uVar4 <= (uint)unaff_ESI[9] && (uVar2 <= (uint)unaff_ESI[8])))) {
            param_4 = -unaff_ESI[4];
            bVar12 = param_4 == 0;
            bVar13 = unaff_ESI[4] == -1;
          }
          else {
            param_4 = (uVar2 - unaff_ESI[8]) - unaff_ESI[4];
            bVar12 = param_4 == 0;
            bVar13 = param_4 == 1;
          }
          goto LAB_004f336c;
        }
        unaff_ESI[0x15] = unaff_ESI[0x15] + uVar2;
        unaff_ESI[0x16] = unaff_ESI[0x16] - uVar2;
        puVar1 = (uint *)(unaff_ESI + 8);
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar2;
        unaff_ESI[9] = unaff_ESI[9] + (uint)CARRY4(uVar4,uVar2);
        puVar1 = (uint *)(unaff_ESI + 10);
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar2;
        unaff_ESI[0xb] = unaff_ESI[0xb] + (uint)CARRY4(uVar4,uVar2);
        piVar5 = (int *)FUN_004f7400();
        iVar6 = 0;
        if ((int *)*piVar5 != (int *)0x0) {
          iVar6 = *(int *)*piVar5;
        }
        uVar2 = piVar5[2];
        if (*(uint *)(iVar6 + 8) <= uVar2) {
          uVar2 = uVar2 - *(uint *)(iVar6 + 8);
        }
        iVar6 = *(int *)(*(int *)(iVar6 + 4) + uVar2 * 4);
        piVar5 = (int *)FUN_004f7400();
        iVar9 = 0;
        if ((int *)*piVar5 != (int *)0x0) {
          iVar9 = *(int *)*piVar5;
        }
        uVar2 = piVar5[2];
        if (*(uint *)(iVar9 + 8) <= uVar2) {
          uVar2 = uVar2 - *(uint *)(iVar9 + 8);
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 4) + uVar2 * 4);
        uVar2 = *(uint *)(iVar9 + 0x10);
        puVar1 = (uint *)(iVar6 + 8);
        uVar8 = *(int *)(iVar9 + 0x14) + *(int *)(iVar6 + 0xc) + (uint)CARRY4(uVar2,*puVar1);
        uVar4 = unaff_ESI[0x16];
        uVar3 = unaff_ESI[9] + (uint)CARRY4(uVar4,unaff_ESI[8]);
        if ((uVar8 < uVar3) || ((uVar8 <= uVar3 && (uVar2 + *puVar1 <= uVar4 + unaff_ESI[8])))) {
          piVar5 = (int *)FUN_004f7400();
          if ((int *)*piVar5 == (int *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)*piVar5;
          }
          uVar2 = piVar5[2];
          if (*(uint *)(iVar6 + 8) <= uVar2) {
            uVar2 = uVar2 - *(uint *)(iVar6 + 8);
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 4) + uVar2 * 4);
          piVar5 = (int *)FUN_004f7400();
          if ((int *)*piVar5 == (int *)0x0) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)*piVar5;
          }
          uVar2 = piVar5[2];
          if (*(uint *)(iVar9 + 8) <= uVar2) {
            uVar2 = uVar2 - *(uint *)(iVar9 + 8);
          }
          iVar9 = *(int *)(*(int *)(iVar9 + 4) + uVar2 * 4);
          uVar2 = *(uint *)(iVar9 + 0x10);
          puVar1 = (uint *)(iVar6 + 8);
          uVar4 = uVar2 + *puVar1;
          uVar2 = *(int *)(iVar9 + 0x14) + *(int *)(iVar6 + 0xc) + (uint)CARRY4(uVar2,*puVar1);
          if ((uVar2 < (uint)unaff_ESI[9]) ||
             ((uVar2 <= (uint)unaff_ESI[9] && (uVar4 <= (uint)unaff_ESI[8])))) {
            uVar4 = 0;
          }
          else {
            uVar4 = uVar4 - unaff_ESI[8];
          }
          if (unaff_ESI[0x13] != 0) {
            unaff_ESI[0x12] = unaff_ESI[0x12] + 1;
            if ((uint)unaff_ESI[0x11] <= (uint)unaff_ESI[0x12]) {
              unaff_ESI[0x12] = 0;
            }
            iVar6 = unaff_ESI[0x13] + -1;
            unaff_ESI[0x13] = iVar6;
            if (iVar6 == 0) {
              unaff_ESI[0x12] = 0;
            }
          }
        }
        unaff_ESI[0x15] = unaff_ESI[0x15] + uVar4;
        unaff_ESI[0x16] = unaff_ESI[0x16] - uVar4;
        puVar1 = (uint *)(unaff_ESI + 8);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar4;
        unaff_ESI[9] = unaff_ESI[9] + (uint)CARRY4(uVar2,uVar4);
        puVar1 = (uint *)(unaff_ESI + 10);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar4;
        unaff_ESI[0xb] = unaff_ESI[0xb] + (uint)CARRY4(uVar2,uVar4);
      }
    } while (param_2 != 0);
  }
  return 0;
}

