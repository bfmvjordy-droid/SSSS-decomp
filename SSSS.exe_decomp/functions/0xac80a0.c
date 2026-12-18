// rea decompile_all
// name: FUN_00ac80a0
// address: 0xac80a0
// body: available
// range: 0xac80a0-0xac8628 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac80a0(void)

{
  if ((_DAT_0246b558 & 1) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 1;
    _DAT_0246b540 = "hkpWorldCinfo";
    _DAT_0246b544 = "hkpWorldCinfo";
    _DAT_0246b548 = 8;
    _DAT_0246b54c = 9;
    _DAT_0246b550 = &DAT_019cb5f0;
    _DAT_0246b554 = 10;
  }
  FUN_00e355b0(&DAT_0246b540);
  if ((_DAT_0246b558 & 2) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 2;
    _DAT_0246b528 = 0;
    _DAT_0246b52c = "hkpShapeModifier";
    _DAT_0246b530 = 0xffffffff;
    _DAT_0246b534 = 0;
    _DAT_0246b538 = &DAT_019cb5d0;
    _DAT_0246b53c = 3;
  }
  FUN_00e355b0(&DAT_0246b528);
  if ((_DAT_0246b558 & 4) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 4;
    _DAT_0246b510 = 0;
    _DAT_0246b514 = "hkpTriggerVolume";
    _DAT_0246b518 = 0xffffffff;
    _DAT_0246b51c = 0;
    _DAT_0246b520 = &DAT_019cb570;
    _DAT_0246b524 = 0xb;
  }
  FUN_00e355b0(&DAT_0246b510);
  if ((_DAT_0246b558 & 8) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 8;
    _DAT_0246b4f8 = 0;
    _DAT_0246b4fc = "hkpTriggerVolumeEventInfo";
    _DAT_0246b500 = 0xffffffff;
    _DAT_0246b504 = 0;
    _DAT_0246b508 = &DAT_019cb528;
    _DAT_0246b50c = 8;
  }
  FUN_00e355b0(&DAT_0246b4f8);
  if ((_DAT_0246b558 & 0x10) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x10;
    _DAT_0246b4e0 = 0;
    _DAT_0246b4e4 = "hkpSetupStabilizationAtom";
    _DAT_0246b4e8 = 0xffffffff;
    _DAT_0246b4ec = 0;
    _DAT_0246b4f0 = &DAT_019cb4f8;
    _DAT_0246b4f4 = 5;
  }
  FUN_00e355b0(&DAT_0246b4e0);
  if ((_DAT_0246b558 & 0x20) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x20;
    _DAT_0246b4c8 = "hkpHingeConstraintDataAtoms";
    _DAT_0246b4cc = "hkpHingeConstraintDataAtoms";
    _DAT_0246b4d0 = 0;
    _DAT_0246b4d4 = 1;
    _DAT_0246b4d8 = &DAT_019cb4d0;
    _DAT_0246b4dc = 4;
  }
  FUN_00e355b0(&DAT_0246b4c8);
  if ((_DAT_0246b558 & 0x40) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x40;
    _DAT_0246b4b0 = "hkpBallSocketConstraintAtom";
    _DAT_0246b4b4 = "hkpBallSocketConstraintAtom";
    _DAT_0246b4b8 = 1;
    _DAT_0246b4bc = 2;
    _DAT_0246b4c0 = &DAT_019cb4b8;
    _DAT_0246b4c4 = 2;
  }
  FUN_00e355b0(&DAT_0246b4b0);
  if ((_DAT_0246b558 & 0x80) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x80;
    _DAT_0246b498 = "hkpLimitedHingeConstraintDataAtoms";
    _DAT_0246b49c = "hkpLimitedHingeConstraintDataAtoms";
    _DAT_0246b4a0 = 0;
    _DAT_0246b4a4 = 1;
    _DAT_0246b4a8 = &DAT_019cb490;
    _DAT_0246b4ac = 4;
  }
  FUN_00e355b0(&DAT_0246b498);
  if ((_DAT_0246b558 & 0x100) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x100;
    _DAT_0246b480 = "hkpBallAndSocketConstraintDataAtoms";
    _DAT_0246b484 = "hkpBallAndSocketConstraintDataAtoms";
    _DAT_0246b488 = 0;
    _DAT_0246b48c = 1;
    _DAT_0246b490 = &DAT_019cb468;
    _DAT_0246b494 = 4;
  }
  FUN_00e355b0(&DAT_0246b480);
  if ((_DAT_0246b558 & 0x200) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x200;
    _DAT_0246b468 = "hkpRagdollConstraintDataAtoms";
    _DAT_0246b46c = "hkpRagdollConstraintDataAtoms";
    _DAT_0246b470 = 0;
    _DAT_0246b474 = 1;
    _DAT_0246b478 = &DAT_019cb440;
    _DAT_0246b47c = 4;
  }
  FUN_00e355b0(&DAT_0246b468);
  if ((_DAT_0246b558 & 0x400) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x400;
    _DAT_0246b450 = "hkpMaterial";
    _DAT_0246b454 = "hkpMaterial";
    _DAT_0246b458 = 0;
    _DAT_0246b45c = 1;
    _DAT_0246b460 = &DAT_019cb430;
    _DAT_0246b464 = 1;
  }
  FUN_00e355b0(&DAT_0246b450);
  if ((_DAT_0246b558 & 0x800) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x800;
    _DAT_0246b438 = "hkpSimpleContactConstraintDataInfo";
    _DAT_0246b43c = "hkpSimpleContactConstraintDataInfo";
    _DAT_0246b440 = 0;
    _DAT_0246b444 = 1;
    _DAT_0246b448 = &DAT_019cb3f8;
    _DAT_0246b44c = 6;
  }
  FUN_00e355b0(&DAT_0246b438);
  if ((_DAT_0246b558 & 0x1000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x1000;
    _DAT_0246b420 = "hkpDisplayBindingDataRigidBody";
    _DAT_0246b424 = "hkpDisplayBindingDataRigidBody";
    _DAT_0246b428 = 1;
    _DAT_0246b42c = 2;
    _DAT_0246b430 = &DAT_019cb3d0;
    _DAT_0246b434 = 4;
  }
  FUN_00e355b0(&DAT_0246b420);
  if ((_DAT_0246b558 & 0x2000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x2000;
    _DAT_0246b408 = "hkpBallSocketConstraintAtom";
    _DAT_0246b40c = "hkpBallSocketConstraintAtom";
    _DAT_0246b410 = 2;
    _DAT_0246b414 = 3;
    _DAT_0246b418 = &DAT_019cb3a8;
    _DAT_0246b41c = 4;
  }
  FUN_00e355b0(&DAT_0246b408);
  if ((_DAT_0246b558 & 0x4000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x4000;
    _DAT_0246b3f0 = "hkpSetupStabilizationAtom";
    _DAT_0246b3f4 = "hkpSetupStabilizationAtom";
    _DAT_0246b3f8 = 0;
    _DAT_0246b3fc = 1;
    _DAT_0246b400 = &DAT_019cb398;
    _DAT_0246b404 = 1;
  }
  FUN_00e355b0(&DAT_0246b3f0);
  if ((_DAT_0246b558 & 0x8000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x8000;
    _DAT_0246b3d8 = "hkpWorldCinfo";
    _DAT_0246b3dc = "hkpWorldCinfo";
    _DAT_0246b3e0 = 9;
    _DAT_0246b3e4 = 10;
    _DAT_0246b3e8 = &DAT_019cb378;
    _DAT_0246b3ec = 3;
  }
  FUN_00e355b0(&DAT_0246b3d8);
  if ((_DAT_0246b558 & 0x10000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x10000;
    _DAT_0246b3c0 = "hkpMaterial";
    _DAT_0246b3c4 = "hkpMaterial";
    _DAT_0246b3c8 = 1;
    _DAT_0246b3cc = 2;
    _DAT_0246b3d0 = &DAT_019cb368;
    _DAT_0246b3d4 = 1;
  }
  FUN_00e355b0(&DAT_0246b3c0);
  if ((_DAT_0246b558 & 0x20000) == 0) {
    _DAT_0246b558 = _DAT_0246b558 | 0x20000;
    _DAT_0246b3a8 = "hkpWorldCinfo";
    _DAT_0246b3ac = "hkpWorldCinfo";
    _DAT_0246b3b0 = 10;
    _DAT_0246b3b4 = 0xb;
    _DAT_0246b3b8 = &DAT_019cb348;
    _DAT_0246b3bc = 3;
  }
  FUN_00e355b0(&DAT_0246b3a8);
  return;
}

