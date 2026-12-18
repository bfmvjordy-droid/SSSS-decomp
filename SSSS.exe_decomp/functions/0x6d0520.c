// rea decompile_all
// name: FUN_006d0520
// address: 0x6d0520
// body: available
// range: 0x6d0520-0x6d0a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d0520(int param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f15c23;
  local_1c = ExceptionList;
  iVar2 = param_1 * 0x40 + in_ECX;
  ExceptionList = &local_1c;
  (**(code **)(**(int **)(param_1 * 0x40 + 0x1c4 + in_ECX) + 0x1c))(1);
  (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x1c))(1);
  if (*(int **)(iVar2 + 0x1cc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x1cc) + 0x1c))(0);
  }
  if (*(int *)(iVar2 + 0x1b8) == 5) {
    if (*(int *)(iVar2 + 0x1cc) == 0) {
      local_28 = (float)FUN_004046a0(0x160,0,0xffffffff,0);
      local_14 = 0;
      if (local_28 == 0.0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_005468a0();
      }
      *(int **)(iVar2 + 0x1cc) = piVar1;
      local_14 = 0xffffffff;
      (**(code **)(*piVar1 + 4))();
      FUN_0050a000(1);
      FUN_00508110(*(undefined4 *)(iVar2 + 0x1cc));
      (**(code **)(**(int **)(iVar2 + 0x1cc) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),0xb);
      local_40 = 0;
      local_3c = 0xc47a0000;
      local_38 = 0;
      local_34 = 0x3f800000;
      (**(code **)(**(int **)(iVar2 + 0x1cc) + 0x34))(&local_40);
    }
    (**(code **)(**(int **)(iVar2 + 0x1cc) + 0x1c))(1);
    (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x1c))(0);
    (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x1c))(0);
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(iVar2 + 0x1b8) == 3) {
    if (*(int *)(iVar2 + 0x1bc) != 1) {
      if (*(int *)(iVar2 + 0x1bc) == 3) {
        local_28 = (float)*(int *)((param_1 + 7) * 0x40 + in_ECX) * 0.01;
        (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
        FUN_00542d50(2);
        FUN_00542de0(0);
        FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 4 + *(int *)(in_ECX + 0xc30) * 0x48,0,1,0,0);
        (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),5);
        FUN_00542d50(1);
        FUN_00542de0(0);
        FUN_00542bb0();
        fVar3 = (float10)FUN_00542c20();
        local_24 = (float)fVar3;
        fVar3 = (float10)FUN_00542c30();
        FUN_00542c00(local_24 * local_28,(float)fVar3);
        uVar4 = 0;
        goto LAB_006d0a42;
      }
      if (*(int *)(iVar2 + 0x1bc) == 4) {
        local_24 = (float)*(int *)((param_1 + 7) * 0x40 + in_ECX) * 0.01;
        (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
        FUN_00542d50(2);
        FUN_00542de0(0);
        FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 4 + *(int *)(in_ECX + 0xc30) * 0x48,0,1,0,0);
        (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),5);
        FUN_00542d50(0);
        FUN_00542de0(0);
        FUN_00542bb0();
        fVar3 = (float10)FUN_00542c20();
        local_28 = (float)fVar3;
        fVar3 = (float10)FUN_00542c30();
        FUN_00542c00(local_28 * local_24,(float)fVar3);
        uVar4 = 0;
        goto LAB_006d0a42;
      }
      if (*(int *)(iVar2 + 0x1bc) != 5) goto LAB_006d09b5;
      local_24 = (float)*(int *)((param_1 + 7) * 0x40 + in_ECX) * 0.01;
      (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
      FUN_00542d50(2);
      FUN_00542de0(0);
      FUN_00542bb0();
      fVar3 = (float10)FUN_00542c20();
      local_28 = (float)fVar3;
      fVar3 = (float10)FUN_00542c30();
      FUN_00542c00(local_28 * local_24,(float)fVar3);
      FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 4 + *(int *)(in_ECX + 0xc30) * 0x48,0,0,0,0);
      uVar4 = 5;
      goto LAB_006d0a0e;
    }
    (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
    FUN_00542d50(2);
    FUN_00542de0(0);
    FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 4 + *(int *)(in_ECX + 0xc30) * 0x48,0,1,0,0);
    (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),5);
    uVar4 = 1;
  }
  else {
LAB_006d09b5:
    (**(code **)(**(int **)(iVar2 + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
    FUN_00542d50(2);
    FUN_00542de0(0);
    FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 4 + *(int *)(in_ECX + 0xc30) * 0x48,0,1,0,0);
    uVar4 = 4;
LAB_006d0a0e:
    (**(code **)(**(int **)(iVar2 + 0x1c8) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),uVar4);
    uVar4 = 0;
  }
  FUN_00542d50(uVar4);
  FUN_00542de0(0);
  uVar4 = 1;
LAB_006d0a42:
  FUN_00544e70(*(int *)(in_ECX + 0x1ac) + 0x20 + *(int *)(in_ECX + 0xc30) * 0x48,0,uVar4,0,0);
  ExceptionList = local_1c;
  return;
}

