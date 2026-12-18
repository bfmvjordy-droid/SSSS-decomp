// rea decompile_all
// name: FUN_005f1070
// address: 0x5f1070
// body: available
// range: 0x5f1070-0x5f17a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f1070(void)

{
  short sVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar2 = FUN_00607c90();
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_005f0b00();
    fVar4 = (float10)5.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(8);
    }
    fVar3 = (float10)FUN_005f0b00();
    fVar4 = (float10)20.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(7);
    }
    fVar3 = (float10)FUN_005f0b00();
    fVar4 = (float10)35.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(6);
    }
    fVar3 = (float10)FUN_005f0b00();
    fVar4 = (float10)50.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(5);
    }
    fVar3 = (float10)FUN_005f0af0();
    fVar4 = (float10)22500.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(0xc);
    }
    fVar3 = (float10)FUN_005f0af0();
    fVar4 = (float10)90000.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(0xb);
    }
    fVar3 = (float10)FUN_005f0af0();
    fVar4 = (float10)202500.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(10);
    }
    fVar3 = (float10)FUN_005f0af0();
    fVar4 = (float10)360000.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(9);
    }
    fVar4 = (float10)FUN_005f0af0();
    if ((float10)1e+06 <= fVar4) {
      FUN_005f0d80(0x10);
    }
    fVar4 = (float10)FUN_005f0af0();
    if ((float10)640000.0 <= fVar4) {
      FUN_005f0d80(0xf);
    }
    fVar4 = (float10)FUN_005f0af0();
    if ((float10)640000.0 <= fVar4) {
      FUN_005f0d80(0xe);
    }
    fVar4 = (float10)FUN_005f0af0();
    if ((float10)640000.0 <= fVar4) {
      FUN_005f0d80(0xd);
    }
    sVar1 = FUN_005f0ce0();
    if (sVar1 < 0x15) {
      FUN_005f0d80(0x14);
    }
    sVar1 = FUN_005f0ce0();
    if (sVar1 < 0x1f) {
      FUN_005f0d80(0x13);
    }
    sVar1 = FUN_005f0ce0();
    if (sVar1 < 0x29) {
      FUN_005f0d80(0x12);
    }
    sVar1 = FUN_005f0ce0();
    if (sVar1 < 0x33) {
      FUN_005f0d80(0x11);
    }
    fVar3 = (float10)FUN_005f0b00();
    fVar4 = (float10)0.0;
    if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
      FUN_005f0d80(0x15);
    }
    sVar1 = FUN_005f0bc0();
    if (0x13 < sVar1) {
      FUN_005f0d80(0x19);
    }
    sVar1 = FUN_005f0bc0();
    if (0xe < sVar1) {
      FUN_005f0d80(0x18);
    }
    sVar1 = FUN_005f0bc0();
    if (9 < sVar1) {
      FUN_005f0d80(0x17);
    }
    sVar1 = FUN_005f0bc0();
    if (4 < sVar1) {
      FUN_005f0d80(0x16);
    }
    sVar1 = FUN_005f0ba0();
    if (0 < sVar1) {
      FUN_005f0d80(0x1a);
    }
    sVar1 = FUN_005f0b80();
    if (6 < sVar1) {
      FUN_005f0d80(0x1f);
    }
    sVar1 = FUN_005f0b80();
    if (4 < sVar1) {
      FUN_005f0d80(0x1e);
    }
    sVar1 = FUN_005f0b80();
    if (2 < sVar1) {
      FUN_005f0d80(0x1d);
    }
    sVar1 = FUN_005f0b80();
    if (0 < sVar1) {
      FUN_005f0d80(0x1c);
    }
    sVar1 = FUN_005f0b70();
    if (0 < sVar1) {
      FUN_005f0d80(0x20);
    }
    iVar2 = FUN_005f0840();
    if (iVar2 != 0) {
      FUN_005f0d80(0x21);
    }
    iVar2 = FUN_005f07e0();
    if (iVar2 != 0) {
      FUN_005f0d80(0x22);
    }
    iVar2 = FUN_005f0810();
    if (iVar2 != 0) {
      FUN_005f0d80(0x23);
    }
    iVar2 = FUN_005f07b0();
    if (iVar2 != 0) {
      FUN_005f0d80(0x24);
    }
    iVar2 = FUN_005f0780();
    if (iVar2 != 0) {
      FUN_005f0d80(0x26);
    }
    sVar1 = FUN_005f0b60();
    if (0 < sVar1) {
      FUN_005f0d80(0x25);
    }
    sVar1 = FUN_005f0cc0();
    if (sVar1 < 1) {
      FUN_005f0d80(0x27);
    }
    sVar1 = FUN_005f0cb0();
    if (sVar1 < 1) {
      FUN_005f0d80(0x28);
    }
    sVar1 = FUN_005f0bf0();
    if (sVar1 < 1) {
      FUN_005f0d80(0x29);
    }
    sVar1 = FUN_005f0b60();
    if (sVar1 < 1) {
      FUN_005f0d80(0x2b);
    }
    sVar1 = FUN_005f0b80();
    if (sVar1 < 1) {
      FUN_005f0d80(0x2c);
    }
    sVar1 = FUN_005f0b80();
    if (sVar1 < 1) {
      FUN_005f0d80(0x2d);
    }
    sVar1 = FUN_005f0cd0();
    if (sVar1 < 1) {
      FUN_005f0d80(0x2e);
    }
    sVar1 = FUN_005f0c30();
    if (sVar1 < 1) {
      sVar1 = FUN_005f0c50();
      if (sVar1 < 1) {
        FUN_005f0d80(0x2f);
      }
    }
    sVar1 = FUN_005f0c20();
    if (sVar1 < 1) {
      FUN_005f0d80(0x30);
    }
    sVar1 = FUN_005f0c90();
    if (sVar1 < 1) {
      FUN_005f0d80(0x31);
    }
    sVar1 = FUN_005f0b50();
    if (sVar1 < 1) {
      FUN_005f0d80(0x32);
    }
    sVar1 = FUN_005f0b40();
    if (sVar1 < 1) {
      FUN_005f0d80(0x33);
    }
    sVar1 = FUN_005f0c70();
    if (sVar1 < 1) {
      FUN_005f0d80(0x2a);
    }
    sVar1 = FUN_005f0cc0();
    if (0x13 < sVar1) {
      FUN_005f0d80(0x37);
    }
    sVar1 = FUN_005f0cc0();
    if (0xe < sVar1) {
      FUN_005f0d80(0x36);
    }
    sVar1 = FUN_005f0cc0();
    if (9 < sVar1) {
      FUN_005f0d80(0x35);
    }
    sVar1 = FUN_005f0cc0();
    if (4 < sVar1) {
      FUN_005f0d80(0x34);
    }
    sVar1 = FUN_005f0b20();
    if (0 < sVar1) {
      FUN_005f0d80(0x1b);
    }
    sVar1 = FUN_005f0c80();
    if (0x13 < sVar1) {
      FUN_005f0d80(0x3b);
    }
    sVar1 = FUN_005f0c80();
    if (0xe < sVar1) {
      FUN_005f0d80(0x3a);
    }
    sVar1 = FUN_005f0c80();
    if (9 < sVar1) {
      FUN_005f0d80(0x39);
    }
    sVar1 = FUN_005f0c80();
    if (4 < sVar1) {
      FUN_005f0d80(0x38);
    }
    sVar1 = FUN_005f0b30();
    if (0x13 < sVar1) {
      FUN_005f0d80(0x3f);
    }
    sVar1 = FUN_005f0b30();
    if (0xe < sVar1) {
      FUN_005f0d80(0x3e);
    }
    sVar1 = FUN_005f0b30();
    if (9 < sVar1) {
      FUN_005f0d80(0x3d);
    }
    sVar1 = FUN_005f0b30();
    if (4 < sVar1) {
      FUN_005f0d80(0x3c);
    }
    sVar1 = FUN_005f0c80();
    if (sVar1 < 1) {
      FUN_005f0d80(0x40);
    }
    sVar1 = FUN_005f0c00();
    if (sVar1 < 1) {
      FUN_005f0d80(0x41);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)10.0 <= fVar4) {
      FUN_005f0d80(0x47);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)20.0 <= fVar4) {
      FUN_005f0d80(0x48);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)30.0 <= fVar4) {
      FUN_005f0d80(0x49);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)40.0 <= fVar4) {
      FUN_005f0d80(0x4a);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)50.0 <= fVar4) {
      FUN_005f0d80(0x4b);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)60.0 <= fVar4) {
      FUN_005f0d80(0x4c);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)70.0 <= fVar4) {
      FUN_005f0d80(0x4d);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)80.0 <= fVar4) {
      FUN_005f0d80(0x4e);
    }
    fVar4 = (float10)FUN_005f0ad0();
    if ((float10)90.0 <= fVar4) {
      FUN_005f0d80(0x4f);
    }
  }
  return;
}

