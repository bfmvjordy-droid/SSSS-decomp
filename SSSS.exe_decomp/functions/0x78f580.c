// rea decompile_all
// name: FUN_0078f580
// address: 0x78f580
// body: available
// range: 0x78f580-0x78f8ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078f580(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  
  iVar2 = FUN_00518750();
  if ((iVar2 != 0) && (iVar2 = FUN_00516390(), iVar2 != 0)) {
    fVar5 = (float10)FUN_0077d7c0();
    if ((float10)0 < fVar5) {
      FUN_00524a00((float)fVar5);
    }
    fVar5 = (float10)FUN_0077d7d0();
    if ((float10)0 < fVar5) {
      FUN_00524a50((float)fVar5);
      iVar2 = FUN_0053a640();
      if (iVar2 != 0) {
        FUN_0077dc30((float)fVar5);
      }
    }
    iVar2 = FUN_005399b0(*(undefined4 *)(in_ECX + 0x9c));
    if (iVar2 == 0) {
      FUN_005270b0(0x14);
    }
  }
  fVar5 = (float10)FUN_005243e0();
  fVar6 = (float10)FUN_005243c0();
  fVar1 = (float)(fVar6 / (float10)(float)fVar5);
  fVar6 = (float10)FUN_005243a0();
  fVar6 = fVar6 / (float10)(float)fVar5;
  if (((float10)0.25 < (float10)fVar1) && (fVar6 <= (float10)0.25)) {
    FUN_005270b0(0x11);
    fVar6 = (float10)(float)fVar6;
  }
  if (((float10)0.4 < (float10)fVar1) && (fVar6 <= (float10)0.4)) {
    FUN_005270b0(0x12);
  }
  fVar5 = (float10)FUN_005243a0();
  FUN_005245e0((float)fVar5);
  iVar2 = FUN_0077e770();
  if (iVar2 == 0) {
    FUN_0077e480();
  }
  else {
    FUN_0077e340();
  }
  iVar2 = FUN_00784990();
  if (iVar2 == 0) {
    iVar2 = FUN_0052a240();
    if ((iVar2 == 0) && (iVar2 = FUN_0077d820(), iVar2 != 0)) {
      FUN_0077e820();
    }
    iVar2 = FUN_0077d860();
    if (iVar2 != 0) {
      FUN_0077e830();
    }
    iVar2 = FUN_0077d840();
    if (iVar2 != 0) {
      FUN_0077e840();
    }
  }
  FUN_0078a970();
  iVar2 = FUN_00784a30();
  if (iVar2 != 0) {
    FUN_0052a5c0();
  }
  FUN_00784f60();
  FUN_0078f150();
  fVar5 = (float10)FUN_0077dc80();
  FUN_00785f10((float)fVar5);
  FUN_0077bd70((float)fVar5);
  FUN_0077bdc0((float)fVar5);
  iVar2 = FUN_00780cb0();
  if (iVar2 != 0) {
    uVar3 = FUN_00732040();
    FUN_0053a8f0(uVar3);
  }
  iVar2 = FUN_0052a270();
  if ((iVar2 != 0) || (iVar2 = FUN_0052a280(), iVar2 != 0)) {
    FUN_0052a5f0();
  }
  iVar2 = FUN_00784e10();
  if (iVar2 != 0) {
    FUN_0077e870();
  }
  iVar2 = FUN_0077e7a0();
  if (iVar2 == 0) {
    iVar2 = FUN_0077e7b0();
    if (iVar2 == 0) goto LAB_0078f834;
    iVar2 = 1;
  }
  else {
    uVar3 = FUN_00539a90(0x27);
    iVar2 = FUN_00528050(uVar3);
    iVar2 = iVar2 + 1;
  }
  FUN_0077dc00(iVar2);
LAB_0078f834:
  iVar2 = FUN_0077e780();
  if (iVar2 == 0) {
    iVar2 = FUN_0077dbd0();
    if (iVar2 == 0) {
      FUN_0077d470();
      FUN_0077d480();
    }
  }
  else {
    uVar3 = FUN_00539a90(0x1d);
    iVar2 = FUN_00528050(uVar3);
    FUN_0077dbe0(iVar2 + 1);
  }
  iVar2 = FUN_00784dd0(0);
  if (iVar2 == 0) {
    iVar4 = FUN_0077e730(0);
    FUN_007803e0(iVar4 != 0,iVar2);
  }
  return;
}

