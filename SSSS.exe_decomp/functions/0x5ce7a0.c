// rea decompile_all
// name: FUN_005ce7a0
// address: 0x5ce7a0
// body: available
// range: 0x5ce7a0-0x5ce900 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ce7a0(float param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *_Format;
  
  FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x180) = 0;
  iVar1 = FUN_00601c90();
  if (iVar1 == 0) {
    iVar1 = FUN_005b06b0();
    if (iVar1 < 2) goto LAB_005ce80d;
    iVar1 = FUN_005b06b0();
    _Format = "%d";
  }
  else {
    if ((int)param_1 < 2) goto LAB_005ce80d;
    _Format = "%d";
    iVar1 = (int)param_1;
  }
  sprintf((char *)(in_ECX + 0x170),_Format,iVar1);
  *(undefined4 *)(in_ECX + 0x180) = 1;
LAB_005ce80d:
  if (*(int *)(in_ECX + 0x180) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
    FUN_00542cd0(in_ECX + 0x170);
    iVar1 = FUN_00601c90();
    uVar2 = -(uint)(iVar1 != 0) & 0x22;
    FUN_00542bb0();
    fVar3 = (float10)FUN_00542c20();
    param_1 = (float)fVar3;
    fVar3 = (float10)FUN_00542c30();
    FUN_00542c00(param_1 * 0.7,(float)fVar3);
    FUN_0041c1e0(0xffffffff);
    uVar7 = 0;
    puVar6 = &param_1;
    uVar5 = 1;
    uVar4 = 0xffffffff;
    FUN_00547b90(uVar2,0xffffffff,1,puVar6,0);
    uVar4 = FUN_007dedb0(uVar2,uVar4);
    FUN_005cbad0(uVar4,uVar5,puVar6,uVar7);
  }
  return;
}

