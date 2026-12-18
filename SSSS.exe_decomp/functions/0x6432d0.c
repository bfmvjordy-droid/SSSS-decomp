// rea decompile_all
// name: FUN_006432d0
// address: 0x6432d0
// body: available
// range: 0x6432d0-0x6436ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_006432d0(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11729;
  local_10 = ExceptionList;
  piVar10 = (int *)0x0;
  iVar2 = *in_ECX;
  ExceptionList = &local_10;
  iVar3 = FUN_004046a0(0xf0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar3 != 0) {
    piVar10 = (int *)FUN_006430b0();
  }
  local_8 = 0xffffffff;
  FUN_0044ced0(param_1);
  *piVar10 = iVar2;
  piVar10[1] = in_ECX[1];
  *(undefined2 *)(piVar10 + 0xb) = *(undefined2 *)(iVar2 + 4);
  uVar1 = *(undefined2 *)(iVar2 + 6);
  *(undefined2 *)((int)piVar10 + 0x2e) = uVar1;
  *(undefined2 *)(piVar10 + 0xc) = uVar1;
  piVar10[0xd] = (int)*(short *)(iVar2 + 10) & 0x40003;
  FUN_00429830(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
               *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
               *(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x3c),
               *(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x44),
               *(undefined4 *)(iVar2 + 0x48),*(undefined4 *)(iVar2 + 0x4c),
               *(undefined4 *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
               *(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x5c));
  piVar11 = piVar10 + 0x10;
  piVar12 = piVar10 + 0x20;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar12 = *piVar11;
    piVar11 = piVar11 + 1;
    piVar12 = piVar12 + 1;
  }
  piVar10[0x32] = in_ECX[0x32];
  if (in_ECX[0x32] == 0) {
    iVar3 = FUN_00640b50(iVar2,*(undefined4 *)(iVar2 + 0x10));
  }
  else {
    iVar3 = FUN_006498e0();
  }
  piVar10[0x33] = iVar3;
  iVar3 = FUN_006516d0((int)*(short *)(iVar2 + 8));
  piVar10[2] = iVar3;
  if (iVar3 != 0) {
    uVar4 = FUN_00640fb0();
    piVar10[0x36] = uVar4;
    uVar9 = -(uint)((int)((ulonglong)uVar4 * 0x180 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x180)
    ;
    puVar5 = (uint *)FUN_00404440(-(uint)(0xffffffef < uVar9) | uVar9 + 0x10,0,0xffffffff,0);
    local_8 = 1;
    if (puVar5 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
    }
    else {
      puVar6 = puVar5 + 4;
      *puVar5 = uVar4;
      _eh_vector_constructor_iterator_(puVar6,0x180,uVar4,FUN_0063ca30,FUN_0063dde0);
    }
    piVar10[0x37] = (int)puVar6;
    local_8 = 0xffffffff;
    local_1c = FUN_00617990(iVar2,*(undefined4 *)(iVar2 + 0xc));
    iVar3 = 0;
    if (0 < (int)uVar4) {
      do {
        iVar13 = local_1c;
        piVar11 = piVar10;
        uVar7 = FUN_0061d1b0(iVar3);
        FUN_0063cb80(uVar7,iVar13,piVar11);
        local_1c = local_1c + 0x5c;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
    FUN_0063c300();
  }
  param_1 = *(uint *)(iVar2 + 0x14);
  piVar10[0x38] = param_1;
  puVar8 = (undefined4 *)FUN_006179b0(iVar2,*(undefined4 *)(iVar2 + 0x18));
  if (puVar8 != (undefined4 *)0x0) {
    uVar4 = -(uint)((int)((ulonglong)param_1 * 0x200 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x200);
    puVar5 = (uint *)FUN_00404440(-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,0,0xffffffff,0);
    local_8 = 2;
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *puVar5 = param_1;
      puVar5 = puVar5 + 4;
      _eh_vector_constructor_iterator_(puVar5,0x200,param_1,FUN_0062e0b0,FUN_0062e700);
    }
    local_8 = 0xffffffff;
    piVar10[0x39] = (int)puVar5;
    if (0 < (int)param_1) {
      do {
        uVar7 = FUN_006179e0(puVar8,*puVar8);
        FUN_0062f130(in_ECX[1],uVar7);
        FUN_0062d7a0(piVar10,puVar8[1]);
        FUN_00625110(piVar10);
        FUN_00626060(1);
        puVar8 = puVar8 + 0x12;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
    uVar4 = FUN_00640f20();
    FUN_00640f30(uVar4 | 0x80000000);
  }
  if (in_ECX[0x30] != 0) {
    uVar7 = (**(code **)(*(int *)in_ECX[0x30] + 4))();
    FUN_006406c0(uVar7);
  }
  if (in_ECX[0x31] != 0) {
    uVar7 = (**(code **)(*(int *)in_ECX[0x31] + 4))();
    FUN_006405b0(uVar7);
  }
  if (in_ECX[0x34] != 0) {
    uVar7 = (**(code **)(*(int *)in_ECX[0x34] + 4))();
    FUN_00642830(uVar7);
  }
  if (in_ECX[0x35] != 0) {
    uVar7 = (**(code **)(*(int *)in_ECX[0x35] + 4))();
    FUN_00642910(uVar7);
  }
  uVar4 = FUN_00640f20();
  FUN_00640f30(uVar4 | 0x40000000);
  ExceptionList = local_10;
  return piVar10;
}

