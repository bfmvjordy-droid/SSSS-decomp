// rea decompile_all
// name: FUN_004efd10
// address: 0x4efd10
// body: available
// range: 0x4efd10-0x4f0376 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Unable to track spacebase fully for stack */

void FUN_004efd10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint *in_ECX;
  uint uVar19;
  uint3 uVar20;
  undefined1 (*in_EDX) [16];
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  undefined1 *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulonglong in_MM2;
  undefined8 in_MM3;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auStack_90 [128];
  
  iVar12 = DAT_01ed7690;
  in_ECX[0x40] = (uint)(auStack_90 + 0x80);
  puVar25 = in_ECX + -0xc0;
  uVar27 = in_ECX[0x42];
  puVar23 = (uint *)(in_EDX[1] + (uVar27 & 0x10));
  uVar22 = puVar23[1];
  uVar17 = puVar23[2];
  uVar15 = puVar23[3];
  in_ECX[0x30] = *puVar23;
  in_ECX[0x31] = uVar22;
  in_ECX[0x32] = uVar17;
  in_ECX[0x33] = uVar15;
  iVar13 = ((uVar27 & 0x10) + 0x20) - uVar27;
  do {
    puVar1 = (undefined4 *)((int)in_EDX + uVar27 + iVar13);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (undefined4 *)((int)in_ECX + uVar27);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    uVar27 = uVar27 + 0x10;
  } while ((int)uVar27 < 0xc0);
  puVar23 = (uint *)((int)in_EDX + uVar27 + iVar13);
  uVar8 = *puVar23;
  uVar9 = puVar23[1];
  uVar10 = puVar23[2];
  uVar11 = puVar23[3];
  auVar33 = *in_EDX;
  uVar27 = *(uint *)in_EDX[1];
  uVar22 = *(uint *)(in_EDX[1] + 4);
  uVar17 = *(uint *)(in_EDX[1] + 8);
  uVar15 = *(uint *)(in_EDX[1] + 0xc);
  iVar13 = 0;
  do {
    iVar13 = iVar13 + iVar12 * 4;
  } while (iVar13 < 0x800);
  puVar23 = puVar25;
  auVar31 = auVar33;
  if ((in_ECX[0x41] & 1) == 0) goto LAB_004eff50;
  auVar32 = *(undefined1 (*) [16])in_ECX[0x38] ^ auVar33;
  auVar31 = auVar33 >> 0x70;
  in_MM2 = (ulonglong)CONCAT11(auVar33[0xf],(*(undefined1 (*) [16])in_ECX[0x38])[0xf]);
  in_MM3 = 1;
  uVar14 = auVar32._0_4_;
  uVar28 = auVar32._4_4_;
  uVar29 = auVar32._8_4_;
  uVar30 = auVar32._12_4_;
  uVar16 = uVar27 ^ (&DAT_026b5614)[(uVar14 & 0xff) * 2] ^
           *(uint *)((int)&DAT_026b5610 + (uVar28 >> 8 & 0xff) * 8 + 1) ^
           *(uint *)((int)&DAT_026b5610 + (uVar29 >> 0x10 & 0xff) * 8 + 2);
  uVar21 = uVar15 ^ *(uint *)((int)&DAT_026b5610 + (uVar14 >> 8 & 0xff) * 8 + 1) ^
           *(uint *)((int)&DAT_026b5610 + (uVar28 >> 0x10 & 0xff) * 8 + 2) ^
           *(uint *)((int)&DAT_026b5610 + (uVar29 >> 0x18) * 8 + 3) ^
           (&DAT_026b5614)[(uVar30 & 0xff) * 2];
  uVar19 = uVar17 ^ *(uint *)((int)&DAT_026b5610 + (uVar14 >> 0x10 & 0xff) * 8 + 2) ^
           *(uint *)((int)&DAT_026b5610 + (uVar28 >> 0x18) * 8 + 3) ^
           (&DAT_026b5614)[(uVar29 & 0xff) * 2] ^
           *(uint *)((int)&DAT_026b5610 + (uVar30 >> 8 & 0xff) * 8 + 1);
  uVar28 = uVar22 ^ *(uint *)((int)&DAT_026b5610 + (uVar14 >> 0x18) * 8 + 3) ^
           (&DAT_026b5614)[(uVar28 & 0xff) * 2] ^
           *(uint *)((int)&DAT_026b5610 + (uVar29 >> 8 & 0xff) * 8 + 1) ^
           *(uint *)((int)&DAT_026b5610 + (uVar30 >> 0x10 & 0xff) * 8 + 2);
  uVar27 = *(uint *)((int)&DAT_026b5610 + (uVar28 & 0xff) * 8 + 3);
  uVar15 = in_ECX[0x30] ^ *(uint *)((int)&DAT_026b5610 + (uVar28 >> 0x10 & 0xff) * 8 + 1) ^
           *(uint *)((int)&DAT_026b5610 + (uVar19 >> 8 & 0xff) * 8 + 2) ^
           *(uint *)((int)&DAT_026b5610 + (uVar21 & 0xff) * 8 + 3);
  uVar22 = (&DAT_026b5614)[(uVar19 >> 0x18) * 2];
  uVar14 = (&DAT_026b5614)[(uVar28 >> 0x18) * 2] ^ in_ECX[0x31] ^
           *(uint *)((int)&DAT_026b5610 + (uVar21 >> 8 & 0xff) * 8 + 2) ^
           *(uint *)((int)&DAT_026b5610 + (uVar19 >> 0x10 & 0xff) * 8 + 1);
  uVar17 = *(uint *)((int)&DAT_026b5610 + (uVar21 >> 0x10 & 0xff) * 8 + 1);
  bVar18 = auVar32[0xf];
  in_ECX[3] = in_ECX[0x33] ^ *(uint *)((int)&DAT_026b5610 + (uVar19 & 0xff) * 8 + 3) ^
              *(uint *)((int)&DAT_026b5610 + (uVar28 >> 8 & 0xff) * 8 + 2) ^
              (&DAT_026b5614)[(uVar21 >> 0x18) * 2];
  *in_ECX = uVar15;
  in_ECX[1] = uVar14;
  in_ECX[2] = in_ECX[0x32] ^ uVar27 ^ uVar22 ^ uVar17;
LAB_004f004a:
  in_MM2 = (ulonglong)
           CONCAT11((char)(in_MM2 >> 8) + (char)((ulonglong)in_MM3 >> 8),(char)in_MM2 + (char)in_MM3
                   );
  uVar22 = uVar16 ^ *(uint *)((int)&DAT_026b5610 + (uint)bVar18 * 8 + 3);
  uVar14 = uVar14 ^ *(uint *)((int)&DAT_026b5610 + (uVar22 & 0xff) * 8 + 3);
  uVar27 = *(uint *)((int)&DAT_026b5610 + (uVar22 >> 8 & 0xff) * 8 + 2) ^ puVar25[0xc2];
  uVar15 = uVar15 ^ (&DAT_026b5614)[(uVar22 >> 0x18) * 2];
  uVar22 = *(uint *)((int)&DAT_026b5610 + (uVar22 >> 0x10 & 0xff) * 8 + 1) ^ puVar25[0xc3];
  puVar26 = (undefined1 *)((int)puVar25 + puVar25[0x102] + 0x30);
  do {
    uVar20 = (uint3)(uVar27 >> 8);
    uVar19 = *(uint *)(puVar26 + 0x2d8) ^
             *(uint *)((int)&DAT_026b5610 + (uVar15 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 & 0xff) * 8 + 3) ^
             (&DAT_026b5614)[(uint)(uVar20 >> 0x10) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar22 >> 0x10 & 0xff) * 8 + 1);
    uVar21 = *(uint *)(puVar26 + 0x2dc) ^ *(uint *)((int)&DAT_026b5610 + (uVar27 & 0xff) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar15 >> 0x10 & 0xff) * 8 + 1) ^
             (&DAT_026b5614)[(uVar22 >> 0x18) * 2];
    uVar17 = (&DAT_026b5614)[(uVar15 >> 0x18) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 >> 0x10 & 0xff) * 8 + 1) ^
             *(uint *)((int)&DAT_026b5610 + (uVar20 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar22 & 0xff) * 8 + 3) ^ *(uint *)(puVar26 + 0x2d0);
    uVar14 = (&DAT_026b5614)[(uVar14 >> 0x18) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar15 & 0xff) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (uVar22 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar20 >> 8 & 0xff) * 8 + 1) ^
             *(uint *)(puVar26 + 0x2d4);
    puVar24 = puVar26 + 0x20;
    if (((uint)(puVar26 + 0x20) & 0xff) == 0) {
      puVar25 = (uint *)(puVar26 + -0xe0);
      puVar23 = (uint *)(puVar26 + -0xe0);
      *(ushort *)(puVar26 + 0x2f2) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar19 >> 8 & 0xff) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar21 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2f6) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar21 >> 8 & 0xff) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar17 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2fa) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar17 >> 8 & 0xff) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar14 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2fe) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar14 >> 8 & 0xff) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar19 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2fc) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar21 >> 0x18) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar17 >> 0x10 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2f0) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar17 >> 0x18) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar14 >> 0x10 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2f4) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar14 >> 0x18) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar19 >> 0x10 & 0xff) * 2];
      *(ushort *)(puVar26 + 0x2f8) =
           (ushort)*(byte *)((int)&DAT_026b5610 + (uVar19 >> 0x18) * 8 + 1) ^
           (ushort)(&DAT_026b5610)[(uVar21 >> 0x10 & 0xff) * 2];
      puVar3 = *(uint **)(puVar26 + 0x308);
      puVar4 = *(uint **)(puVar26 + 0x30c);
      iVar13 = *(int *)(puVar26 + 0x324);
      uVar28 = iVar13 - 0x10;
      uVar15 = *puVar3;
      uVar14 = puVar3[1];
      uVar19 = puVar3[2];
      uVar21 = puVar3[3];
      *(int *)(puVar26 + 0x300) = *(int *)(puVar26 + 0x310) + *(int *)(puVar26 + 0x300);
      *(int *)(puVar26 + 0x304) = *(int *)(puVar26 + 0x314) + *(int *)(puVar26 + 0x304);
      *(int *)(puVar26 + 0x308) = *(int *)(puVar26 + 0x318) + *(int *)(puVar26 + 0x308);
      *(int *)(puVar26 + 0x30c) = *(int *)(puVar26 + 0x31c) + *(int *)(puVar26 + 0x30c);
      uVar27 = *(uint *)(puVar26 + 0x2f4);
      uVar22 = *(uint *)(puVar26 + 0x2f8);
      uVar17 = *(uint *)(puVar26 + 0x2fc);
      *puVar4 = uVar15 ^ uVar8 ^ *(uint *)(puVar26 + 0x2f0);
      puVar4[1] = uVar14 ^ uVar9 ^ uVar27;
      puVar4[2] = uVar19 ^ uVar10 ^ uVar22;
      puVar4[3] = uVar21 ^ uVar11 ^ uVar17;
      if (uVar28 == 0 || iVar13 < 0x10) {
        *(undefined4 *)(puVar26 + 0x220) = 0;
        *(undefined4 *)(puVar26 + 0x224) = 0;
        *(undefined4 *)(puVar26 + 0x228) = 0;
        *(undefined4 *)(puVar26 + 0x22c) = 0;
        *(undefined4 *)(puVar26 + 0x230) = 0;
        *(undefined4 *)(puVar26 + 0x234) = 0;
        *(undefined4 *)(puVar26 + 0x238) = 0;
        *(undefined4 *)(puVar26 + 0x23c) = 0;
        *(undefined4 *)(puVar26 + 0x240) = 0;
        *(undefined4 *)(puVar26 + 0x244) = 0;
        *(undefined4 *)(puVar26 + 0x248) = 0;
        *(undefined4 *)(puVar26 + 0x24c) = 0;
        *(undefined4 *)(puVar26 + 0x250) = 0;
        *(undefined4 *)(puVar26 + 0x254) = 0;
        *(undefined4 *)(puVar26 + 600) = 0;
        *(undefined4 *)(puVar26 + 0x25c) = 0;
        *(undefined4 *)(puVar26 + 0x260) = 0;
        *(undefined4 *)(puVar26 + 0x264) = 0;
        *(undefined4 *)(puVar26 + 0x268) = 0;
        *(undefined4 *)(puVar26 + 0x26c) = 0;
        *(undefined4 *)(puVar26 + 0x270) = 0;
        *(undefined4 *)(puVar26 + 0x274) = 0;
        *(undefined4 *)(puVar26 + 0x278) = 0;
        *(undefined4 *)(puVar26 + 0x27c) = 0;
        *(undefined4 *)(puVar26 + 0x280) = 0;
        *(undefined4 *)(puVar26 + 0x284) = 0;
        *(undefined4 *)(puVar26 + 0x288) = 0;
        *(undefined4 *)(puVar26 + 0x28c) = 0;
        *(undefined4 *)(puVar26 + 0x290) = 0;
        *(undefined4 *)(puVar26 + 0x294) = 0;
        *(undefined4 *)(puVar26 + 0x298) = 0;
        *(undefined4 *)(puVar26 + 0x29c) = 0;
        *(undefined4 *)(puVar26 + 0x2a0) = 0;
        *(undefined4 *)(puVar26 + 0x2a4) = 0;
        *(undefined4 *)(puVar26 + 0x2a8) = 0;
        *(undefined4 *)(puVar26 + 0x2ac) = 0;
        *(undefined4 *)(puVar26 + 0x2b0) = 0;
        *(undefined4 *)(puVar26 + 0x2b4) = 0;
        *(undefined4 *)(puVar26 + 0x2b8) = 0;
        *(undefined4 *)(puVar26 + 700) = 0;
        *(undefined4 *)(puVar26 + 0x2c0) = 0;
        *(undefined4 *)(puVar26 + 0x2c4) = 0;
        *(undefined4 *)(puVar26 + 0x2c8) = 0;
        *(undefined4 *)(puVar26 + 0x2cc) = 0;
        *(undefined4 *)(puVar26 + 0x2d0) = 0;
        *(undefined4 *)(puVar26 + 0x2d4) = 0;
        *(undefined4 *)(puVar26 + 0x2d8) = 0;
        *(undefined4 *)(puVar26 + 0x2dc) = 0;
        *(undefined4 *)(puVar26 + 0x2e0) = 0;
        *(undefined4 *)(puVar26 + 0x2e4) = 0;
        *(undefined4 *)(puVar26 + 0x2e8) = 0;
        *(undefined4 *)(puVar26 + 0x2ec) = 0;
        *(undefined4 *)(puVar26 + 0x2f0) = 0;
        *(undefined4 *)(puVar26 + 0x2f4) = 0;
        *(undefined4 *)(puVar26 + 0x2f8) = 0;
        *(undefined4 *)(puVar26 + 0x2fc) = 0;
        return;
      }
      *(uint *)(puVar26 + 0x324) = uVar28;
      if ((uVar28 & 1) != 0) break;
      uVar27 = *(uint *)(puVar26 + 0x2e0);
      uVar22 = *(uint *)(puVar26 + 0x2e4);
      uVar17 = *(uint *)(puVar26 + 0x2e8);
      uVar15 = *(uint *)(puVar26 + 0x2ec);
LAB_004eff50:
      auVar33 = *(undefined1 (*) [16])puVar23[0xf8] ^ auVar31 ^ *(undefined1 (*) [16])puVar23[0xf9];
      uVar16 = auVar33._0_4_;
      uVar28 = auVar33._4_4_;
      uVar29 = auVar33._8_4_;
      uVar30 = auVar33._12_4_;
      uVar21 = uVar15 ^ *(uint *)((int)&DAT_026b5610 + (uVar16 >> 8 & 0xff) * 8 + 1) ^
               *(uint *)((int)&DAT_026b5610 + (uVar28 >> 0x10 & 0xff) * 8 + 2) ^
               *(uint *)((int)&DAT_026b5610 + (uVar29 >> 0x18) * 8 + 3) ^
               (&DAT_026b5614)[(uVar30 & 0xff) * 2];
      uVar19 = uVar17 ^ *(uint *)((int)&DAT_026b5610 + (uVar16 >> 0x10 & 0xff) * 8 + 2) ^
               *(uint *)((int)&DAT_026b5610 + (uVar28 >> 0x18) * 8 + 3) ^
               (&DAT_026b5614)[(uVar29 & 0xff) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (uVar30 >> 8 & 0xff) * 8 + 1);
      uVar14 = uVar22 ^ *(uint *)((int)&DAT_026b5610 + (uVar16 >> 0x18) * 8 + 3) ^
               (&DAT_026b5614)[(uVar28 & 0xff) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (uVar29 >> 8 & 0xff) * 8 + 1) ^
               *(uint *)((int)&DAT_026b5610 + (uVar30 >> 0x10 & 0xff) * 8 + 2);
      uVar17 = uVar27 ^ (&DAT_026b5614)[(uVar16 & 0xff) * 2] ^
               *(uint *)((int)&DAT_026b5610 + (uVar28 >> 8 & 0xff) * 8 + 1) ^
               *(uint *)((int)&DAT_026b5610 + (uVar29 >> 0x10 & 0xff) * 8 + 2) ^
               *(uint *)((int)&DAT_026b5610 + (uVar30 >> 0x18) * 8 + 3);
      puVar24 = (undefined1 *)((int)puVar23 + puVar23[0x102] + 0x40);
      uVar16 = uVar17;
    }
    uVar20 = (uint3)(uVar19 >> 8);
    uVar27 = *(uint *)(puVar24 + 0x2c8) ^
             *(uint *)((int)&DAT_026b5610 + (uVar17 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 & 0xff) * 8 + 3) ^
             (&DAT_026b5614)[(uint)(uVar20 >> 0x10) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar21 >> 0x10 & 0xff) * 8 + 1);
    uVar22 = *(uint *)(puVar24 + 0x2cc) ^ *(uint *)((int)&DAT_026b5610 + (uVar19 & 0xff) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar17 >> 0x10 & 0xff) * 8 + 1) ^
             (&DAT_026b5614)[(uVar21 >> 0x18) * 2];
    uVar15 = (&DAT_026b5614)[(uVar17 >> 0x18) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar14 >> 0x10 & 0xff) * 8 + 1) ^
             *(uint *)((int)&DAT_026b5610 + (uVar20 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar21 & 0xff) * 8 + 3) ^ *(uint *)(puVar24 + 0x2c0);
    uVar14 = (&DAT_026b5614)[(uVar14 >> 0x18) * 2] ^
             *(uint *)((int)&DAT_026b5610 + (uVar17 & 0xff) * 8 + 3) ^
             *(uint *)((int)&DAT_026b5610 + (uVar21 >> 8 & 0xff) * 8 + 2) ^
             *(uint *)((int)&DAT_026b5610 + (uVar20 >> 8 & 0xff) * 8 + 1) ^
             *(uint *)(puVar24 + 0x2c4);
    puVar26 = puVar24;
  } while( true );
  uVar15 = *(uint *)(puVar26 + 0x220);
  uVar14 = *(uint *)(puVar26 + 0x224);
  bVar18 = (byte)in_MM2 ^ (byte)(in_MM2 >> 8);
  goto LAB_004f004a;
}

