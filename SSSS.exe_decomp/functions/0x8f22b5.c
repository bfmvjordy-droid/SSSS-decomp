// rea decompile_all
// name: FUN_008f22b5
// address: 0x8f22b5
// body: available
// range: 0x8f22b5-0x8f2695 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f22b5(void)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *unaff_ESI;
  undefined1 local_84 [12];
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined2 local_68;
  undefined2 local_58;
  undefined2 local_56;
  uint local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  int local_44;
  undefined1 local_40 [4];
  undefined1 *local_3c;
  undefined4 local_1e;
  undefined4 local_16;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_40 + 0x3c);
  local_58 = 0;
  local_56 = 0xffff;
  local_50 = -(uint)(*(char *)(unaff_ESI + 0x3d) != '\0') & 3;
  local_54 = 0;
  local_44 = 0;
  local_48 = 0;
  FUN_00904b10(*(int *)(unaff_ESI + 0x1c) + 0x3a4,*unaff_ESI,local_40,
               *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 0x38));
  iVar3 = FUN_008f5edb();
  if ((iVar3 != 0) &&
     (iVar4 = FUN_008f5e1d(*(undefined4 *)(unaff_ESI + 0x1c),*(undefined4 *)(unaff_ESI + 0x22),
                           *(undefined4 *)(unaff_ESI + 0x20)), iVar4 != 0)) {
    if ((*(int *)(unaff_ESI + 0x1e) == 0) &&
       (local_48 = FUN_008f6169(*(undefined4 *)(unaff_ESI + 0x20)), local_48 == 0)) {
      FUN_008f6aa3(iVar3);
      FUN_008f6a18(iVar4);
    }
    else if ((*(int *)(unaff_ESI + 0xc) == 0) || (local_44 = FUN_008f60db(), local_44 != 0)) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_ESI + 0x20);
      iVar5 = *(int *)(unaff_ESI + 0x1e);
      if (iVar5 == 0) {
        iVar5 = iVar3 + 4;
        if (*(int *)(local_48 + 0xc) == 0) {
          *(int *)(local_48 + 8) = iVar5;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
          *(int *)(*(int *)(local_48 + 0xc) + 4) = iVar5;
        }
        *(int *)(local_48 + 0x10) = *(int *)(local_48 + 0x10) + 1;
        *(int *)(local_48 + 0xc) = iVar5;
        FUN_008f61a9(local_48);
        *(uint *)(unaff_ESI + 0x1e) = local_48;
      }
      else {
        iVar1 = *(int *)(unaff_ESI + 0xc);
        if (iVar1 == 0) {
          if (*(int *)(iVar5 + 0xc) == 0) {
            *(int *)(iVar5 + 8) = iVar3 + 4;
          }
          else {
            *(undefined4 *)(iVar3 + 8) = 0;
            *(int *)(*(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) + 4) = iVar3 + 4;
          }
          *(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) = iVar3 + 4;
          *(int *)(*(int *)(unaff_ESI + 0x1e) + 0x10) =
               *(int *)(*(int *)(unaff_ESI + 0x1e) + 0x10) + 1;
        }
        else {
          if (*(int *)(iVar1 + 0xc) == 0) {
            *(int *)(iVar1 + 8) = iVar3 + 4;
          }
          else {
            *(undefined4 *)(iVar3 + 8) = 0;
            *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) + 4) = iVar3 + 4;
          }
          *(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) = iVar3 + 4;
          *(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) =
               *(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) + 1;
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_ESI + 0xe);
        }
      }
      *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x50) = *(undefined4 *)(unaff_ESI + 0x1e);
      if ((short)local_16 != -1) {
        FUN_00905227(*(int *)(unaff_ESI + 0x1c) + 0x520,local_16,local_4c);
        iVar5 = FUN_00907e84(*(undefined4 *)(iVar4 + 0x54),local_4c);
        if (iVar5 == 0) {
          if (local_44 != 0) {
            FUN_008f6117(local_44);
            local_44 = 0;
          }
          *(undefined1 *)(iVar4 + 0x40) = 1;
        }
      }
      if ((*(char *)(unaff_ESI + 0x3d) == '\0') && (*(byte *)(*(int *)(unaff_ESI + 0x1c) + 100) < 2)
         ) {
        *(undefined1 *)(unaff_ESI + 0x37) = 1;
      }
      if ((short)local_1e == -1) {
        FUN_008f1242(*(undefined4 *)(iVar4 + 0x54));
      }
      else {
        FUN_00905227(*(int *)(unaff_ESI + 0x1c) + 0x520,local_1e,local_4c);
        iVar5 = FUN_00907e84(*(undefined4 *)(iVar4 + 0x54),local_4c);
        if (iVar5 == 0) {
          if (local_44 != 0) {
            FUN_008f6117(local_44);
            local_44 = 0;
          }
          *(undefined1 *)(iVar4 + 0x40) = 1;
        }
      }
      if (*(char *)(unaff_ESI + 0x37) != '\0') {
        local_58 = *(undefined2 *)(*(int *)(unaff_ESI + 0x1c) + 0x66);
        local_56 = 0;
        local_54 = (uint)*(byte *)(*(int *)(unaff_ESI + 0x1c) + 100);
        iVar5 = FUN_008f1e4a(&local_58);
        if (iVar5 == 0) {
          if (local_44 != 0) {
            FUN_008f6117(local_44);
            local_44 = 0;
          }
          *(undefined1 *)(iVar4 + 0x40) = 1;
        }
        *(undefined1 *)(unaff_ESI + 0x37) = 0;
      }
      uVar2 = FUN_008d4f42(*(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x44));
      local_48 = (uint)uVar2;
      if (local_1e._2_2_ <= uVar2) {
        FUN_0091ebbb(1,"W2012021401:Can not find specified block.");
        local_48 = 0;
      }
      if ((short)local_48 != 0) {
        local_3c = local_3c + local_48 * 2;
      }
      local_50 = (uint)CONCAT11(*local_3c,local_3c[1]);
      FUN_00904f16(*(int *)(unaff_ESI + 0x1c) + 0x424,local_50,local_84,
                   *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 0x38));
      if (local_44 != 0) {
        *(undefined4 *)(local_44 + 8) = 3;
        *(undefined4 *)(local_44 + 0x10) = *(undefined4 *)(iVar3 + 0x2c);
        *(undefined4 *)(local_44 + 0xc) = *(undefined4 *)(unaff_ESI + 0x1e);
        *(undefined4 *)(local_44 + 0x2c) = *(undefined4 *)(unaff_ESI + 0xe);
        FUN_008f5fcf(local_44);
      }
      iVar5 = iVar4 + 0x48;
      if (*(int *)(iVar3 + 0x18) == 0) {
        *(int *)(iVar3 + 0x14) = iVar5;
      }
      else {
        *(undefined4 *)(iVar4 + 0x4c) = 0;
        *(int *)(*(int *)(iVar3 + 0x18) + 4) = iVar5;
      }
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      *(int *)(iVar3 + 0x18) = iVar5;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(unaff_ESI + 10);
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(unaff_ESI + 6);
      *(undefined1 *)(iVar4 + 0x101) = local_6f;
      *(undefined2 *)(iVar4 + 0x10e) = local_68;
      *(undefined1 *)(iVar4 + 0x102) = local_70;
      *(undefined1 *)(iVar4 + 0x103) = local_6e;
      *(undefined4 *)(iVar4 + 0x104) = local_78;
      *(undefined4 *)(iVar4 + 0x108) = local_74;
      *(undefined2 *)(iVar4 + 0x3c) = (undefined2)local_50;
      *(short *)(iVar4 + 0x110) = (short)local_48;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(unaff_ESI + 0x20);
      *(int *)(iVar3 + 0x24) = iVar4;
      *(undefined2 *)(iVar3 + 0x30) = *unaff_ESI;
      if (*(char *)(iVar4 + 0x40) != '\x01') {
        FUN_008f03dd();
      }
      FUN_008f0d69();
    }
    else {
      FUN_008f6aa3(iVar3);
      FUN_008f6a18(iVar4);
      if (local_48 != 0) {
        FUN_008f6bdd(local_48);
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_40 + 0x3c));
  return;
}

