// rea decompile_all
// name: FUN_00acdb00
// address: 0xacdb00
// body: available
// range: 0xacdb00-0xaceba2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acdb00(void)

{
  if ((_DAT_0246ca10 & 1) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 1;
    _DAT_0246c9f8 = 0;
    _DAT_0246c9fc = "hkpStorageExtendedMeshShapeMaterial";
    _DAT_0246ca00 = 0xffffffff;
    _DAT_0246ca04 = 0;
    _DAT_0246ca08 = &DAT_019d12e0;
    _DAT_0246ca0c = 6;
  }
  FUN_00e355b0(&DAT_0246c9f8);
  if ((_DAT_0246ca10 & 2) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 2;
    _DAT_0246c9e0 = 0;
    _DAT_0246c9e4 = "hkpFirstPersonGun";
    _DAT_0246c9e8 = 0xffffffff;
    _DAT_0246c9ec = 0;
    _DAT_0246c9f0 = &DAT_019d12b0;
    _DAT_0246c9f4 = 5;
  }
  FUN_00e355b0(&DAT_0246c9e0);
  if ((_DAT_0246ca10 & 4) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 4;
    _DAT_0246c9c8 = 0;
    _DAT_0246c9cc = "hkpBallGun";
    _DAT_0246c9d0 = 0xffffffff;
    _DAT_0246c9d4 = 0;
    _DAT_0246c9d8 = &DAT_019d1258;
    _DAT_0246c9dc = 10;
  }
  FUN_00e355b0(&DAT_0246c9c8);
  if ((_DAT_0246ca10 & 8) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 8;
    _DAT_0246c9b0 = 0;
    _DAT_0246c9b4 = "hkpGravityGun";
    _DAT_0246c9b8 = 0xffffffff;
    _DAT_0246c9bc = 0;
    _DAT_0246c9c0 = &DAT_019d11f8;
    _DAT_0246c9c4 = 0xb;
  }
  FUN_00e355b0(&DAT_0246c9b0);
  if ((_DAT_0246ca10 & 0x10) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x10;
    _DAT_0246c998 = 0;
    _DAT_0246c99c = "hkpProjectileGun";
    _DAT_0246c9a0 = 0xffffffff;
    _DAT_0246c9a4 = 0;
    _DAT_0246c9a8 = &DAT_019d11c0;
    _DAT_0246c9ac = 6;
  }
  FUN_00e355b0(&DAT_0246c998);
  if ((_DAT_0246ca10 & 0x20) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x20;
    _DAT_0246c980 = 0;
    _DAT_0246c984 = "hkpMountedBallGun";
    _DAT_0246c988 = 0xffffffff;
    _DAT_0246c98c = 0;
    _DAT_0246c990 = &DAT_019d1188;
    _DAT_0246c994 = 6;
  }
  FUN_00e355b0(&DAT_0246c980);
  if ((_DAT_0246ca10 & 0x40) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x40;
    _DAT_0246c968 = 0;
    _DAT_0246c96c = "hkpShapeRayBundleCastInput";
    _DAT_0246c970 = 0xffffffff;
    _DAT_0246c974 = 0;
    _DAT_0246c978 = &DAT_019d1158;
    _DAT_0246c97c = 5;
  }
  FUN_00e355b0(&DAT_0246c968);
  if ((_DAT_0246ca10 & 0x80) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x80;
    _DAT_0246c950 = "hkpExtendedMeshShape";
    _DAT_0246c954 = "hkpExtendedMeshShape";
    _DAT_0246c958 = 0;
    _DAT_0246c95c = 1;
    _DAT_0246c960 = &DAT_019d1148;
    _DAT_0246c964 = 1;
  }
  FUN_00e355b0(&DAT_0246c950);
  if ((_DAT_0246ca10 & 0x100) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x100;
    _DAT_0246c938 = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246c93c = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246c940 = 0;
    _DAT_0246c944 = 1;
    _DAT_0246c948 = &DAT_019d1138;
    _DAT_0246c94c = 1;
  }
  FUN_00e355b0(&DAT_0246c938);
  if ((_DAT_0246ca10 & 0x200) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x200;
    _DAT_0246c920 = "hkpConstraintInstance";
    _DAT_0246c924 = "hkpConstraintInstance";
    _DAT_0246c928 = 0;
    _DAT_0246c92c = 1;
    _DAT_0246c930 = &DAT_019d1120;
    _DAT_0246c934 = 2;
  }
  FUN_00e355b0(&DAT_0246c920);
  if ((_DAT_0246ca10 & 0x400) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x400;
    _DAT_0246c908 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
    _DAT_0246c90c = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
    _DAT_0246c910 = 0;
    _DAT_0246c914 = 1;
    _DAT_0246c918 = &DAT_019d10e0;
    _DAT_0246c91c = 7;
  }
  FUN_00e355b0(&DAT_0246c908);
  if ((_DAT_0246ca10 & 0x800) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x800;
    _DAT_0246c8f0 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246c8f4 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246c8f8 = 0;
    _DAT_0246c8fc = 1;
    _DAT_0246c900 = &DAT_019d10a0;
    _DAT_0246c904 = 7;
  }
  FUN_00e355b0(&DAT_0246c8f0);
  if ((_DAT_0246ca10 & 0x1000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x1000;
    _DAT_0246c8d8 = "hkpWorldCinfo";
    _DAT_0246c8dc = "hkpWorldCinfo";
    _DAT_0246c8e0 = 0;
    _DAT_0246c8e4 = 1;
    _DAT_0246c8e8 = &DAT_019d1088;
    _DAT_0246c8ec = 2;
  }
  FUN_00e355b0(&DAT_0246c8d8);
  if ((_DAT_0246ca10 & 0x2000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x2000;
    _DAT_0246c8c0 = "hkpMotion";
    _DAT_0246c8c4 = "hkpMotion";
    _DAT_0246c8c8 = 0;
    _DAT_0246c8cc = 1;
    _DAT_0246c8d0 = &DAT_019d1040;
    _DAT_0246c8d4 = 8;
  }
  FUN_00e355b0(&DAT_0246c8c0);
  if ((_DAT_0246ca10 & 0x4000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x4000;
    _DAT_0246c8a8 = "hkpEntity";
    _DAT_0246c8ac = "hkpEntity";
    _DAT_0246c8b0 = 0;
    _DAT_0246c8b4 = 1;
    _DAT_0246c8b8 = &DAT_019d1000;
    _DAT_0246c8bc = 7;
  }
  FUN_00e355b0(&DAT_0246c8a8);
  if ((_DAT_0246ca10 & 0x8000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x8000;
    _DAT_0246c890 = "hkpPairwiseCollisionFilterCollisionPair";
    _DAT_0246c894 = 0;
    _DAT_0246c898 = 0;
    _DAT_0246c89c = 0xffffffff;
    _DAT_0246c8a0 = &DAT_019d0fc8;
    _DAT_0246c8a4 = 6;
  }
  FUN_00e355b0(&DAT_0246c890);
  if ((_DAT_0246ca10 & 0x10000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x10000;
    _DAT_0246c878 = "hkpPairwiseCollisionFilter";
    _DAT_0246c87c = 0;
    _DAT_0246c880 = 0;
    _DAT_0246c884 = 0xffffffff;
    _DAT_0246c888 = &DAT_019d0f90;
    _DAT_0246c88c = 6;
  }
  FUN_00e355b0(&DAT_0246c878);
  if ((_DAT_0246ca10 & 0x20000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x20000;
    _DAT_0246c860 = 0;
    _DAT_0246c864 = "hkpCenterOfMassChangerModifierConstraintAtom";
    _DAT_0246c868 = 0xffffffff;
    _DAT_0246c86c = 0;
    _DAT_0246c870 = &DAT_019d0f60;
    _DAT_0246c874 = 5;
  }
  FUN_00e355b0(&DAT_0246c860);
  if ((_DAT_0246ca10 & 0x40000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x40000;
    _DAT_0246c848 = "hkpMassChangerModifierConstraintAtom";
    _DAT_0246c84c = "hkpMassChangerModifierConstraintAtom";
    _DAT_0246c850 = 0;
    _DAT_0246c854 = 1;
    _DAT_0246c858 = &DAT_019d0f20;
    _DAT_0246c85c = 7;
  }
  FUN_00e355b0(&DAT_0246c848);
  if ((_DAT_0246ca10 & 0x80000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x80000;
    _DAT_0246c830 = "hkpVehicleInstanceWheelInfo";
    _DAT_0246c834 = "hkpVehicleInstanceWheelInfo";
    _DAT_0246c838 = 0;
    _DAT_0246c83c = 1;
    _DAT_0246c840 = &DAT_019d0ef8;
    _DAT_0246c844 = 4;
  }
  FUN_00e355b0(&DAT_0246c830);
  if ((_DAT_0246ca10 & 0x100000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x100000;
    _DAT_0246c818 = "hkpWorldCinfo";
    _DAT_0246c81c = "hkpWorldCinfo";
    _DAT_0246c820 = 1;
    _DAT_0246c824 = 2;
    _DAT_0246c828 = &DAT_019d0ed0;
    _DAT_0246c82c = 4;
  }
  FUN_00e355b0(&DAT_0246c818);
  if ((_DAT_0246ca10 & 0x200000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x200000;
    _DAT_0246c800 = 0;
    _DAT_0246c804 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
    _DAT_0246c808 = 0xffffffff;
    _DAT_0246c80c = 0;
    _DAT_0246c810 = &DAT_019d0eb0;
    _DAT_0246c814 = 3;
  }
  FUN_00e355b0(&DAT_0246c800);
  if ((_DAT_0246ca10 & 0x400000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x400000;
    _DAT_0246c7e8 = "hkpBallSocketConstraintAtom";
    _DAT_0246c7ec = "hkpBallSocketConstraintAtom";
    _DAT_0246c7f0 = 0;
    _DAT_0246c7f4 = 1;
    _DAT_0246c7f8 = &DAT_019d0ea0;
    _DAT_0246c7fc = 1;
  }
  FUN_00e355b0(&DAT_0246c7e8);
  if ((_DAT_0246ca10 & 0x800000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x800000;
    _DAT_0246c7d0 = 0;
    _DAT_0246c7d4 = "hkpBreakableBody";
    _DAT_0246c7d8 = 0xffffffff;
    _DAT_0246c7dc = 0;
    _DAT_0246c7e0 = &DAT_019d0e80;
    _DAT_0246c7e4 = 3;
  }
  FUN_00e355b0(&DAT_0246c7d0);
  if ((_DAT_0246ca10 & 0x1000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x1000000;
    _DAT_0246c7b8 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246c7bc = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    _DAT_0246c7c0 = 1;
    _DAT_0246c7c4 = 2;
    _DAT_0246c7c8 = &DAT_019d0e70;
    _DAT_0246c7cc = 1;
  }
  FUN_00e355b0(&DAT_0246c7b8);
  if ((_DAT_0246ca10 & 0x2000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x2000000;
    _DAT_0246c7a0 = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246c7a4 = "hkpExtendedMeshShapeTrianglesSubpart";
    _DAT_0246c7a8 = 1;
    _DAT_0246c7ac = 2;
    _DAT_0246c7b0 = &DAT_019d0e60;
    _DAT_0246c7b4 = 1;
  }
  FUN_00e355b0(&DAT_0246c7a0);
  if ((_DAT_0246ca10 & 0x4000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x4000000;
    _DAT_0246c788 = "hkpStorageExtendedMeshShapeMaterial";
    _DAT_0246c78c = "hkpStorageExtendedMeshShapeMaterial";
    _DAT_0246c790 = 0;
    _DAT_0246c794 = 1;
    _DAT_0246c798 = &DAT_019d0e18;
    _DAT_0246c79c = 8;
  }
  FUN_00e355b0(&DAT_0246c788);
  if ((_DAT_0246ca10 & 0x8000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x8000000;
    _DAT_0246c770 = "hkpMotion";
    _DAT_0246c774 = "hkpMotion";
    _DAT_0246c778 = 1;
    _DAT_0246c77c = 2;
    _DAT_0246c780 = &DAT_019d0de8;
    _DAT_0246c784 = 5;
  }
  FUN_00e355b0(&DAT_0246c770);
  if ((_DAT_0246ca10 & 0x10000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x10000000;
    _DAT_0246c758 = "hkpSpatialRigidBodyDeactivatorSample";
    _DAT_0246c75c = 0;
    _DAT_0246c760 = 0;
    _DAT_0246c764 = 0xffffffff;
    _DAT_0246c768 = &DAT_019d0dd0;
    _DAT_0246c76c = 2;
  }
  FUN_00e355b0(&DAT_0246c758);
  if ((_DAT_0246ca10 & 0x20000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x20000000;
    _DAT_0246c740 = "hkpSpatialRigidBodyDeactivator";
    _DAT_0246c744 = 0;
    _DAT_0246c748 = 0;
    _DAT_0246c74c = 0xffffffff;
    _DAT_0246c750 = &DAT_019d0d60;
    _DAT_0246c754 = 0xd;
  }
  FUN_00e355b0(&DAT_0246c740);
  if ((_DAT_0246ca10 & 0x40000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x40000000;
    _DAT_0246c728 = "hkpRigidBodyDeactivator";
    _DAT_0246c72c = 0;
    _DAT_0246c730 = 0;
    _DAT_0246c734 = 0xffffffff;
    _DAT_0246c738 = &DAT_019d0d34;
    _DAT_0246c73c = 4;
  }
  FUN_00e355b0(&DAT_0246c728);
  if ((_DAT_0246ca10 & 0x80000000) == 0) {
    _DAT_0246ca10 = _DAT_0246ca10 | 0x80000000;
    _DAT_0246c710 = "hkpFakeRigidBodyDeactivator";
    _DAT_0246c714 = 0;
    _DAT_0246c718 = 0;
    _DAT_0246c71c = 0xffffffff;
    _DAT_0246c720 = &DAT_019d0d04;
    _DAT_0246c724 = 5;
  }
  FUN_00e355b0(&DAT_0246c710);
  if ((_DAT_0246c70c & 1) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 1;
    _DAT_0246c6f4 = "hkpEntityDeactivator";
    _DAT_0246c6f8 = 0;
    _DAT_0246c6fc = 0;
    _DAT_0246c700 = 0xffffffff;
    _DAT_0246c704 = &DAT_019d0ce4;
    _DAT_0246c708 = 3;
  }
  FUN_00e355b0(&DAT_0246c6f4);
  if ((_DAT_0246c70c & 2) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 2;
    _DAT_0246c6dc = "hkpConvexVerticesShape";
    _DAT_0246c6e0 = "hkpConvexVerticesShape";
    _DAT_0246c6e4 = 0;
    _DAT_0246c6e8 = 1;
    _DAT_0246c6ec = &DAT_019d0cc4;
    _DAT_0246c6f0 = 3;
  }
  FUN_00e355b0(&DAT_0246c6dc);
  if ((_DAT_0246c70c & 4) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 4;
    _DAT_0246c6c4 = 0;
    _DAT_0246c6c8 = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c6cc = 0xffffffff;
    _DAT_0246c6d0 = 0;
    _DAT_0246c6d4 = &DAT_019d0c70;
    _DAT_0246c6d8 = 5;
  }
  FUN_00e355b0(&DAT_0246c6c4);
  if ((_DAT_0246c70c & 8) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 8;
    _DAT_0246c6ac = 0;
    _DAT_0246c6b0 = "hkpConvexDecompositionConfiguration2";
    _DAT_0246c6b4 = 0xffffffff;
    _DAT_0246c6b8 = 1;
    _DAT_0246c6bc = &DAT_019d0bb8;
    _DAT_0246c6c0 = 0x11;
  }
  FUN_00e355b0(&DAT_0246c6ac);
  if ((_DAT_0246c70c & 0x10) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x10;
    _DAT_0246c694 = "hkpWorldCinfo";
    _DAT_0246c698 = "hkpWorldCinfo";
    _DAT_0246c69c = 2;
    _DAT_0246c6a0 = 3;
    _DAT_0246c6a4 = &DAT_019d0ba8;
    _DAT_0246c6a8 = 1;
  }
  FUN_00e355b0(&DAT_0246c694);
  if ((_DAT_0246c70c & 0x20) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x20;
    _DAT_0246c67c = 0;
    _DAT_0246c680 = "hkpVehicleLinearCastWheelCollide";
    _DAT_0246c684 = 0xffffffff;
    _DAT_0246c688 = 0;
    _DAT_0246c68c = &DAT_019d0b48;
    _DAT_0246c690 = 0xb;
  }
  FUN_00e355b0(&DAT_0246c67c);
  if ((_DAT_0246c70c & 0x40) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x40;
    _DAT_0246c664 = "hkpRejectRayChassisListener";
    _DAT_0246c668 = "hkpRejectChassisListener";
    _DAT_0246c66c = 0;
    _DAT_0246c670 = 1;
    _DAT_0246c674 = &DAT_019d0b28;
    _DAT_0246c678 = 3;
  }
  FUN_00e355b0(&DAT_0246c664);
  if ((_DAT_0246c70c & 0x80) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x80;
    _DAT_0246c64c = 0;
    _DAT_0246c650 = "hkpVehicleRayCastBatchingManager";
    _DAT_0246c654 = 0xffffffff;
    _DAT_0246c658 = 0;
    _DAT_0246c65c = &DAT_019d0af8;
    _DAT_0246c660 = 5;
  }
  FUN_00e355b0(&DAT_0246c64c);
  if ((_DAT_0246c70c & 0x100) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x100;
    _DAT_0246c634 = 0;
    _DAT_0246c638 = "hkpVehicleManager";
    _DAT_0246c63c = 0xffffffff;
    _DAT_0246c640 = 0;
    _DAT_0246c644 = &DAT_019d0ab8;
    _DAT_0246c648 = 7;
  }
  FUN_00e355b0(&DAT_0246c634);
  if ((_DAT_0246c70c & 0x200) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x200;
    _DAT_0246c61c = "hkpVehicleRaycastWheelCollide";
    _DAT_0246c620 = "hkpVehicleRayCastWheelCollide";
    _DAT_0246c624 = 0;
    _DAT_0246c628 = 1;
    _DAT_0246c62c = &DAT_019d0a78;
    _DAT_0246c630 = 7;
  }
  FUN_00e355b0(&DAT_0246c61c);
  if ((_DAT_0246c70c & 0x400) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x400;
    _DAT_0246c604 = 0;
    _DAT_0246c608 = "hkpVehicleLinearCastBatchingManager";
    _DAT_0246c60c = 0xffffffff;
    _DAT_0246c610 = 0;
    _DAT_0246c614 = &DAT_019d0a48;
    _DAT_0246c618 = 5;
  }
  FUN_00e355b0(&DAT_0246c604);
  if ((_DAT_0246c70c & 0x800) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x800;
    _DAT_0246c5ec = 0;
    _DAT_0246c5f0 = "hkpVehicleCastBatchingManager";
    _DAT_0246c5f4 = 0xffffffff;
    _DAT_0246c5f8 = 0;
    _DAT_0246c5fc = &DAT_019d0a18;
    _DAT_0246c600 = 5;
  }
  FUN_00e355b0(&DAT_0246c5ec);
  if ((_DAT_0246c70c & 0x1000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x1000;
    _DAT_0246c5d4 = 0;
    _DAT_0246c5d8 = "hkpVehicleLinearCastWheelCollideWheelState";
    _DAT_0246c5dc = 0xffffffff;
    _DAT_0246c5e0 = 0;
    _DAT_0246c5e4 = &DAT_019d09c0;
    _DAT_0246c5e8 = 10;
  }
  FUN_00e355b0(&DAT_0246c5d4);
  if ((_DAT_0246c70c & 0x2000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x2000;
    _DAT_0246c5bc = "hkpVehicleData";
    _DAT_0246c5c0 = "hkpVehicleData";
    _DAT_0246c5c4 = 0;
    _DAT_0246c5c8 = 1;
    _DAT_0246c5cc = &DAT_019d09b0;
    _DAT_0246c5d0 = 1;
  }
  FUN_00e355b0(&DAT_0246c5bc);
  if ((_DAT_0246c70c & 0x4000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x4000;
    _DAT_0246c5a4 = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c5a8 = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c5ac = 0;
    _DAT_0246c5b0 = 1;
    _DAT_0246c5b4 = &DAT_019d09a0;
    _DAT_0246c5b8 = 1;
  }
  FUN_00e355b0(&DAT_0246c5a4);
  if ((_DAT_0246c70c & 0x8000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x8000;
    _DAT_0246c58c = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c590 = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c594 = 1;
    _DAT_0246c598 = 2;
    _DAT_0246c59c = &DAT_019d0990;
    _DAT_0246c5a0 = 1;
  }
  FUN_00e355b0(&DAT_0246c58c);
  if ((_DAT_0246c70c & 0x10000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x10000;
    _DAT_0246c574 = "hkpStabilizedSphereMotion";
    _DAT_0246c578 = 0;
    _DAT_0246c57c = 0;
    _DAT_0246c580 = 0xffffffff;
    _DAT_0246c584 = &DAT_019d0960;
    _DAT_0246c588 = 5;
  }
  FUN_00e355b0(&DAT_0246c574);
  if ((_DAT_0246c70c & 0x20000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x20000;
    _DAT_0246c55c = "hkpStabilizedBoxMotion";
    _DAT_0246c560 = 0;
    _DAT_0246c564 = 0;
    _DAT_0246c568 = 0xffffffff;
    _DAT_0246c56c = &DAT_019d0930;
    _DAT_0246c570 = 5;
  }
  FUN_00e355b0(&DAT_0246c55c);
  if ((_DAT_0246c70c & 0x40000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x40000;
    _DAT_0246c544 = "hkpMotion";
    _DAT_0246c548 = "hkpMotion";
    _DAT_0246c54c = 2;
    _DAT_0246c550 = 3;
    _DAT_0246c554 = &DAT_019d0920;
    _DAT_0246c558 = 1;
  }
  FUN_00e355b0(&DAT_0246c544);
  if ((_DAT_0246c70c & 0x80000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x80000;
    _DAT_0246c52c = "hkpConvexDecompositionShapeConfig";
    _DAT_0246c530 = 0;
    _DAT_0246c534 = 2;
    _DAT_0246c538 = 0xffffffff;
    _DAT_0246c53c = &DAT_019d08f0;
    _DAT_0246c540 = 5;
  }
  FUN_00e355b0(&DAT_0246c52c);
  if ((_DAT_0246c70c & 0x100000) == 0) {
    _DAT_0246c70c = _DAT_0246c70c | 0x100000;
    _DAT_0246c514 = "hkpConvexDecompositionConfiguration2";
    _DAT_0246c518 = 0;
    _DAT_0246c51c = 1;
    _DAT_0246c520 = 0xffffffff;
    _DAT_0246c524 = &DAT_019d0860;
    _DAT_0246c528 = 0x11;
  }
  FUN_00e355b0(&DAT_0246c514);
  return;
}

