// rea decompile_all
// name: FUN_006436d0
// address: 0x6436d0
// body: available
// range: 0x6436d0-0x643a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_006436d0(undefined4 param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11779;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00617970(param_2,param_3 * 0x60 + *(int *)(param_2 + 0x24));
  iVar3 = FUN_004046a0(0xf0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_006430b0();
  }
  local_8 = 0xffffffff;
  if (*piVar2 != 0) {
    uVar5 = FUN_00619920(piVar2,*piVar2);
    FUN_0044ced0(uVar5);
  }
  *puVar4 = piVar2;
  puVar4[1] = param_1;
  *(short *)(puVar4 + 0xb) = (short)piVar2[1];
  uVar1 = *(undefined2 *)((int)piVar2 + 6);
  *(undefined2 *)((int)puVar4 + 0x2e) = uVar1;
  *(undefined2 *)(puVar4 + 0xc) = uVar1;
  puVar4[0xd] = (int)*(short *)((int)piVar2 + 10) & 0x1f;
  FUN_00429830(piVar2[8],piVar2[9],piVar2[10],piVar2[0xb],piVar2[0xc],piVar2[0xd],piVar2[0xe],
               piVar2[0xf],piVar2[0x10],piVar2[0x11],piVar2[0x12],piVar2[0x13],piVar2[0x14],
               piVar2[0x15],piVar2[0x16],piVar2[0x17]);
  puVar10 = puVar4 + 0x10;
  puVar12 = puVar4 + 0x20;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar4[0x32] = 0;
  puVar4[0x33] = 0;
  iVar3 = piVar2[4];
  iVar6 = FUN_006179a0(piVar2,iVar3);
  if ((iVar3 != 0) && (iVar6 != 0)) {
    puVar4[0x32] = 1;
    iVar3 = FUN_006498e0();
    puVar4[0x33] = iVar3;
    if (iVar3 == 0) {
      puVar4[0x32] = 0;
      puVar4[0x33] = iVar6;
    }
  }
  iVar3 = FUN_006516d0((int)(short)piVar2[2]);
  puVar4[2] = iVar3;
  if (iVar3 != 0) {
    uVar7 = FUN_00640fb0();
    puVar4[0x36] = uVar7;
    uVar11 = -(uint)((int)((ulonglong)uVar7 * 0x180 >> 0x20) != 0) |
             (uint)((ulonglong)uVar7 * 0x180);
    puVar8 = (uint *)FUN_00404440(-(uint)(0xffffffef < uVar11) | uVar11 + 0x10,0,0xffffffff,0);
    local_8 = 1;
    if (puVar8 == (uint *)0x0) {
      puVar9 = (uint *)0x0;
    }
    else {
      puVar9 = puVar8 + 4;
      *puVar8 = uVar7;
      _eh_vector_constructor_iterator_(puVar9,0x180,uVar7,FUN_0063ca30,FUN_0063dde0);
    }
    puVar4[0x37] = puVar9;
    local_8 = 0xffffffff;
    param_2 = FUN_00617990(piVar2,piVar2[3]);
    iVar3 = 0;
    if (0 < (int)uVar7) {
      do {
        iVar6 = param_2;
        puVar10 = puVar4;
        uVar5 = FUN_0061d1b0(iVar3);
        FUN_0063cb80(uVar5,iVar6,puVar10);
        iVar6 = FUN_00622dd0();
        if (iVar6 != 0) {
          puVar4[0xd] = puVar4[0xd] | 0x40000;
        }
        param_2 = param_2 + 0x5c;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar7);
    }
    FUN_0063c300();
  }
  param_3 = piVar2[5];
  puVar4[0x38] = param_3;
  puVar10 = (undefined4 *)FUN_006179b0(piVar2,piVar2[6]);
  if (puVar10 != (undefined4 *)0x0) {
    uVar7 = -(uint)((int)((ulonglong)param_3 * 0x200 >> 0x20) != 0) |
            (uint)((ulonglong)param_3 * 0x200);
    puVar8 = (uint *)FUN_00404440(-(uint)(0xffffffef < uVar7) | uVar7 + 0x10,0,0xffffffff,0);
    local_8 = 2;
    if (puVar8 == (uint *)0x0) {
      puVar8 = (uint *)0x0;
    }
    else {
      *puVar8 = param_3;
      puVar8 = puVar8 + 4;
      _eh_vector_constructor_iterator_(puVar8,0x200,param_3,FUN_0062e0b0,FUN_0062e700);
    }
    local_8 = 0xffffffff;
    puVar4[0x39] = puVar8;
    if (0 < (int)param_3) {
      do {
        uVar5 = FUN_006179e0(puVar10,*puVar10);
        FUN_0062f130(param_1,uVar5);
        FUN_0062d7a0(puVar4,puVar10[1]);
        FUN_00625110(puVar4);
        FUN_00626060(1);
        puVar10 = puVar10 + 0x12;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  ExceptionList = local_10;
  return puVar4;
}

