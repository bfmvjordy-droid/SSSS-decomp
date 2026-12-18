// rea decompile_all
// name: FUN_00a00820
// address: 0xa00820
// body: available
// range: 0xa00820-0xa0087a inclusive
// range: 0xa00880-0xa00d2d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a00820(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  LPVOID pvVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_124;
  int iStack_120;
  int iStack_114;
  int iStack_110;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_44;
  uint uStack_38;
  int iStack_2c;
  int iStack_24;
  int iStack_1c;
  
  pvVar9 = TlsGetValue(DAT_022a13a8);
  iVar10 = (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x18);
  if (iVar10 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_009b2a50(0);
  }
  *(undefined4 *)(in_ECX + 0x30) = uVar11;
  iStack_cc = *(int *)(in_ECX + 0x24) + -1;
  if (-1 < iStack_cc) {
    iStack_c8 = iStack_cc * 0x40;
    while( true ) {
      iVar10 = *(int *)(in_ECX + 0x20) + iStack_c8;
      local_a8 = iVar10;
      FUN_009f5650(iVar10,&iStack_104,0xe);
      uStack_38 = *(undefined4 *)(iVar10 + 0x14);
      uStack_e4 = *(uint *)(iVar10 + 0x18);
      uVar13 = *(uint *)(iVar10 + 0x1c) >> 0xb;
      uVar12 = *(uint *)(iVar10 + 0x10) << 0x15 | uVar13;
      uStack_e0 = uVar13 << 0xb | *(uint *)(iVar10 + 0x1c) & 0x7ff;
      uVar13 = (int)uVar12 >> 0x1f;
      uStack_d8 = (uint)((int)uVar12 < 0) * -0x800 | uVar13 >> 0x15;
      uStack_dc = uVar13 << 0xb | *(uint *)(iVar10 + 0x10) & 0x7ff;
      uStack_44 = 0;
      if ((iStack_100 < 1) && (iStack_100 < 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((iStack_f8 < 1) && (iStack_f8 < 0)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if ((iStack_f0 < 1) && (iStack_f0 < 0)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if ((iStack_e8 < 1) && (iStack_e8 < 0)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      iStack_2c = -iStack_fc;
      iStack_110 = -(iStack_f8 + (uint)(iStack_fc != 0));
      iStack_24 = -iStack_f4;
      iStack_120 = -(iStack_f0 + (uint)(iStack_f4 != 0));
      iStack_1c = -iStack_ec;
      iStack_a4 = -iStack_104;
      iStack_a0 = -(iStack_100 + (uint)(iStack_104 != 0));
      if (!bVar5) {
        iStack_a4 = iStack_104;
        iStack_a0 = iStack_100;
      }
      if (bVar6) {
        iStack_114 = iStack_2c;
      }
      else {
        iStack_114 = iStack_fc;
        iStack_110 = iStack_f8;
      }
      iStack_9c = iStack_114;
      iStack_98 = iStack_110;
      if (bVar7) {
        iStack_124 = iStack_24;
      }
      else {
        iStack_124 = iStack_f4;
        iStack_120 = iStack_f0;
      }
      iStack_94 = iStack_124;
      iStack_90 = iStack_120;
      if (bVar8) {
        iStack_88 = -(iStack_e8 + (uint)(iStack_ec != 0));
        iStack_8c = iStack_1c;
      }
      else {
        iStack_88 = iStack_e8;
        iStack_8c = iStack_ec;
      }
      uStack_c4 = ~uStack_e4 + 1;
      uStack_c0 = ~uStack_e0 + (uint)(0xfffffffe < ~uStack_e4);
      uVar13 = (uint)(uStack_c4 == 0 && uStack_c0 == 0);
      uStack_b0 = (int)uStack_d8 >> 0x1f & 0xf;
      uStack_bc = ~uStack_dc + uVar13;
      uStack_b8 = ~uStack_d8 + (uint)CARRY4(~uStack_dc,uVar13);
      if (uStack_b0 != 0xf) {
        uStack_bc = uStack_dc;
        uStack_b8 = uStack_d8;
        uStack_c4 = uStack_e4;
        uStack_c0 = uStack_e0;
      }
      FUN_009f8750(&iStack_64);
      iVar10 = iStack_64;
      if (iStack_60 <= iStack_64) {
        iVar10 = iStack_60;
      }
      if (iStack_5c <= iVar10) {
        iVar10 = iStack_5c;
      }
      iStack_108 = FUN_009f5060();
      iStack_108 = iStack_108 + -0x36;
      if (iVar10 + -0xf < iStack_108) {
        iStack_108 = iVar10 + -0xf;
      }
      uVar14 = __allshl();
      iStack_a0 = (int)((ulonglong)uVar14 >> 0x20);
      uVar15 = __allshl();
      iStack_98 = (int)((ulonglong)uVar15 >> 0x20);
      uVar16 = __allshl();
      iStack_90 = (int)((ulonglong)uVar16 >> 0x20);
      FUN_009f9820(&uStack_c4,iStack_108);
      uStack_80 = iStack_a0 << 4 | (uint)uVar14 >> 0x1c;
      uStack_78 = iStack_98 << 4 | (uint)uVar15 >> 0x1c;
      uStack_70 = iStack_90 << 4 | (uint)uVar16 >> 0x1c;
      iStack_84 = (uint)uVar14 << 4;
      iStack_7c = (uint)uVar15 << 4;
      uStack_38 = uStack_b8 << 4 | uStack_bc >> 0x1c;
      uStack_54 = (uStack_c4 & 0xfffffff) >> 0x15 | (uStack_c0 << 4 | uStack_c4 >> 0x1c) << 7;
      iStack_74 = (uint)uVar16 << 4;
      uStack_50 = (uStack_bc << 4 | uStack_c0 >> 0x1c) << 7 | (uStack_c0 & 0xfffffff) >> 0x15;
      dVar1 = (double)CONCAT44(uStack_80,iStack_84) * 1.1102230246251565e-16;
      dVar2 = (double)CONCAT44(uStack_78,iStack_7c) * 1.1102230246251565e-16;
      dVar3 = (double)CONCAT44(uStack_70,iStack_74) * 1.1102230246251565e-16;
      dVar4 = (double)CONCAT44(uStack_50,uStack_54) * 3.725290298461914e-09;
      if ((uStack_b0 & 8) != 0) {
        dVar4 = -dVar4;
      }
      if ((iStack_100 < 1) && (iStack_100 < 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((iStack_f8 < 1) && (iStack_f8 < 0)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if ((iStack_f0 < 1) && (iStack_f0 < 0)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (bVar5) {
        dVar1 = -dVar1;
      }
      if (bVar6) {
        dVar2 = -dVar2;
      }
      if (bVar7) {
        dVar3 = -dVar3;
      }
      *(double *)(local_a8 + 0x20) = dVar1;
      iStack_cc = iStack_cc + -1;
      *(double *)(local_a8 + 0x28) = dVar2;
      *(double *)(local_a8 + 0x30) = dVar3;
      *(double *)(local_a8 + 0x38) = dVar4;
      iStack_c8 = iStack_c8 + -0x40;
      if (iStack_cc < 0) break;
      in_ECX = iStack_ac;
    }
  }
  return;
}

