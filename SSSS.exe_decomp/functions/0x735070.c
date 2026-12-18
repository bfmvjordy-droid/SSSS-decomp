// rea decompile_all
// name: FUN_00735070
// address: 0x735070
// body: available
// range: 0x735070-0x7352b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00735070(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  int local_c;
  float local_8;
  
  piVar2 = (int *)FUN_00404d30();
  (**(code **)(*piVar2 + 0x48))();
  fVar7 = (float10)FUN_00404a00();
  if ((float10)0.1 < fVar7) {
    fVar7 = (float10)0.1;
  }
  local_8 = (float)fVar7;
  iVar3 = FUN_006a9bf0();
  uVar4 = (**(code **)(**(int **)(in_ECX + 0x30) + 4))();
  *(undefined4 *)(iVar3 + 0x330) = uVar4;
  FUN_006a91c0();
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x20))(0,local_8);
  }
  iVar3 = FUN_00460e50(0x31);
  if (iVar3 != 0) {
    FUN_00734de0(1);
  }
  iVar3 = FUN_00460e50(0x32);
  if (iVar3 != 0) {
    FUN_00734de0(2);
  }
  iVar3 = FUN_00460e50(0x33);
  if (iVar3 != 0) {
    FUN_00734de0(3);
  }
  iVar3 = FUN_00460e50(0x34);
  if (iVar3 != 0) {
    FUN_00734de0(4);
  }
  iVar3 = FUN_00460e50(0x35);
  if (iVar3 != 0) {
    FUN_00734de0(5);
  }
  iVar3 = FUN_00460e50(0x36);
  if (iVar3 != 0) {
    FUN_00734de0(0);
  }
  iVar3 = 1;
  local_c = 1;
  pcVar5 = (char *)FUN_00460e80();
  if (*pcVar5 != '\0') {
    iVar3 = 10;
    local_c = 10;
  }
  iVar6 = FUN_00460e50(0x26);
  if ((iVar6 != 0) &&
     (fVar1 = (float)local_c * 0.01 + *(float *)(in_ECX + 0x40), *(float *)(in_ECX + 0x40) = fVar1,
     1.0 < fVar1)) {
    *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  }
  iVar6 = FUN_00460e50(0x28);
  if ((iVar6 != 0) &&
     (fVar1 = *(float *)(in_ECX + 0x40) - (float)local_c * 0.01, *(float *)(in_ECX + 0x40) = fVar1,
     fVar1 < 0.0)) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  iVar6 = FUN_00460e50(0x25);
  if (iVar6 != 0) {
    piVar2 = (int *)(in_ECX + 0x3c);
    *piVar2 = *piVar2 - iVar3;
    if (*piVar2 < 0) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
    }
  }
  iVar6 = FUN_00460e50(0x27);
  if ((iVar6 != 0) &&
     (*(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + iVar3, 0xffff < *(int *)(in_ECX + 0x3c)))
  {
    *(undefined4 *)(in_ECX + 0x3c) = 0xffff;
  }
  iVar3 = FUN_00460e50(0xd);
  if (iVar3 != 0) {
    FUN_007ddde0(*(undefined4 *)(in_ECX + 0x40));
    FUN_007ddfd0(*(undefined4 *)(in_ECX + 0x3c));
  }
  iVar3 = FUN_00460e50(0x2e);
  if (iVar3 != 0) {
    FUN_007ddfd0(0xffffffff);
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    FUN_00734fa0(local_8);
    FUN_007de3e0(local_8);
    FUN_00519b60();
    uVar8 = 1;
    uVar4 = FUN_00734dd0(1);
    FUN_004252a0(uVar4,uVar8);
    FUN_00425370();
  }
  return;
}

