// rea decompile_all
// name: FUN_00ac8f20
// address: 0xac8f20
// body: available
// range: 0xac8f20-0xac95d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac8f20(void)

{
  if ((DAT_0246b800 & 1) == 0) {
    DAT_0246b800 = DAT_0246b800 | 1;
    _DAT_01ecdb7c = &DAT_01b06270;
  }
  if ((DAT_0246b800 & 2) == 0) {
    DAT_0246b800 = DAT_0246b800 | 2;
    _DAT_0246b7e8 = 0;
    _DAT_0246b7ec = "hkpCharacterRigidBodyCinfo";
    _DAT_0246b7f0 = 0xffffffff;
    _DAT_0246b7f4 = 0;
    _DAT_0246b7f8 = &DAT_019cc010;
    _DAT_0246b7fc = 0x12;
  }
  FUN_00e355b0(&DAT_0246b7e8);
  if ((DAT_0246b800 & 4) == 0) {
    DAT_0246b800 = DAT_0246b800 | 4;
    _DAT_0246b7d0 = 0;
    _DAT_0246b7d4 = "hkpCharacterControllerCinfo";
    _DAT_0246b7d8 = 0xffffffff;
    _DAT_0246b7dc = 0;
    _DAT_0246b7e0 = &DAT_019cc000;
    _DAT_0246b7e4 = 1;
  }
  FUN_00e355b0(&DAT_0246b7d0);
  if ((DAT_0246b800 & 8) == 0) {
    DAT_0246b800 = DAT_0246b800 | 8;
    _DAT_0246b7b8 = 0;
    _DAT_0246b7bc = "hkpMultithreadedVehicleManager";
    _DAT_0246b7c0 = 0xffffffff;
    _DAT_0246b7c4 = 0;
    _DAT_0246b7c8 = &DAT_019cbfe8;
    _DAT_0246b7cc = 2;
  }
  FUN_00e355b0(&DAT_0246b7b8);
  if ((DAT_0246b800 & 0x10) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x10;
    _DAT_0246b7a0 = "hkpCharacterProxyCinfo";
    _DAT_0246b7a4 = "hkpCharacterProxyCinfo";
    _DAT_0246b7a8 = 0;
    _DAT_0246b7ac = 1;
    _DAT_0246b7b0 = &DAT_019cbfd0;
    _DAT_0246b7b4 = 2;
  }
  FUN_00e355b0(&DAT_0246b7a0);
  if ((DAT_0246b800 & 0x20) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x20;
    _DAT_0246b788 = "hkpConvexVerticesShape";
    _DAT_0246b78c = "hkpConvexVerticesShape";
    _DAT_0246b790 = 2;
    _DAT_0246b794 = 3;
    _DAT_0246b798 = &DAT_019cbfb8;
    _DAT_0246b79c = 2;
  }
  FUN_00e355b0(&DAT_0246b788);
  if ((DAT_0246b800 & 0x40) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x40;
    _DAT_0246b770 = "hkpCompressedMeshShape";
    _DAT_0246b774 = "hkpCompressedMeshShape";
    _DAT_0246b778 = 8;
    _DAT_0246b77c = 9;
    _DAT_0246b780 = &DAT_019cbf88;
    _DAT_0246b784 = 5;
  }
  FUN_00e355b0(&DAT_0246b770);
  if ((DAT_0246b800 & 0x80) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x80;
    _DAT_0246b758 = "hkpCompressedMeshShapeBigTriangle";
    _DAT_0246b75c = "hkpCompressedMeshShapeBigTriangle";
    _DAT_0246b760 = 1;
    _DAT_0246b764 = 2;
    _DAT_0246b768 = &DAT_019cbf78;
    _DAT_0246b76c = 1;
  }
  FUN_00e355b0(&DAT_0246b758);
  if ((DAT_0246b800 & 0x100) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x100;
    _DAT_0246b740 = "hkpExtendedMeshShapeSubpart";
    _DAT_0246b744 = "hkpExtendedMeshShapeSubpart";
    _DAT_0246b748 = 0;
    _DAT_0246b74c = 1;
    _DAT_0246b750 = &DAT_019cbf68;
    _DAT_0246b754 = 1;
  }
  FUN_00e355b0(&DAT_0246b740);
  if ((DAT_0246b800 & 0x200) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x200;
    _DAT_0246b728 = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246b72c = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246b730 = 2;
    _DAT_0246b734 = 3;
    _DAT_0246b738 = &DAT_019cbf50;
    _DAT_0246b73c = 2;
  }
  FUN_00e355b0(&DAT_0246b728);
  if ((DAT_0246b800 & 0x400) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x400;
    _DAT_0246b710 = "hkpExtendedMeshShape";
    _DAT_0246b714 = "hkpExtendedMeshShape";
    _DAT_0246b718 = 2;
    _DAT_0246b71c = 3;
    _DAT_0246b720 = &DAT_019cbf30;
    _DAT_0246b724 = 3;
  }
  FUN_00e355b0(&DAT_0246b710);
  if ((DAT_0246b800 & 0x800) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x800;
    _DAT_0246b6f8 = "hkpExtendedMeshShapeSubpart";
    _DAT_0246b6fc = "hkpExtendedMeshShapeSubpart";
    _DAT_0246b700 = 1;
    _DAT_0246b704 = 2;
    _DAT_0246b708 = &DAT_019cbf20;
    _DAT_0246b70c = 1;
  }
  FUN_00e355b0(&DAT_0246b6f8);
  if ((DAT_0246b800 & 0x1000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x1000;
    _DAT_0246b6e0 = 0;
    _DAT_0246b6e4 = "hkpRackAndPinionConstraintDataAtoms";
    _DAT_0246b6e8 = 0xffffffff;
    _DAT_0246b6ec = 0;
    _DAT_0246b6f0 = &DAT_019cbef0;
    _DAT_0246b6f4 = 5;
  }
  FUN_00e355b0(&DAT_0246b6e0);
  if ((DAT_0246b800 & 0x2000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x2000;
    _DAT_0246b6c8 = 0;
    _DAT_0246b6cc = "hkpRackAndPinionConstraintAtom";
    _DAT_0246b6d0 = 0xffffffff;
    _DAT_0246b6d4 = 0;
    _DAT_0246b6d8 = &DAT_019cbeb0;
    _DAT_0246b6dc = 7;
  }
  FUN_00e355b0(&DAT_0246b6c8);
  if ((DAT_0246b800 & 0x4000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x4000;
    _DAT_0246b6b0 = 0;
    _DAT_0246b6b4 = "hkpRackAndPinionConstraintData";
    _DAT_0246b6b8 = 0xffffffff;
    _DAT_0246b6bc = 0;
    _DAT_0246b6c0 = &DAT_019cbe78;
    _DAT_0246b6c4 = 6;
  }
  FUN_00e355b0(&DAT_0246b6b0);
  if ((DAT_0246b800 & 0x8000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x8000;
    _DAT_0246b698 = 0;
    _DAT_0246b69c = "hkpCogWheelConstraintAtom";
    _DAT_0246b6a0 = 0xffffffff;
    _DAT_0246b6a4 = 0;
    _DAT_0246b6a8 = &DAT_019cbe30;
    _DAT_0246b6ac = 8;
  }
  FUN_00e355b0(&DAT_0246b698);
  if ((DAT_0246b800 & 0x10000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x10000;
    _DAT_0246b680 = 0;
    _DAT_0246b684 = "hkpCogWheelConstraintDataAtoms";
    _DAT_0246b688 = 0xffffffff;
    _DAT_0246b68c = 0;
    _DAT_0246b690 = &DAT_019cbdfc;
    _DAT_0246b694 = 5;
  }
  FUN_00e355b0(&DAT_0246b680);
  if ((DAT_0246b800 & 0x20000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x20000;
    _DAT_0246b668 = 0;
    _DAT_0246b66c = "hkpCogWheelConstraintData";
    _DAT_0246b670 = 0xffffffff;
    _DAT_0246b674 = 0;
    _DAT_0246b678 = &DAT_019cbdc4;
    _DAT_0246b67c = 6;
  }
  FUN_00e355b0(&DAT_0246b668);
  if ((DAT_0246b800 & 0x40000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x40000;
    _DAT_0246b650 = "hkpEntity";
    _DAT_0246b654 = "hkpEntity";
    _DAT_0246b658 = 2;
    _DAT_0246b65c = 3;
    _DAT_0246b660 = &DAT_019cbdb4;
    _DAT_0246b664 = 1;
  }
  FUN_00e355b0(&DAT_0246b650);
  if ((DAT_0246b800 & 0x80000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x80000;
    _DAT_0246b638 = 0;
    _DAT_0246b63c = "hkpPairCollisionFilter";
    _DAT_0246b640 = 0xffffffff;
    _DAT_0246b644 = 0;
    _DAT_0246b648 = &DAT_019cbd94;
    _DAT_0246b64c = 3;
  }
  FUN_00e355b0(&DAT_0246b638);
  if ((DAT_0246b800 & 0x100000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x100000;
    _DAT_0246b620 = 0;
    _DAT_0246b624 = "hkpConstraintCollisionFilter";
    _DAT_0246b628 = 0xffffffff;
    _DAT_0246b62c = 0;
    _DAT_0246b630 = &DAT_019cbd7c;
    _DAT_0246b634 = 2;
  }
  FUN_00e355b0(&DAT_0246b620);
  if ((DAT_0246b800 & 0x200000) == 0) {
    DAT_0246b800 = DAT_0246b800 | 0x200000;
    _DAT_0246b608 = 0;
    _DAT_0246b60c = "hkpPairCollisionFilterMapPairFilterKeyOverrideType";
    _DAT_0246b610 = 0xffffffff;
    _DAT_0246b614 = 0;
    _DAT_0246b618 = &DAT_019cbd64;
    _DAT_0246b61c = 2;
  }
  FUN_00e355b0(&DAT_0246b608);
  return;
}

