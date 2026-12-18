// rea decompile_all
// name: FUN_00825520
// address: 0x825520
// body: available
// range: 0x825520-0x8258c9 inclusive
// range: 0x8258d0-0x825977 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00825520(int param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  double dVar15;
  undefined4 local_24;
  undefined4 local_20;
  int local_14;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  FUN_00881570();
  if ((*(uint *)(in_ECX + 0x20) & 0x80000000) != 0) {
    return 1;
  }
  iVar5 = FUN_00881b20(param_1);
  if (iVar5 < 0) {
    return iVar5;
  }
  if ((param_1 != 0) && (iVar1 != *(int *)(in_ECX + 0x18))) {
    if (DAT_01ff1698 == 0) {
      _DAT_01ff169c = param_1;
      DAT_01ff1674 = 0;
      _DAT_01b02970 = 0;
      DAT_01ff1678 = 0;
      _DAT_01b02974 = 0;
      DAT_01ff167c = 0;
      DAT_01b02978 = 0;
      DAT_01ff1680 = 0;
      DAT_01b0297c = 0;
      DAT_01ff1684 = 0;
    }
    DAT_01ff1698 = DAT_01ff1698 + 1;
  }
  if ((*(int *)(in_ECX + 0x18) == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *(undefined4 **)(in_ECX + 0x84) = param_2;
  (**(code **)*param_2)();
  uVar6 = (**(code **)(**(int **)(in_ECX + 0x84) + 0x28))();
  *(undefined4 *)(in_ECX + 0x78) = uVar6;
  (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))(0,in_ECX + 0x88);
  iVar1 = *(int *)(in_ECX + 0x78);
  piVar7 = (int *)FUN_007e94b0(iVar1 * 4 + 4,"..\\src\\Gpu\\GPURenderTexture.cpp",0x278,0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar7 = iVar1;
    piVar7 = piVar7 + 1;
  }
  iVar1 = *(int *)(in_ECX + 0x78);
  *(int **)(in_ECX + 0x94) = piVar7;
  piVar7 = (int *)FUN_007e94b0(iVar1 * 0x18 + 4,"..\\src\\Gpu\\GPURenderTexture.cpp",0x279,0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar7 = iVar1;
    piVar7 = piVar7 + 1;
  }
  uVar11 = 0;
  *(int **)(in_ECX + 100) = piVar7;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      (**(code **)(**(int **)(in_ECX + 0x84) + 0x50))(0,*(int *)(in_ECX + 0x94) + uVar11 * 4);
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(in_ECX + 0x78));
  }
  piVar7 = (int *)(in_ECX + 0xa0);
  param_1 = 2;
  do {
    iVar1 = *(int *)(in_ECX + 0x78);
    piVar8 = (int *)FUN_007e94b0(iVar1 * 4 + 4,"..\\src\\Gpu\\GPURenderTexture.cpp",0x280,0);
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar1;
      piVar8 = piVar8 + 1;
    }
    piVar7[-2] = (int)piVar8;
    iVar1 = *(int *)(in_ECX + 0x78);
    piVar8 = (int *)FUN_007e94b0(iVar1 * 4 + 4,"..\\src\\Gpu\\GPURenderTexture.cpp",0x281,0);
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar1;
      piVar8 = piVar8 + 1;
    }
    *piVar7 = (int)piVar8;
    uVar11 = 0;
    if (*(int *)(in_ECX + 0x78) != 0) {
      do {
        *(undefined4 *)(piVar7[-2] + uVar11 * 4) = 0;
        *(undefined4 *)(*piVar7 + uVar11 * 4) = 0;
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(in_ECX + 0x78));
    }
    piVar7 = piVar7 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if ((*(byte *)(*(int *)(in_ECX + 0x84) + 0x18) & 1) != 0) {
    piVar7 = (int *)(in_ECX + 0x98);
    param_1 = 2;
    do {
      puVar9 = *(undefined4 **)(in_ECX + 0x88);
      piVar7[-3] = (int)puVar9;
      (**(code **)*puVar9)();
      uVar11 = 0;
      if (*(int *)(in_ECX + 0x78) != 0) {
        do {
          *(undefined4 *)(*piVar7 + uVar11 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x94) + uVar11 * 4);
          (**(code **)**(undefined4 **)(*piVar7 + uVar11 * 4))();
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(in_ECX + 0x78));
      }
      piVar7 = piVar7 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  iVar5 = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = param_2[0xd];
  *(undefined4 *)(in_ECX + 0x28) = param_2[0xe];
  *(undefined4 *)(in_ECX + 0x2c) = param_2[0xb];
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  param_2._3_1_ = ~(byte)(*(uint *)(*(int *)(in_ECX + 0x18) + 0x4c) >> 1) & 1;
  fVar13 = (float10)_CIlog();
  fVar14 = (float10)_CIlog();
  fVar2 = (float)fVar14 / (float)fVar13;
  fVar14 = (float10)_CIlog();
  fVar3 = (float)fVar14 / (float)fVar13;
  dVar15 = ceil((double)fVar2);
  local_14 = (int)(longlong)ROUND((float)dVar15);
  iVar1 = local_14;
  dVar15 = ceil((double)fVar3);
  local_14 = (int)(longlong)ROUND((float)dVar15);
  fVar4 = (float)iVar1;
  if (iVar1 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if (fVar4 == fVar2) {
    fVar2 = (float)local_14;
    if (local_14 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 == fVar3) goto LAB_008258c1;
  }
  if (param_2._3_1_ == 0) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) | 1;
  }
  else {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) | 2;
  }
LAB_008258c1:
  uVar11 = 0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x94) + uVar11 * 4) + 0x14))();
      iVar1 = *(int *)(in_ECX + 100);
      *(undefined4 *)(iVar1 + 0x10 + iVar5) = 0;
      puVar9 = (undefined4 *)(iVar1 + iVar5);
      uVar11 = uVar11 + 1;
      puVar9[5] = 0x3f800000;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = local_24;
      puVar9[3] = local_20;
      iVar5 = iVar5 + 0x18;
    } while (uVar11 < *(uint *)(in_ECX + 0x78));
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar5 = *(int *)(in_ECX + 0x28);
  iVar10 = iVar1;
  if (iVar1 < 0) {
    iVar10 = *(int *)(in_ECX + 0x44);
  }
  iVar12 = iVar5;
  if (iVar5 < 0) {
    iVar12 = *(int *)(in_ECX + 0x48);
  }
  if ((iVar10 <= iVar1) && (iVar12 <= iVar5)) {
    uVar11 = 0;
    do {
      if (*(int *)((int)&DAT_01ff1674 + uVar11) == in_ECX) goto LAB_00825963;
      uVar11 = uVar11 + 4;
    } while (uVar11 < 0x10);
    *(int *)(in_ECX + 0x44) = iVar10;
    *(int *)(in_ECX + 0x48) = iVar12;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    FUN_00824810();
  }
LAB_00825963:
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  return 0;
}

