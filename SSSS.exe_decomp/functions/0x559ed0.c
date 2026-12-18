// rea decompile_all
// name: FUN_00559ed0
// address: 0x559ed0
// body: available
// range: 0x559ed0-0x55a201 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00559ed0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  code *pcVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_50 [4];
  float local_40 [9];
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x1c4) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x1c8) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x1d4) == 0) {
    local_14 = 0.0;
    iVar1 = FUN_007d65b0();
    if (iVar1 != 0) {
      local_14 = 12.0;
    }
    FUN_00540b60(local_40);
    FUN_00540b60(local_50);
    *(undefined4 *)(in_ECX + 0x1ec) = 1;
    (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x1c))(1);
    uVar6 = 0;
    uVar2 = FUN_0041c330(0,0,0,0xff);
    uVar7 = 0x40000000;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_00552e80(param_1,0,uVar6,uVar7,uVar2);
    (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x1c))(1);
    uVar6 = 0;
    uVar2 = FUN_0041c330(0,0,0,0xff);
    uVar7 = 0x40000000;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_00552e80(param_2,0,uVar6,uVar7,uVar2);
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x74))();
    local_1c = (float)fVar5;
    (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x74))();
    fVar5 = (float10)FUN_00543a90();
    local_18 = (float)fVar5;
    fVar5 = (float10)FUN_00543a90();
    pcVar3 = *(code **)(**(int **)(in_ECX + 0x1c4) + 0x34);
    if (fVar5 + (float10)local_18 + (float10)local_14 < (float10)local_1c) {
      (*pcVar3)(local_40);
      pfVar4 = local_40;
      local_40[0] = local_18 + local_14 + local_40[0];
      goto LAB_0055a1ea;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x1d4) != 1) {
      return;
    }
    local_14 = 0.0;
    iVar1 = FUN_007d65b0();
    if (iVar1 != 0) {
      local_14 = 12.0;
    }
    FUN_00540b60(local_40);
    FUN_00540b60(local_50);
    *(undefined4 *)(in_ECX + 0x1ec) = 1;
    (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x1c))(1);
    uVar6 = 0;
    uVar2 = FUN_0041c330(0,0,0,0xff);
    uVar7 = 0x40000000;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_00552e80(param_1,2,uVar6,uVar7,uVar2);
    (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x1c))(1);
    uVar6 = 0;
    uVar2 = FUN_0041c330(0,0,0,0xff);
    uVar7 = 0x40000000;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_00552e80(param_2,2,uVar6,uVar7,uVar2);
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x1c4) + 0x74))();
    local_1c = (float)fVar5;
    (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x74))();
    fVar5 = (float10)FUN_00543a90();
    local_18 = (float)fVar5;
    fVar5 = (float10)FUN_00543a90();
    pcVar3 = *(code **)(**(int **)(in_ECX + 0x1c4) + 0x34);
    if (fVar5 + (float10)local_18 + (float10)local_14 < (float10)local_1c) {
      (*pcVar3)();
      pfVar4 = local_40;
      local_40[0] = local_40[0] - (local_18 + local_14);
      goto LAB_0055a1ea;
    }
  }
  (*pcVar3)(local_40);
  pfVar4 = local_50;
LAB_0055a1ea:
  (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x34))(pfVar4);
  return;
}

