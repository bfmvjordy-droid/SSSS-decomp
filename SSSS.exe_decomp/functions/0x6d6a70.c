// rea decompile_all
// name: FUN_006d6a70
// address: 0x6d6a70
// body: available
// range: 0x6d6a70-0x6d6c16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d6a70(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  float10 fVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15f63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x200) == 0) {
    iVar2 = FUN_004046a0(0x420,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005c6ff0();
    }
    uVar7 = *(undefined4 *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0x200) = uVar3;
    uVar3 = *(undefined4 *)(in_ECX + 0x1d4);
    local_8 = 0xffffffff;
    uVar4 = FUN_00605240(5);
    FUN_005c72d0(*(undefined4 *)(in_ECX + 0x1a0),uVar4,uVar7,uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x200));
  }
  FUN_006d5320(0);
  bVar5 = *(int *)(in_ECX + 0x238) != 1;
  if (bVar5) {
    FUN_006d5330(0);
  }
  else {
    FUN_006d5330(1);
  }
  FUN_006d5340(!bVar5);
  *(undefined4 *)(in_ECX + 0x2ac) = 0;
  *(undefined4 *)(in_ECX + 0x2b4) = 0;
  *(undefined4 *)(in_ECX + 0x2b0) = 0;
  if ((1 < *(int *)(in_ECX + 0x238)) && (iVar2 = FUN_00547ca0(), iVar2 == 0)) {
    FUN_005d4550(0x10c,0,1,1,1);
    iVar2 = FUN_006d58d0();
    fVar6 = (float10)FUN_00546d00();
    fVar1 = (float)((float10)954.0 - fVar6 * (float10)0.5);
    fVar6 = (float10)FUN_00546d10();
    if ((float)iVar2 < fVar1) {
      fVar1 = fVar1 - (fVar1 - (float)iVar2);
    }
    FUN_00546ce0(fVar1,(float)((float10)160.0 - fVar6 * (float10)0.5));
    FUN_006d5320(1);
    *(undefined4 *)(in_ECX + 0x2b0) = 1;
  }
  *(undefined4 *)(in_ECX + 0x2ec) = 1;
  ExceptionList = local_10;
  return;
}

