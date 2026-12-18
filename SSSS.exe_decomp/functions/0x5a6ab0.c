// rea decompile_all
// name: FUN_005a6ab0
// address: 0x5a6ab0
// body: available
// range: 0x5a6ab0-0x5a7f69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a6ab0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined8 uVar7;
  undefined4 uVar8;
  
  switch(*(undefined4 *)(in_ECX + 0x298)) {
  case 0:
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (99999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 500000)) goto LAB_005a6b0a;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (99999 < (uint)uVar7)) && (DAT_01fded44 == 0)) {
LAB_005a6b0a:
      *(undefined4 *)(in_ECX + 0x2b00) = 1;
      FUN_005a5990(0x13de);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (499999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 1000000)) goto LAB_005a6b60;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (499999 < (uint)uVar7)) && (DAT_01fded40 == 0)) {
LAB_005a6b60:
      *(undefined4 *)(in_ECX + 0x2afc) = 1;
      FUN_005a5990(0x13df);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (999999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 5000000)) goto LAB_005a6bb6;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (999999 < (uint)uVar7)) && (DAT_01fded3c == 0)) {
LAB_005a6bb6:
      *(undefined4 *)(in_ECX + 11000) = 1;
      FUN_005a5990(0x13e0);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (4999999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((undefined *)uVar7 < &DAT_00989680))
      goto LAB_005a6c0c;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (4999999 < (uint)uVar7)) && (DAT_01fded38 == 0))
    {
LAB_005a6c0c:
      *(undefined4 *)(in_ECX + 0x2af4) = 1;
      FUN_005a5990(0x13e1);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (&DAT_0098967f < (undefined *)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 50000000)) goto LAB_005a6c62;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (&DAT_0098967f < (undefined *)uVar7)) &&
       (DAT_01fded34 == 0)) {
LAB_005a6c62:
      *(undefined4 *)(in_ECX + 0x2af0) = 1;
      FUN_005a5990(0x13e2);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (49999999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 100000000)) goto LAB_005a6cb8;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (49999999 < (uint)uVar7)) && (DAT_01fded30 == 0))
    {
LAB_005a6cb8:
      *(undefined4 *)(in_ECX + 0x2aec) = 1;
      FUN_005a5990(0x1392);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (99999999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 500000000)) goto LAB_005a6d0e;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (99999999 < (uint)uVar7)) && (DAT_01fded2c == 0))
    {
LAB_005a6d0e:
      *(undefined4 *)(in_ECX + 0x2ae8) = 1;
      FUN_005a5990(0x13e4);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (499999999 < (uint)uVar7)) {
      uVar7 = FUN_00725660();
      if (((int)((ulonglong)uVar7 >> 0x20) == 0) && ((uint)uVar7 < 1000000000)) goto LAB_005a6d64;
    }
    uVar7 = FUN_00725660();
    if ((((int)((ulonglong)uVar7 >> 0x20) != 0) || (499999999 < (uint)uVar7)) && (DAT_01fded28 == 0)
       ) {
LAB_005a6d64:
      *(undefined4 *)(in_ECX + 0x2ae4) = 1;
      FUN_005a5990(0x13e3);
      return;
    }
    uVar7 = FUN_00725660();
    if (((int)((ulonglong)uVar7 >> 0x20) != 0) || (999999999 < (uint)uVar7)) {
      *(undefined4 *)(in_ECX + 0x2ae0) = 1;
      FUN_005a5990(0x13e5);
      return;
    }
    break;
  case 1:
    FUN_007253a0();
    iVar6 = FUN_00e6bbf0();
    iVar6 = iVar6 / 0xe10;
    if ((0xb < iVar6) && ((iVar6 < 0x1e || (DAT_01fdebfc == 0)))) {
      *(undefined4 *)(in_ECX + 0x29b8) = 1;
      FUN_005a5990(5000);
      return;
    }
    if ((0x1d < iVar6) && ((iVar6 < 0x32 || (DAT_01fdebf8 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29b4) = 1;
      FUN_005a5990(0x139d);
      return;
    }
    if ((0x31 < iVar6) && ((iVar6 < 0x41 || (DAT_01fdebf4 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29b0) = 1;
      FUN_005a5990(0x13b4);
      return;
    }
    if ((0x40 < iVar6) && ((iVar6 < 0x50 || (DAT_01fdebf0 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29ac) = 1;
      FUN_005a5990(0x13bf);
      return;
    }
    if ((0x4f < iVar6) && ((iVar6 < 100 || (DAT_01fdebec == 0)))) {
      *(undefined4 *)(in_ECX + 0x29a8) = 1;
      FUN_005a5990(0x1391);
      return;
    }
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x29a4) = 1;
      FUN_005a5990(0x13c0);
      return;
    }
    break;
  case 2:
    FUN_007253e0();
    iVar6 = FUN_00e6bbf0();
    iVar6 = iVar6 / 0xe10;
    if ((0 < iVar6) && ((iVar6 < 0xc || (DAT_01fdec10 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29cc) = 1;
      FUN_005a5990(0x1393);
      return;
    }
    if ((0xb < iVar6) && ((iVar6 < 0x14 || (DAT_01fdec0c == 0)))) {
      *(undefined4 *)(in_ECX + 0x29c8) = 1;
      FUN_005a5990(0x1389);
      return;
    }
    if ((0x13 < iVar6) && ((iVar6 < 0x1e || (DAT_01fdec08 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29c4) = 1;
      FUN_005a5990(0x13c1);
      return;
    }
    if ((0x1d < iVar6) && ((iVar6 < 0x32 || (DAT_01fdec04 == 0)))) {
      *(undefined4 *)(in_ECX + 0x29c0) = 1;
      FUN_005a5990(0x13c2);
      return;
    }
    if (0x31 < iVar6) {
      if (DAT_01fdec00 == 0) {
        *(undefined4 *)(in_ECX + 0x29bc) = 1;
      }
      FUN_005a5990(0x13b5);
      return;
    }
    break;
  case 3:
    iVar6 = FUN_00723300(10);
    iVar2 = FUN_00723390(0);
    iVar3 = FUN_00723390(1);
    fVar1 = ((float)(int)(iVar2 - (uint)(iVar6 != 0)) / (float)(iVar3 + -1)) * 100.0;
    if ((!NAN(fVar1) && 20.0 < fVar1 != (fVar1 == 20.0)) && ((fVar1 < 40.0 || (DAT_01fdec24 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29e0) = 1;
      FUN_005a5990(0x13c3);
      return;
    }
    if ((!NAN(fVar1) && 40.0 < fVar1 != (fVar1 == 40.0)) && ((fVar1 < 60.0 || (DAT_01fdec20 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29dc) = 1;
      FUN_005a5990(0x139e);
      return;
    }
    if ((!NAN(fVar1) && 60.0 < fVar1 != (fVar1 == 60.0)) && ((fVar1 < 80.0 || (DAT_01fdec1c == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29d8) = 1;
      FUN_005a5990(0x138a);
      return;
    }
    if ((!NAN(fVar1) && 80.0 < fVar1 != (fVar1 == 80.0)) && ((fVar1 < 100.0 || (DAT_01fdec18 == 0)))
       ) {
      *(undefined4 *)(in_ECX + 0x29d4) = 1;
      FUN_005a5990(0x13a9);
      return;
    }
    if (!NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0)) {
      *(undefined4 *)(in_ECX + 0x29d0) = 1;
      FUN_005a5990(0x1394);
      return;
    }
    break;
  case 4:
    iVar6 = FUN_00723300(10);
    iVar2 = FUN_00722cf0(0);
    iVar3 = *(int *)(in_ECX + 0x2b0c) + 0x90;
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = ((float)(int)(iVar2 - (uint)(iVar6 != 0)) / fVar1) * 100.0;
    if ((!NAN(fVar1) && 20.0 < fVar1 != (fVar1 == 20.0)) && ((fVar1 < 40.0 || (DAT_01fdec38 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29f4) = 1;
      FUN_005a5990(0x13aa);
      return;
    }
    if ((!NAN(fVar1) && 40.0 < fVar1 != (fVar1 == 40.0)) && ((fVar1 < 60.0 || (DAT_01fdec34 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29f0) = 1;
      FUN_005a5990(0x13c4);
      return;
    }
    if ((!NAN(fVar1) && 60.0 < fVar1 != (fVar1 == 60.0)) && ((fVar1 < 80.0 || (DAT_01fdec30 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x29ec) = 1;
      FUN_005a5990(0x13c5);
      return;
    }
    if ((!NAN(fVar1) && 80.0 < fVar1 != (fVar1 == 80.0)) && ((fVar1 < 100.0 || (DAT_01fdec2c == 0)))
       ) {
      *(undefined4 *)(in_ECX + 0x29e8) = 1;
      FUN_005a5990(0x1395);
      return;
    }
    if (!NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0)) {
      *(undefined4 *)(in_ECX + 0x29e4) = 1;
      FUN_005a5990(0x139f);
      return;
    }
    break;
  case 5:
    iVar6 = FUN_00725020(1,0);
    iVar2 = FUN_00725020(0,0);
    iVar3 = FUN_00725020(1,1);
    iVar4 = FUN_00725020(0,1);
    iVar3 = *(int *)(in_ECX + 0x2b10) + iVar3 + iVar4;
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = ((float)(iVar6 + iVar2) / fVar1) * 100.0;
    if ((!NAN(fVar1) && 20.0 < fVar1 != (fVar1 == 20.0)) && ((fVar1 < 40.0 || (DAT_01fdec4c == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a08) = 1;
      FUN_005a5990(0x138b);
      return;
    }
    if ((!NAN(fVar1) && 40.0 < fVar1 != (fVar1 == 40.0)) && ((fVar1 < 60.0 || (DAT_01fdec48 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a04) = 1;
      FUN_005a5990(0x13c6);
      return;
    }
    if ((!NAN(fVar1) && 60.0 < fVar1 != (fVar1 == 60.0)) && ((fVar1 < 80.0 || (DAT_01fdec44 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a00) = 1;
      FUN_005a5990(0x13a0);
      return;
    }
    if ((!NAN(fVar1) && 80.0 < fVar1 != (fVar1 == 80.0)) && ((fVar1 < 100.0 || (DAT_01fdec40 == 0)))
       ) {
      *(undefined4 *)(in_ECX + 0x29fc) = 1;
      FUN_005a5990(0x1396);
      return;
    }
    if (!NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0)) {
      *(undefined4 *)(in_ECX + 0x29f8) = 1;
      FUN_005a5990(0x13c7);
      return;
    }
    break;
  case 6:
    iVar2 = FUN_00722af0(0);
    iVar6 = FUN_00722af0(1);
    iVar6 = iVar6 + -10 + *(int *)(in_ECX + 0x2b08);
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = ((float)iVar2 / fVar1) * 100.0;
    if ((!NAN(fVar1) && 20.0 < fVar1 != (fVar1 == 20.0)) && ((fVar1 < 40.0 || (DAT_01fdec60 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a1c) = 1;
      FUN_005a5990(0x13b6);
      return;
    }
    if ((!NAN(fVar1) && 40.0 < fVar1 != (fVar1 == 40.0)) && ((fVar1 < 60.0 || (DAT_01fdec5c == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a18) = 1;
      FUN_005a5990(0x13c8);
      return;
    }
    if ((!NAN(fVar1) && 60.0 < fVar1 != (fVar1 == 60.0)) && ((fVar1 < 80.0 || (DAT_01fdec58 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a14) = 1;
      FUN_005a5990(0x138c);
      return;
    }
    if ((!NAN(fVar1) && 80.0 < fVar1 != (fVar1 == 80.0)) && ((fVar1 < 100.0 || (DAT_01fdec54 == 0)))
       ) {
      *(undefined4 *)(in_ECX + 0x2a10) = 1;
      FUN_005a5990(0x13a1);
      return;
    }
    if (!NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0)) {
      *(undefined4 *)(in_ECX + 0x2a0c) = 1;
      FUN_005a5990(0x13ab);
      return;
    }
    break;
  case 7:
  case 0x19:
  case 0x1c:
  case 0x1e:
  case 0x21:
    break;
  case 8:
    iVar6 = FUN_00725600();
    if (199 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a20) = 1;
      FUN_005a5990(0x1397);
      return;
    }
    break;
  case 9:
    iVar6 = FUN_00725610();
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a24) = 1;
      FUN_005a5990(0x13b7);
      return;
    }
    break;
  case 10:
    iVar6 = FUN_00725510();
    if (999 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a28) = 1;
      FUN_005a5990(0x13a2);
      return;
    }
    break;
  case 0xb:
    iVar6 = FUN_00725520();
    if (799 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a2c) = 1;
      FUN_005a5990(0x138d);
      return;
    }
    break;
  case 0xc:
    iVar6 = FUN_00725530();
    if (399 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a30) = 1;
      FUN_005a5990(0x1398);
      return;
    }
    break;
  case 0xd:
    iVar6 = FUN_00725540();
    if (499 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a34) = 1;
      FUN_005a5990(0x13ac);
      return;
    }
    break;
  case 0xe:
    iVar6 = FUN_00725550();
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a38) = 1;
      FUN_005a5990(0x13a3);
      return;
    }
    break;
  case 0xf:
    iVar6 = FUN_00725560();
    if (199 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a3c) = 1;
      FUN_005a5990(0x13b8);
      return;
    }
    break;
  case 0x10:
    iVar6 = FUN_00725570();
    if (299 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a40) = 1;
      FUN_005a5990(0x138e);
      return;
    }
    break;
  case 0x11:
    iVar6 = FUN_00725580();
    if (0x95 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a44) = 1;
      FUN_005a5990(0x13b9);
      return;
    }
    break;
  case 0x12:
    iVar6 = FUN_00725590();
    if (299 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a48) = 1;
      FUN_005a5990(0x13a4);
      return;
    }
    break;
  case 0x13:
    iVar6 = FUN_007255a0();
    if (399 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a4c) = 1;
      FUN_005a5990(0x1399);
      return;
    }
    break;
  case 0x14:
    iVar6 = FUN_007255b0();
    if (499 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a50) = 1;
      FUN_005a5990(0x138f);
      return;
    }
    break;
  case 0x15:
    iVar6 = FUN_007255c0();
    if (299 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a54) = 1;
      FUN_005a5990(0x13ad);
      return;
    }
    break;
  case 0x16:
    iVar6 = FUN_007255d0();
    if (199 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a58) = 1;
      FUN_005a5990(0x13ba);
      return;
    }
    break;
  case 0x17:
    iVar6 = FUN_007255e0();
    if (199 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a5c) = 1;
      FUN_005a5990(0x13a5);
      return;
    }
    break;
  case 0x18:
    iVar6 = FUN_007254d0(3);
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a60) = 1;
      FUN_005a5990(0x139a);
      return;
    }
    break;
  case 0x1a:
    uVar8 = 8;
    FUN_00506da0(8,0);
    uVar8 = FUN_00506c10(uVar8);
    iVar6 = FUN_0053ca80(uVar8);
    uVar8 = 8;
    FUN_00506da0(8,1);
    uVar8 = FUN_00506c10(uVar8);
    iVar2 = FUN_0053ca80(uVar8);
    uVar8 = 8;
    FUN_00506da0(8,2);
    uVar8 = FUN_00506c10(uVar8);
    iVar3 = FUN_0053ca80(uVar8);
    uVar8 = 8;
    FUN_00506da0(8,3);
    uVar8 = FUN_00506c10(uVar8);
    iVar4 = FUN_0053ca80(uVar8);
    iVar5 = FUN_00725170();
    fVar1 = (float)iVar5;
    if (iVar5 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = (fVar1 / (float)(iVar6 + iVar2 + iVar3 + iVar4)) * 100.0;
    if ((!NAN(fVar1) && 20.0 < fVar1 != (fVar1 == 20.0)) && ((fVar1 < 40.0 || (DAT_01fdecb8 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a74) = 1;
      FUN_005a5990(0x13cd);
      return;
    }
    if ((!NAN(fVar1) && 40.0 < fVar1 != (fVar1 == 40.0)) && ((fVar1 < 60.0 || (DAT_01fdecb4 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a70) = 1;
      FUN_005a5990(0x13a7);
      return;
    }
    if ((!NAN(fVar1) && 60.0 < fVar1 != (fVar1 == 60.0)) && ((fVar1 < 80.0 || (DAT_01fdecb0 == 0))))
    {
      *(undefined4 *)(in_ECX + 0x2a6c) = 1;
      FUN_005a5990(0x13ae);
      return;
    }
    if ((!NAN(fVar1) && 80.0 < fVar1 != (fVar1 == 80.0)) && ((fVar1 < 100.0 || (DAT_01fdecac == 0)))
       ) {
      *(undefined4 *)(in_ECX + 0x2a68) = 1;
      FUN_005a5990(0x13ce);
      return;
    }
    if (!NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0)) {
      *(undefined4 *)(in_ECX + 0x2a64) = 1;
      FUN_005a5990(0x13cc);
      return;
    }
    break;
  case 0x1b:
    iVar6 = FUN_00723d90(0);
    if ((0x13 < iVar6) && ((iVar6 < 0x28 || (DAT_01fdeccc == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a88) = 1;
      FUN_005a5990(0x13ca);
      return;
    }
    if ((0x27 < iVar6) && ((iVar6 < 0x3c || (DAT_01fdecc8 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a84) = 1;
      FUN_005a5990(0x13c9);
      return;
    }
    if ((0x3b < iVar6) && ((iVar6 < 0x50 || (DAT_01fdecc4 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a80) = 1;
      FUN_005a5990(0x13bb);
      return;
    }
    if ((0x4f < iVar6) && ((iVar6 < 100 || (DAT_01fdecc0 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a7c) = 1;
      FUN_005a5990(0x13a6);
      return;
    }
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a78) = 1;
      FUN_005a5990(0x13cb);
      return;
    }
    break;
  case 0x1d:
    iVar6 = FUN_00722bd0();
    if ((0x13 < iVar6) && ((iVar6 < 0x28 || (DAT_01fdece0 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a9c) = 1;
      FUN_005a5990(0x13d0);
      return;
    }
    if ((0x27 < iVar6) && ((iVar6 < 0x3c || (DAT_01fdecdc == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a98) = 1;
      FUN_005a5990(0x13d1);
      return;
    }
    if ((0x3b < iVar6) && ((iVar6 < 0x50 || (DAT_01fdecd8 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a94) = 1;
      FUN_005a5990(0x13cf);
      return;
    }
    if ((0x4f < iVar6) && ((iVar6 < 100 || (DAT_01fdecd4 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2a90) = 1;
      FUN_005a5990(0x13af);
      return;
    }
    if (99 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2a8c) = 1;
      FUN_005a5990(0x13d2);
      return;
    }
    break;
  case 0x1f:
    iVar6 = FUN_00724f00();
    if ((199 < iVar6) && ((iVar6 < 400 || (DAT_01fdecf4 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2ab0) = 1;
      FUN_005a5990(0x13b1);
      return;
    }
    if ((399 < iVar6) && ((iVar6 < 600 || (DAT_01fdecf0 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2aac) = 1;
      FUN_005a5990(0x13d7);
      return;
    }
    if ((599 < iVar6) && ((iVar6 < 800 || (DAT_01fdecec == 0)))) {
      *(undefined4 *)(in_ECX + 0x2aa8) = 1;
      FUN_005a5990(0x13d6);
      return;
    }
    if ((799 < iVar6) && ((iVar6 < 999 || (DAT_01fdece8 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2aa4) = 1;
      FUN_005a5990(0x13bd);
      return;
    }
    if (0x3e6 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2aa0) = 1;
      FUN_005a5990(0x13d8);
      return;
    }
    break;
  case 0x20:
    iVar6 = FUN_00724f30();
    if ((9999 < iVar6) && ((iVar6 < 20000 || (DAT_01fded0c == 0)))) {
      *(undefined4 *)(in_ECX + 0x2ac8) = 1;
      FUN_005a5990(0x13d4);
      return;
    }
    if ((19999 < iVar6) && ((iVar6 < 40000 || (DAT_01fded08 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2ac4) = 1;
      FUN_005a5990(0x13b0);
      return;
    }
    if ((39999 < iVar6) && ((iVar6 < 60000 || (DAT_01fded04 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2ac0) = 1;
      FUN_005a5990(0x13d5);
      return;
    }
    if ((59999 < iVar6) && ((iVar6 < 80000 || (DAT_01fded00 == 0)))) {
      *(undefined4 *)(in_ECX + 0x2abc) = 1;
      FUN_005a5990(0x139c);
      return;
    }
    if ((79999 < iVar6) && ((iVar6 < 100000 || (DAT_01fdecfc == 0)))) {
      *(undefined4 *)(in_ECX + 0x2ab8) = 1;
      FUN_005a5990(0x13d3);
      return;
    }
    if (99999 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2ab4) = 1;
      FUN_005a5990(0x13bc);
      return;
    }
    break;
  case 0x22:
    iVar6 = FUN_007252e0(0);
    if (9 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2acc) = 1;
      FUN_005a5990(0x1390);
      return;
    }
    break;
  case 0x23:
    iVar6 = FUN_007252e0(1);
    if (9 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2ad0) = 1;
      FUN_005a5990(0x13da);
      return;
    }
    break;
  case 0x24:
    iVar6 = FUN_007252e0(2);
    if (9 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2ad4) = 1;
      FUN_005a5990(0x13db);
      return;
    }
    break;
  case 0x25:
    iVar6 = FUN_007252e0(3);
    if (9 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2ad8) = 1;
      FUN_005a5990(0x139b);
      return;
    }
    break;
  case 0x26:
    iVar6 = FUN_007252e0(4);
    if (9 < iVar6) {
      *(undefined4 *)(in_ECX + 0x2adc) = 1;
      FUN_005a5990(0x13dc);
    }
    break;
  default:
    goto switchD_005a6aca_default;
  }
switchD_005a6aca_default:
  return;
}

