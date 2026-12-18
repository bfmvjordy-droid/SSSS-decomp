// rea decompile_all
// name: FUN_00532f20
// address: 0x532f20
// body: available
// range: 0x532f20-0x5333c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00532f20(void)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_68 [4];
  short local_58;
  byte bStack_56;
  byte bStack_55;
  byte local_54;
  uint local_50;
  undefined1 local_48 [4];
  int local_44;
  int local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f063a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0052c850();
  local_8 = 0;
  FUN_0078d820(local_38);
  cVar5 = FUN_005298a0();
  if (cVar5 != '\0') {
    FUN_0052c870();
    ExceptionList = local_10;
    return 0;
  }
  FUN_0052b7b0(local_48);
  FUN_0052c440(local_18);
  FUN_0052c470(local_1c);
  cVar5 = FUN_0052b860(local_1c);
  do {
    if (cVar5 == '\0') {
      FUN_0052c870();
      ExceptionList = local_10;
      return 0;
    }
    puVar6 = (undefined4 *)thunk_FUN_0052b8f0();
    puVar9 = local_68;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    uVar7 = (CONCAT12(bStack_56,local_58) & 0x30000) >> 0x10;
    if (uVar7 == 1) {
      if (local_44 != 0) goto LAB_0053300e;
    }
    else if ((uVar7 != 2) || (local_44 == 0)) {
LAB_0053300e:
      if (((bStack_56 & 4) == 0) || (iVar8 = FUN_0052c3e0(), iVar8 != 0)) {
        bVar3 = bStack_55;
        bVar2 = bStack_56;
        if (((((CONCAT11(bStack_55,bStack_56) & 0x1f8) == 0) ||
             (((((bStack_56 & 8) != 0 && (iVar8 = FUN_00527710(0), iVar8 == 0)) ||
               (((bVar2 & 0x10) != 0 && (iVar8 = FUN_00527710(1), iVar8 == 0)))) ||
              (((bVar2 & 0x20) != 0 && (iVar8 = FUN_00527730(0), iVar8 != 0)))))) ||
            (((bVar2 & 0x40) != 0 && (iVar8 = FUN_00527730(1), iVar8 != 0)))) ||
           ((((char)bVar2 < '\0' && (iVar8 = FUN_0052c3c0(0), iVar8 != 0)) ||
            (((bVar3 & 1) != 0 && (iVar8 = FUN_0052c3c0(1), iVar8 != 0)))))) {
          FUN_0052c800();
          local_8 = CONCAT31(local_8._1_3_,1);
          if (local_58 < 0) {
            local_3c = FUN_00504080(9);
          }
          else {
            local_3c = FUN_00504080((int)local_58);
            if (0x3e < local_3c) {
              local_3c = 0x3e;
            }
          }
          if ((local_54 & 1) == 0) {
            uVar7 = local_50;
          }
          else {
            puVar6 = (undefined4 *)FUN_00518760();
            uVar1 = *puVar6;
            iVar8 = FUN_0052a070(uVar1);
            if (iVar8 == 0) {
              iVar8 = FUN_00518630(uVar1);
              if (iVar8 == 0) {
                iVar8 = FUN_0052a0e0(uVar1);
                if (iVar8 == 0) {
                  iVar8 = FUN_0052a150(uVar1);
                  if (iVar8 != 0) {
                    local_50 = local_50 | 0x8000;
                  }
                }
                else {
                  local_50 = local_50 | 0x8000;
                  local_54 = local_54 | 8;
                }
              }
              else {
                local_50 = local_50 | 0x8000;
                local_54 = local_54 | 0xc;
              }
            }
            else {
              local_50 = local_50 | 0x8180;
              local_54 = local_54 | 0xc;
            }
            uVar7 = local_50;
            iVar8 = FUN_00514060();
            if (iVar8 != 0) {
              local_50 = uVar7 | 0x4000;
              uVar7 = local_50;
            }
          }
          if ((local_54 & 2) != 0) {
            uVar7 = uVar7 | 0x60;
            local_50 = uVar7;
          }
          if ((local_54 & 4) != 0) {
            uVar7 = uVar7 | 0xc00;
            local_50 = uVar7;
          }
          if ((local_54 & 8) != 0) {
            uVar7 = uVar7 | 0x3000;
            local_50 = uVar7;
          }
          if ((uVar7 & 0x8000) != 0) {
            local_20 = 5;
            FUN_0052c820(&local_20);
          }
          uVar4 = local_50;
          cVar5 = (char)local_50;
          if ((local_50 & 8) != 0) {
            local_20 = 4;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x4000) != 0) {
            local_20 = 0x15;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x2000) != 0) {
            local_20 = 0x14;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x1000) != 0) {
            local_20 = 0x13;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x800) != 0) {
            local_20 = 0x12;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x400) != 0) {
            local_20 = 0x11;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x200) != 0) {
            local_20 = 0x10;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 2) != 0) {
            local_20 = 3;
            FUN_0052c820(&local_20);
          }
          if ((uVar7 & 0x100) != 0) {
            local_20 = 0xf;
            FUN_0052c820(&local_20);
          }
          if (cVar5 < '\0') {
            local_20 = 0xe;
            FUN_0052c820(&local_20);
            local_20 = 0xd;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 0x40) != 0) {
            local_20 = 0xc;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 0x20) != 0) {
            local_20 = 0xb;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 4) != 0) {
            local_20 = 9;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 0x10) != 0) {
            local_20 = 7;
            FUN_0052c820(&local_20);
          }
          if ((uVar4 & 1) != 0) {
            local_20 = 2;
            FUN_0052c820(&local_20);
          }
          iVar8 = FUN_00532bd0(local_2c,local_48);
          if (iVar8 != 0) {
            FUN_00532a80();
            FUN_0052c870();
            ExceptionList = local_10;
            return 1;
          }
          local_8 = local_8 & 0xffffff00;
          FUN_00532a80();
        }
      }
    }
    FUN_0052b850();
    cVar5 = FUN_0052b860(local_1c);
  } while( true );
}

