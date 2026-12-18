// rea decompile_all
// name: FUN_0095fd40
// address: 0x95fd40
// body: available
// range: 0x95fd40-0x96056d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095fd40(short *param_1,undefined8 *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  ulonglong in_MM0;
  undefined8 uVar3;
  int iVar5;
  ulonglong uVar4;
  undefined8 in_MM1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uVar21;
  
  if (param_3 != 0) {
    uVar6 = *(undefined8 *)param_1;
    uVar8 = *(undefined8 *)(param_1 + 4);
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04590,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04598,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b045b0,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b045b8,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b045a0);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b045a8);
    uVar3 = pmaddwd(uVar10,DAT_01b045c0);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b045c8);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 8);
    *param_2 = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0xc);
    param_2[1] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b045d0,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b045d8,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b045f0,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b045f8,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b045e0);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b045e8);
    uVar3 = pmaddwd(uVar10,DAT_01b04600);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04608);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    param_2[2] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x14);
    param_2[3] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04610,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04618,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b04630,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b04638,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b04620);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b04628);
    uVar3 = pmaddwd(uVar10,DAT_01b04640);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04648);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    param_2[4] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x1c);
    param_2[5] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04650,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04658,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b04670,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b04678,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b04660);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b04668);
    uVar3 = pmaddwd(uVar10,DAT_01b04680);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04688);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    param_2[6] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x24);
    param_2[7] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04590,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04598,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b045b0,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b045b8,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b045a0);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b045a8);
    uVar3 = pmaddwd(uVar10,DAT_01b045c0);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b045c8);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    param_2[8] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x2c);
    param_2[9] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04650,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04658,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b04670,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b04678,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b04660);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b04668);
    uVar3 = pmaddwd(uVar10,DAT_01b04680);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04688);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x30);
    param_2[10] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x34);
    param_2[0xb] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b04610,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b04618,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b04630,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b04638,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b04620);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b04628);
    uVar3 = pmaddwd(uVar10,DAT_01b04640);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04648);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar8 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar6 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar3 = pshufw(uVar6,uVar6,0xb1);
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    param_2[0xc] = uVar8;
    uVar8 = *(undefined8 *)(param_1 + 0x3c);
    param_2[0xd] = uVar3;
    uVar3 = pshufw(uVar6,uVar6,0x88);
    uVar13 = pmaddwd(DAT_01b045d0,uVar3);
    uVar7 = pshufw(uVar8,uVar8,0x88);
    uVar15 = pmaddwd(DAT_01b045d8,uVar7);
    uVar10 = pshufw(uVar6,uVar6,0xdd);
    uVar19 = pmaddwd(DAT_01b045f0,uVar10);
    uVar17 = pshufw(uVar8,uVar8,0xdd);
    uVar21 = pmaddwd(DAT_01b045f8,uVar17);
    iVar5 = (int)((ulonglong)DAT_01b04558 >> 0x20);
    uVar6 = pmaddwd(uVar3,DAT_01b045e0);
    iVar12 = (int)uVar13 + (int)DAT_01b04558 + (int)uVar15;
    iVar14 = (int)((ulonglong)uVar13 >> 0x20) + iVar5 + (int)((ulonglong)uVar15 >> 0x20);
    uVar8 = pmaddwd(uVar7,DAT_01b045e8);
    uVar3 = pmaddwd(uVar10,DAT_01b04600);
    iVar18 = (int)uVar19 + (int)uVar21;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20) + (int)((ulonglong)uVar21 >> 0x20);
    uVar7 = pmaddwd(uVar17,DAT_01b04608);
    iVar2 = (int)uVar6 + (int)DAT_01b04558 + (int)uVar8;
    iVar5 = (int)((ulonglong)uVar6 >> 0x20) + iVar5 + (int)((ulonglong)uVar8 >> 0x20);
    iVar9 = (int)uVar3 + (int)uVar7;
    iVar11 = (int)((ulonglong)uVar3 >> 0x20) + (int)((ulonglong)uVar7 >> 0x20);
    uVar6 = packssdw(CONCAT44(iVar14 + iVar20 >> 0xc,iVar12 + iVar18 >> 0xc),
                     CONCAT44(iVar5 + iVar11 >> 0xc,iVar2 + iVar9 >> 0xc));
    uVar8 = packssdw(CONCAT44(iVar5 - iVar11 >> 0xc,iVar2 - iVar9 >> 0xc),
                     CONCAT44(iVar14 - iVar20 >> 0xc,iVar12 - iVar18 >> 0xc));
    uVar8 = pshufw(uVar8,uVar8,0xb1);
    param_2[0xe] = uVar6;
    uVar6 = param_2[10];
    param_2[0xf] = uVar8;
    uVar8 = param_2[6];
    uVar3 = pmulhw(uVar6,DAT_01b04580);
    uVar7 = pmulhw(DAT_01b04580,uVar8);
    uVar10 = pmulhw(param_2[0xe],DAT_01b04570);
    uVar3 = paddsw(uVar3,uVar6);
    uVar13 = pmulhw(DAT_01b04570,param_2[2]);
    uVar7 = paddsw(uVar7,uVar8);
    uVar8 = paddsw(uVar3,uVar8);
    uVar3 = psubsw(uVar6,uVar7);
    uVar15 = pmulhw(param_2[0xc],DAT_01b04578);
    uVar7 = pmulhw(DAT_01b04578,param_2[4]);
    uVar13 = psubsw(uVar13,param_2[0xe]);
    uVar10 = paddsw(uVar10,param_2[2]);
    uVar6 = paddsw(uVar8,uVar10);
    uVar6 = paddsw(uVar6,_DAT_01b04550);
    uVar8 = psubsw(uVar10,uVar8);
    uVar17 = paddsw(uVar15,param_2[4]);
    uVar7 = psubsw(uVar7,param_2[0xc]);
    uVar10 = psubsw(uVar13,uVar3);
    uVar15 = paddsw(uVar10,_DAT_01b04550);
    uVar13 = paddsw(uVar13,uVar3);
    param_2[0xe] = uVar6;
    uVar6 = DAT_01b04588;
    uVar10 = paddsw(uVar8,uVar15);
    uVar3 = pmulhw(DAT_01b04588,uVar10);
    param_2[6] = uVar13;
    uVar8 = psubsw(uVar8,uVar15);
    uVar6 = pmulhw(uVar6,uVar8);
    uVar16 = paddsw(uVar10,uVar3);
    uVar16 = uVar16 | _DAT_01b04550;
    uVar3 = paddsw(param_2[8],*param_2);
    uVar13 = psubsw(*param_2,param_2[8]);
    uVar4 = paddsw(uVar6,uVar8);
    uVar4 = uVar4 | _DAT_01b04550;
    uVar6 = paddsw(uVar3,uVar17);
    uVar10 = paddsw(uVar6,_DAT_01b04560);
    uVar8 = psubsw(uVar3,uVar17);
    uVar6 = paddsw(uVar13,uVar7);
    uVar15 = paddsw(uVar6,_DAT_01b04560);
    uVar6 = paddsw(param_2[0xe],uVar10);
    uVar17 = psraw(uVar6,5);
    uVar6 = psubsw(uVar13,uVar7);
    uVar3 = paddsw(uVar8,_DAT_01b04568);
    uVar6 = paddsw(uVar6,_DAT_01b04568);
    uVar8 = paddsw(uVar15,uVar16);
    *param_2 = uVar17;
    uVar7 = psraw(uVar8,5);
    uVar8 = paddsw(uVar6,uVar4);
    param_2[2] = uVar7;
    uVar8 = psraw(uVar8,5);
    uVar13 = psubsw(uVar6,uVar4);
    uVar7 = paddsw(param_2[6],uVar3);
    uVar6 = psubsw(uVar3,param_2[6]);
    uVar13 = psraw(uVar13,5);
    param_2[4] = uVar8;
    uVar8 = psraw(uVar7,5);
    uVar3 = psubsw(uVar10,param_2[0xe]);
    uVar6 = psraw(uVar6,5);
    param_2[6] = uVar8;
    uVar8 = psubsw(uVar15,uVar16);
    param_2[8] = uVar6;
    uVar6 = psraw(uVar8,5);
    param_2[10] = uVar13;
    uVar8 = psraw(uVar3,5);
    param_2[0xc] = uVar6;
    param_2[0xe] = uVar8;
    uVar6 = param_2[0xb];
    uVar8 = param_2[7];
    uVar3 = pmulhw(uVar6,DAT_01b04580);
    uVar7 = pmulhw(DAT_01b04580,uVar8);
    uVar10 = pmulhw(param_2[0xf],DAT_01b04570);
    uVar3 = paddsw(uVar3,uVar6);
    uVar13 = pmulhw(DAT_01b04570,param_2[3]);
    uVar7 = paddsw(uVar7,uVar8);
    uVar8 = paddsw(uVar3,uVar8);
    uVar3 = psubsw(uVar6,uVar7);
    uVar17 = pmulhw(param_2[0xd],DAT_01b04578);
    uVar7 = pmulhw(DAT_01b04578,param_2[5]);
    uVar15 = psubsw(uVar13,param_2[0xf]);
    uVar10 = paddsw(uVar10,param_2[3]);
    uVar6 = paddsw(uVar8,uVar10);
    uVar6 = paddsw(uVar6,_DAT_01b04550);
    uVar13 = psubsw(uVar10,uVar8);
    uVar19 = paddsw(uVar17,param_2[5]);
    uVar10 = psubsw(uVar7,param_2[0xd]);
    uVar8 = psubsw(uVar15,uVar3);
    uVar17 = paddsw(uVar8,_DAT_01b04550);
    uVar3 = paddsw(uVar15,uVar3);
    param_2[0xf] = uVar6;
    uVar8 = DAT_01b04588;
    uVar15 = paddsw(uVar13,uVar17);
    uVar7 = pmulhw(DAT_01b04588,uVar15);
    param_2[7] = uVar3;
    uVar3 = psubsw(uVar13,uVar17);
    uVar6 = param_2[1];
    uVar8 = pmulhw(uVar8,uVar3);
    uVar16 = paddsw(uVar15,uVar7);
    uVar16 = uVar16 | _DAT_01b04550;
    uVar7 = paddsw(param_2[9],uVar6);
    uVar15 = psubsw(uVar6,param_2[9]);
    uVar4 = paddsw(uVar8,uVar3);
    uVar4 = uVar4 | _DAT_01b04550;
    uVar6 = paddsw(uVar7,uVar19);
    uVar13 = paddsw(uVar6,_DAT_01b04560);
    uVar8 = psubsw(uVar7,uVar19);
    uVar6 = paddsw(uVar15,uVar10);
    uVar7 = paddsw(uVar6,_DAT_01b04560);
    uVar6 = paddsw(param_2[0xf],uVar13);
    uVar17 = psraw(uVar6,5);
    uVar6 = psubsw(uVar15,uVar10);
    uVar3 = paddsw(uVar8,_DAT_01b04568);
    uVar6 = paddsw(uVar6,_DAT_01b04568);
    uVar8 = paddsw(uVar7,uVar16);
    param_2[1] = uVar17;
    uVar10 = psraw(uVar8,5);
    uVar8 = paddsw(uVar6,uVar4);
    param_2[3] = uVar10;
    uVar8 = psraw(uVar8,5);
    uVar15 = psubsw(uVar6,uVar4);
    uVar10 = paddsw(param_2[7],uVar3);
    uVar6 = psubsw(uVar3,param_2[7]);
    uVar15 = psraw(uVar15,5);
    param_2[5] = uVar8;
    uVar8 = psraw(uVar10,5);
    uVar3 = psubsw(uVar13,param_2[0xf]);
    uVar6 = psraw(uVar6,5);
    param_2[7] = uVar8;
    uVar8 = psubsw(uVar7,uVar16);
    param_2[9] = uVar6;
    uVar6 = psraw(uVar8,5);
    param_2[0xb] = uVar15;
    uVar8 = psraw(uVar3,5);
    param_2[0xd] = uVar6;
    param_2[0xf] = uVar8;
    return;
  }
  sVar1 = *param_1;
  if (sVar1 < 0) {
    param_3._0_2_ = -(short)(4 - sVar1 >> 3);
  }
  else {
    param_3._0_2_ = (ushort)(sVar1 + 4 >> 3);
  }
  uVar6 = pshufw(in_MM1,in_MM0 & 0xffffffffffff0000 | (ulonglong)(ushort)param_3,0);
  *param_2 = uVar6;
  param_2[1] = uVar6;
  param_2[2] = uVar6;
  param_2[3] = uVar6;
  param_2[4] = uVar6;
  param_2[5] = uVar6;
  param_2[6] = uVar6;
  param_2[7] = uVar6;
  param_2[8] = uVar6;
  param_2[9] = uVar6;
  param_2[10] = uVar6;
  param_2[0xb] = uVar6;
  param_2[0xc] = uVar6;
  param_2[0xd] = uVar6;
  param_2[0xe] = uVar6;
  param_2[0xf] = uVar6;
  return;
}

