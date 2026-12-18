// rea decompile_all
// name: FUN_00791f30
// address: 0x791f30
// body: available
// range: 0x791f30-0x79258a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00791f30(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 100)) {
  case 0:
    puVar11 = (undefined4 *)(in_ECX + 0x10 + *(int *)(in_ECX + 0x74) * 0x14);
    iVar6 = FUN_007913f0();
    iVar9 = FUN_007917d0();
    if (iVar9 == 0) {
      (**(code **)(*(int *)*puVar11 + 0x1c))(0);
      (**(code **)(*(int *)puVar11[2] + 0x1c))(0);
    }
    else {
      (**(code **)(*(int *)*puVar11 + 0x1c))(iVar6 != 0);
      (**(code **)(*(int *)puVar11[2] + 0x1c))(iVar6 != 0);
      piVar14 = (int *)FUN_00509de0(*(undefined4 *)(in_ECX + 0x68));
      FUN_00541ae0((float)*piVar14);
    }
    puVar4 = (undefined4 *)FUN_00509de0(*(undefined4 *)(in_ECX + 0x68));
    uVar5 = FUN_007dedb0(*puVar4,0xffffffff);
    iVar9 = FUN_007917d0();
    if (iVar9 == 0) {
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(iVar6 != 0);
      FUN_00544e70(uVar5,0,1,0,0);
      uVar5 = FUN_0041c330(0,0,0,0xff);
      FUN_00543590(0x40000000,uVar5);
      uVar5 = FUN_0041c330(0xff,0xff,0xff,0xff);
    }
    else {
      (**(code **)(*(int *)puVar11[4] + 0x1c))(iVar6 != 0);
      FUN_00544e70(uVar5,0,1,0,0);
      uVar5 = FUN_0041c330(0,0,0,0xff);
      FUN_00543590(0x40000000,uVar5);
      uVar5 = FUN_0041c330(0xff,0xff,0xff,0xff);
    }
    FUN_00543450(uVar5);
    if (*(int *)(in_ECX + 0x58) != 0) {
      FUN_007e1f90();
      puVar11 = (undefined4 *)FUN_00509de0(*(undefined4 *)(in_ECX + 0x68));
      FUN_007e2c00(*puVar11,0,0,0);
    }
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 100) = 1;
    return;
  case 1:
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    if ((*(int *)(in_ECX + 0x58) == 0) || (iVar6 = FUN_007e1050(), iVar6 != 0)) {
      *(undefined4 *)(in_ECX + 100) = 2;
      return;
    }
    return;
  case 2:
    iVar6 = *(int *)(in_ECX + 0x74);
    FUN_007917d0();
    uVar7 = FUN_00543af0();
    pfVar8 = (float *)FUN_00509df0(*(undefined4 *)(in_ECX + 0x68));
    fVar2 = (float)(int)uVar7;
    if ((int)uVar7 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = *pfVar8;
    if ((*(int *)(in_ECX + 0x58) != 0) && (iVar9 = FUN_007e1050(), iVar9 != 0)) {
      *(undefined4 *)(in_ECX + 0x6c) = 0;
      return;
    }
    if (*(float *)(in_ECX + 0x6c) <= fVar1 / fVar2) {
      return;
    }
    uVar10 = *(int *)(in_ECX + 0x70) + 1;
    if (uVar10 < uVar7) {
      *(undefined4 *)(in_ECX + 0x6c) = 0;
      *(uint *)(in_ECX + 0x70) = uVar10;
      return;
    }
    iVar9 = *(int *)(*(int *)(in_ECX + 0x90) + 0x18);
    if (iVar9 != 0) {
      if (iVar9 != 1) {
        return;
      }
      FUN_00540c90(0x42c80000,0x42d20000,0);
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x34) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(0);
      cVar3 = FUN_00509f00();
      if (cVar3 != '\0') {
        FUN_00540c90(0x42c80000,0x42d20000,0);
      }
      cVar3 = FUN_00509f00();
      if (cVar3 != '\0') {
        FUN_00540c90(0x42c80000,0x42d20000,0);
      }
      FUN_007913d0(3);
      return;
    }
    if (*(int *)(*(int *)(in_ECX + 0x90) + 0x1c) + -1 <= *(int *)(in_ECX + 0x68)) {
      FUN_00540c90(0x42c80000,0x42d20000,0);
      iVar9 = FUN_007917d0();
      if (iVar9 == 0) {
        piVar14 = *(int **)(in_ECX + 0xc);
      }
      else {
        piVar14 = *(int **)(in_ECX + iVar6 * 0x14 + 0x20);
      }
      (**(code **)(*piVar14 + 0x1c))(0);
      cVar3 = FUN_00509f00();
      if (cVar3 != '\0') {
        FUN_00540c90(0x42c80000,0x42d20000,0);
      }
      cVar3 = FUN_00509f00();
      if (cVar3 != '\0') {
        FUN_00540c90(0x42c80000,0x42d20000,0);
      }
      FUN_007913d0(3);
      return;
    }
    if (*(int *)(in_ECX + 0x58) != 0) {
      FUN_007e2600(500);
    }
    iVar9 = FUN_007917d0();
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
    iVar6 = *(int *)(in_ECX + 0x74);
    puVar11 = (undefined4 *)FUN_00509de0(*(undefined4 *)(in_ECX + 0x68));
    *(undefined4 *)(in_ECX + 0x74) = *puVar11;
    iVar12 = FUN_007917d0();
    iVar13 = FUN_007913f0();
    if ((*(int *)(in_ECX + 0x74) != iVar6) || (iVar9 != iVar12)) {
      FUN_00508100();
      FUN_00540c90(0x42c80000,0x42d20000,0);
      FUN_00508100();
      FUN_00540c90(0x42c80000,0x42d20000,0);
      FUN_00508100();
      FUN_00540c90(0,0x40c00000,0);
      FUN_00508100();
      FUN_00540c90(0,0x40c00000,0);
      if (iVar12 == 0) {
        (**(code **)(**(int **)(in_ECX + 0x10 + *(int *)(in_ECX + 0x74) * 0x14) + 0x1c))(0);
        (**(code **)(**(int **)(in_ECX + 0x18 + *(int *)(in_ECX + 0x74) * 0x14) + 0x1c))(0);
      }
      else {
        (**(code **)(**(int **)(in_ECX + 0x10 + *(int *)(in_ECX + 0x74) * 0x14) + 0x1c))
                  (iVar13 != 0);
        (**(code **)(**(int **)(in_ECX + 0x18 + *(int *)(in_ECX + 0x74) * 0x14) + 0x1c))
                  (iVar13 != 0);
        piVar14 = (int *)FUN_00509de0(*(undefined4 *)(in_ECX + 0x68));
        FUN_00541ae0((float)*piVar14);
      }
      FUN_005450b0(&DAT_011bf57f,0,0,0,0);
      FUN_005450b0("",0,0,0,0);
      FUN_005450b0("",0,1,0,0);
      *(undefined4 *)(in_ECX + 100) = 3;
      return;
    }
    break;
  case 3:
    cVar3 = FUN_00509f80();
    if (cVar3 == '\0') {
      return;
    }
    cVar3 = FUN_00509f80();
    if (cVar3 == '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))();
      piVar14 = *(int **)(in_ECX + 0x2c);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(0);
      piVar14 = *(int **)(in_ECX + 0x18);
    }
    (**(code **)(*piVar14 + 0x1c))(0);
    break;
  default:
    goto switchD_00791f47_default;
  }
  *(undefined4 *)(in_ECX + 100) = 0;
switchD_00791f47_default:
  return;
}

