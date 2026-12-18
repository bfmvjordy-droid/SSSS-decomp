// rea decompile_all
// name: FUN_0099f187
// address: 0x99f187
// body: available
// range: 0x99f187-0x99f36c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_0099f187(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((unaff_ESI[4] == 0) && (*(char *)((int)unaff_ESI + 0x6b) == '\0')) {
    uVar3 = unaff_ESI[0x15];
    uVar6 = uVar3 + unaff_ESI[0x10];
    iVar5 = ((int)uVar3 >> 0x1f) + unaff_ESI[0x11] + (uint)CARRY4(uVar3,unaff_ESI[0x10]);
    uVar4 = unaff_ESI[10] - uVar6;
    iVar2 = (unaff_ESI[0xb] - iVar5) - (uint)((uint)unaff_ESI[10] < uVar6);
    if ((0 < iVar2) || ((-1 < iVar2 && (0x7ffffffe < uVar4)))) {
      uVar4 = 0x7fffffff;
    }
    iVar2 = unaff_ESI[0x12] - uVar3;
    unaff_ESI[0x14] = iVar2;
    if (*(char *)((int)unaff_ESI + 0x6e) == '\0') {
      if ((int)unaff_ESI[0x13] <= iVar2) {
        iVar2 = unaff_ESI[0x13];
      }
      unaff_ESI[0x14] = iVar2;
    }
    uVar3 = unaff_ESI[0x14];
    if ((int)uVar4 <= (int)unaff_ESI[0x14]) {
      uVar3 = uVar4;
    }
    unaff_ESI[0x14] = uVar3;
    if (uVar3 == 0) {
      bVar1 = true;
      goto LAB_0099f1fc;
    }
    if ((DAT_0229fab0 != 0) || (DAT_01b046c8 <= DAT_0229fab4)) {
      return false;
    }
    DAT_0229fab4 = DAT_0229fab4 + 1;
    FUN_0099ec3d(3,unaff_ESI[8],uVar6,iVar5,uVar3);
    FUN_009a4049(*unaff_ESI,unaff_ESI[1],unaff_ESI[0x1d]);
    FUN_009a404c(*unaff_ESI,unaff_ESI[1],FUN_0099f02c);
    local_10 = unaff_ESI[0x18] - unaff_ESI[0x15];
    local_c = local_10 >> 0x1f;
    iVar2 = FUN_009a3eb1(*unaff_ESI,unaff_ESI[1],uVar6,iVar5,unaff_ESI[0x14],
                         (int)unaff_ESI[0x14] >> 0x1f,unaff_ESI[0x19] + unaff_ESI[0x15],local_10,
                         local_c,unaff_ESI[0xe]);
    if (iVar2 == 0) {
      unaff_ESI[4] = 1;
      goto LAB_0099f2ad;
    }
LAB_0099f298:
    unaff_ESI[6] = iVar2;
  }
  else {
LAB_0099f2ad:
    if (unaff_ESI[4] != 1) {
LAB_0099f360:
      return unaff_ESI[3] == 3;
    }
    iVar2 = FUN_009a3ef0(*unaff_ESI,unaff_ESI[1],&local_8);
    if (iVar2 != 0) goto LAB_0099f298;
    if (local_8 == 0) goto LAB_0099f360;
    unaff_ESI[4] = 0;
    iVar2 = FUN_009a3f2f(*unaff_ESI,unaff_ESI[1],&local_18);
    if (iVar2 != 0) goto LAB_0099f298;
    uVar3 = unaff_ESI[0x15];
    FUN_0099ec3d(4,unaff_ESI[8],uVar3 + unaff_ESI[0x10],
                 ((int)uVar3 >> 0x1f) + unaff_ESI[0x11] + (uint)CARRY4(uVar3,unaff_ESI[0x10]),
                 local_18);
    if ((0 < local_14) || (-1 < local_14)) {
      unaff_ESI[0x15] = unaff_ESI[0x15] + local_18;
      FUN_0091f2e1(unaff_ESI + 0x16,unaff_ESI[0x15]);
      uVar3 = unaff_ESI[0x15];
      if (((int)uVar3 < (int)unaff_ESI[0x12]) && ((int)uVar3 < (int)unaff_ESI[0x18])) {
        iVar2 = ((int)uVar3 >> 0x1f) + unaff_ESI[0x11] + (uint)CARRY4(uVar3,unaff_ESI[0x10]);
        if ((iVar2 < (int)unaff_ESI[0xb]) ||
           ((iVar2 <= (int)unaff_ESI[0xb] && (uVar3 + unaff_ESI[0x10] < (uint)unaff_ESI[10]))))
        goto LAB_0099f360;
      }
      unaff_ESI[3] = 3;
      goto LAB_0099f360;
    }
    unaff_ESI[6] = 0xffffffff;
  }
  *(undefined1 *)(unaff_ESI + 0x1a) = 1;
  bVar1 = false;
LAB_0099f1fc:
  unaff_ESI[3] = 3;
  return bVar1;
}

