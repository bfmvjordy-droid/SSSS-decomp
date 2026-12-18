// rea decompile_all
// name: FUN_005631c0
// address: 0x5631c0
// body: available
// range: 0x5631c0-0x5633d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005631c0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  *(undefined4 *)(in_ECX + 0x314) = param_1;
  if (*(int *)(in_ECX + 0x310) == 0) {
    uVar3 = 0;
    do {
      FUN_00563180(uVar3 == *(uint *)(in_ECX + 0x314));
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x24);
    (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x240) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x244) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x248) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x24c) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x250) + 0x1c))(1);
    FUN_00540c50(0);
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 1;
    uVar8 = 0;
    uVar1 = FUN_007dedb0(0xaa,0xffffffff);
    FUN_00544e70(uVar1,uVar8,uVar9,uVar10,uVar11);
    puVar4 = (undefined4 *)(in_ECX + 0x254);
    iVar2 = 8;
    do {
      (**(code **)(*(int *)*puVar4 + 0x1c))(1);
      FUN_00540c50(0);
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(**(int **)(in_ECX + 0x274) + 0x1c))(0);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x278) + 0x1c))(0);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x27c) + 0x1c))(0);
    FUN_00508100();
    (**(code **)(**(int **)(in_ECX + 0x280) + 0x1c))(0);
    FUN_00508100();
    (**(code **)(**(int **)(in_ECX + 0x284) + 0x1c))(0);
    FUN_00508100();
    uVar8 = 1;
    iVar5 = iVar2;
    iVar6 = iVar2;
    iVar7 = iVar2;
    uVar1 = FUN_007dee60(0x6f,0xffffffff);
    FUN_00544e70(uVar1,iVar5,uVar8,iVar6,iVar7);
    uVar8 = 1;
    iVar5 = iVar2;
    iVar6 = iVar2;
    uVar1 = FUN_007dee60(0x21,0xffffffff);
    FUN_00544e70(uVar1,iVar2,uVar8,iVar5,iVar6);
    *(undefined4 *)(in_ECX + 0x310) = 1;
    FUN_007defa0();
  }
  return;
}

