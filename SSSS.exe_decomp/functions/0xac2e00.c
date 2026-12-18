// rea decompile_all
// name: FUN_00ac2e00
// address: 0xac2e00
// body: available
// range: 0xac2e00-0xac350e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac2e00(void)

{
  if ((_DAT_0246a4bc & 1) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 1;
    _DAT_0246a4a4 = "hkpSerializedAgentNnEntry";
    _DAT_0246a4a8 = "hkpSerializedAgentNnEntry";
    _DAT_0246a4ac = 0;
    _DAT_0246a4b0 = 1;
    _DAT_0246a4b4 = &DAT_019c7030;
    _DAT_0246a4b8 = 2;
  }
  FUN_00e355b0(&DAT_0246a4a4);
  if ((_DAT_0246a4bc & 2) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 2;
    _DAT_0246a48c = "hkpBvCompressedMeshShape";
    _DAT_0246a490 = "hkpBvCompressedMeshShape";
    _DAT_0246a494 = 1;
    _DAT_0246a498 = 2;
    _DAT_0246a49c = &DAT_019c7018;
    _DAT_0246a4a0 = 2;
  }
  FUN_00e355b0(&DAT_0246a48c);
  if ((_DAT_0246a4bc & 4) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 4;
    _DAT_0246a474 = 0;
    _DAT_0246a478 = "hkp3dAngConstraintAtom";
    _DAT_0246a47c = 0xffffffff;
    _DAT_0246a480 = 0;
    _DAT_0246a484 = &DAT_019c6ff8;
    _DAT_0246a488 = 3;
  }
  FUN_00e355b0(&DAT_0246a474);
  if ((_DAT_0246a4bc & 8) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 8;
    _DAT_0246a45c = 0;
    _DAT_0246a460 = "hkpFixedConstraintDataAtoms";
    _DAT_0246a464 = 0xffffffff;
    _DAT_0246a468 = 0;
    _DAT_0246a46c = &DAT_019c6fa8;
    _DAT_0246a470 = 9;
  }
  FUN_00e355b0(&DAT_0246a45c);
  if ((_DAT_0246a4bc & 0x10) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x10;
    _DAT_0246a444 = 0;
    _DAT_0246a448 = "hkpFixedConstraintData";
    _DAT_0246a44c = 0xffffffff;
    _DAT_0246a450 = 0;
    _DAT_0246a454 = &DAT_019c6f70;
    _DAT_0246a458 = 6;
  }
  FUN_00e355b0(&DAT_0246a444);
  if ((_DAT_0246a4bc & 0x20) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x20;
    _DAT_0246a42c = "hkpBallSocketChainData";
    _DAT_0246a430 = "hkpBallSocketChainData";
    _DAT_0246a434 = 0;
    _DAT_0246a438 = 1;
    _DAT_0246a43c = &DAT_019c6f60;
    _DAT_0246a440 = 1;
  }
  FUN_00e355b0(&DAT_0246a42c);
  if ((_DAT_0246a4bc & 0x40) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x40;
    _DAT_0246a414 = "hkpConstraintChainInstance";
    _DAT_0246a418 = "hkpConstraintChainInstance";
    _DAT_0246a41c = 0;
    _DAT_0246a420 = 1;
    _DAT_0246a424 = &DAT_019c6f50;
    _DAT_0246a428 = 1;
  }
  FUN_00e355b0(&DAT_0246a414);
  if ((_DAT_0246a4bc & 0x80) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x80;
    _DAT_0246a3fc = "hkp3dAngConstraintAtom";
    _DAT_0246a400 = "hkp3dAngConstraintAtom";
    _DAT_0246a404 = 0;
    _DAT_0246a408 = 1;
    _DAT_0246a40c = &DAT_019c6f40;
    _DAT_0246a410 = 1;
  }
  FUN_00e355b0(&DAT_0246a3fc);
  if ((_DAT_0246a4bc & 0x100) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x100;
    _DAT_0246a3e4 = "hkpModifierConstraintAtom";
    _DAT_0246a3e8 = "hkpModifierConstraintAtom";
    _DAT_0246a3ec = 0;
    _DAT_0246a3f0 = 1;
    _DAT_0246a3f4 = &DAT_019c6f30;
    _DAT_0246a3f8 = 1;
  }
  FUN_00e355b0(&DAT_0246a3e4);
  if ((_DAT_0246a4bc & 0x200) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x200;
    _DAT_0246a3cc = "hkpBallSocketConstraintAtom";
    _DAT_0246a3d0 = "hkpBallSocketConstraintAtom";
    _DAT_0246a3d4 = 3;
    _DAT_0246a3d8 = 4;
    _DAT_0246a3dc = &DAT_019c6f18;
    _DAT_0246a3e0 = 2;
  }
  FUN_00e355b0(&DAT_0246a3cc);
  if ((_DAT_0246a4bc & 0x400) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x400;
    _DAT_0246a3b4 = "hkpSetupStabilizationAtom";
    _DAT_0246a3b8 = "hkpSetupStabilizationAtom";
    _DAT_0246a3bc = 1;
    _DAT_0246a3c0 = 2;
    _DAT_0246a3c4 = &DAT_019c6ef8;
    _DAT_0246a3c8 = 3;
  }
  FUN_00e355b0(&DAT_0246a3b4);
  if ((_DAT_0246a4bc & 0x800) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x800;
    _DAT_0246a39c = 0;
    _DAT_0246a3a0 = "hkpDeformableLinConstraintAtom";
    _DAT_0246a3a4 = 0xffffffff;
    _DAT_0246a3a8 = 0;
    _DAT_0246a3ac = &DAT_019c6ec0;
    _DAT_0246a3b0 = 6;
  }
  FUN_00e355b0(&DAT_0246a39c);
  if ((_DAT_0246a4bc & 0x1000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x1000;
    _DAT_0246a384 = 0;
    _DAT_0246a388 = "hkpDeformableAngConstraintAtom";
    _DAT_0246a38c = 0xffffffff;
    _DAT_0246a390 = 0;
    _DAT_0246a394 = &DAT_019c6e88;
    _DAT_0246a398 = 6;
  }
  FUN_00e355b0(&DAT_0246a384);
  if ((_DAT_0246a4bc & 0x2000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x2000;
    _DAT_0246a36c = 0;
    _DAT_0246a370 = "hkpDeformableFixedConstraintDataAtoms";
    _DAT_0246a374 = 0xffffffff;
    _DAT_0246a378 = 0;
    _DAT_0246a37c = &DAT_019c6e48;
    _DAT_0246a380 = 7;
  }
  FUN_00e355b0(&DAT_0246a36c);
  if ((_DAT_0246a4bc & 0x4000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x4000;
    _DAT_0246a354 = 0;
    _DAT_0246a358 = "hkpDeformableFixedConstraintData";
    _DAT_0246a35c = 0xffffffff;
    _DAT_0246a360 = 0;
    _DAT_0246a364 = &DAT_019c6e0c;
    _DAT_0246a368 = 6;
  }
  FUN_00e355b0(&DAT_0246a354);
  if ((_DAT_0246a4bc & 0x8000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x8000;
    _DAT_0246a33c = "hkpStiffSpringConstraintAtom";
    _DAT_0246a340 = "hkpStiffSpringConstraintAtom";
    _DAT_0246a344 = 0;
    _DAT_0246a348 = 1;
    _DAT_0246a34c = &DAT_019c6df4;
    _DAT_0246a350 = 2;
  }
  FUN_00e355b0(&DAT_0246a33c);
  if ((_DAT_0246a4bc & 0x10000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x10000;
    _DAT_0246a324 = "hkpStiffSpringConstraintDataAtoms";
    _DAT_0246a328 = "hkpStiffSpringConstraintDataAtoms";
    _DAT_0246a32c = 0;
    _DAT_0246a330 = 1;
    _DAT_0246a334 = &DAT_019c6dcc;
    _DAT_0246a338 = 4;
  }
  FUN_00e355b0(&DAT_0246a324);
  if ((_DAT_0246a4bc & 0x20000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x20000;
    _DAT_0246a30c = "hkpAngMotorConstraintAtom";
    _DAT_0246a310 = "hkpAngMotorConstraintAtom";
    _DAT_0246a314 = 0;
    _DAT_0246a318 = 1;
    _DAT_0246a31c = &DAT_019c6dac;
    _DAT_0246a320 = 3;
  }
  FUN_00e355b0(&DAT_0246a30c);
  if ((_DAT_0246a4bc & 0x40000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x40000;
    _DAT_0246a2f4 = "hkpRagdollMotorConstraintAtom";
    _DAT_0246a2f8 = "hkpRagdollMotorConstraintAtom";
    _DAT_0246a2fc = 0;
    _DAT_0246a300 = 1;
    _DAT_0246a304 = &DAT_019c6d94;
    _DAT_0246a308 = 2;
  }
  FUN_00e355b0(&DAT_0246a2f4);
  if ((_DAT_0246a4bc & 0x80000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x80000;
    _DAT_0246a2dc = "hkpLinMotorConstraintAtom";
    _DAT_0246a2e0 = "hkpLinMotorConstraintAtom";
    _DAT_0246a2e4 = 0;
    _DAT_0246a2e8 = 1;
    _DAT_0246a2ec = &DAT_019c6d7c;
    _DAT_0246a2f0 = 2;
  }
  FUN_00e355b0(&DAT_0246a2dc);
  if ((_DAT_0246a4bc & 0x100000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x100000;
    _DAT_0246a2c4 = "hkpWorldCinfo";
    _DAT_0246a2c8 = "hkpWorldCinfo";
    _DAT_0246a2cc = 0x11;
    _DAT_0246a2d0 = 0x12;
    _DAT_0246a2d4 = &DAT_019c6d64;
    _DAT_0246a2d8 = 2;
  }
  FUN_00e355b0(&DAT_0246a2c4);
  if ((_DAT_0246a4bc & 0x200000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x200000;
    _DAT_0246a2ac = "hkpTriSampledHeightFieldBvTreeShape";
    _DAT_0246a2b0 = "hkpTriSampledHeightFieldBvTreeShape";
    _DAT_0246a2b4 = 0;
    _DAT_0246a2b8 = 1;
    _DAT_0246a2bc = &DAT_019c6d54;
    _DAT_0246a2c0 = 1;
  }
  FUN_00e355b0(&DAT_0246a2ac);
  if ((_DAT_0246a4bc & 0x400000) == 0) {
    _DAT_0246a4bc = _DAT_0246a4bc | 0x400000;
    _DAT_0246a294 = "hkpCollidableBoundingVolumeData";
    _DAT_0246a298 = "hkpCollidableBoundingVolumeData";
    _DAT_0246a29c = 0;
    _DAT_0246a2a0 = 1;
    _DAT_0246a2a4 = &DAT_019c6d44;
    _DAT_0246a2a8 = 1;
  }
  FUN_00e355b0(&DAT_0246a294);
  return;
}

