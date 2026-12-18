// rea decompile_all
// name: FUN_00752ed0
// address: 0x752ed0
// body: available
// range: 0x752ed0-0x753235 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00752ed0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_90 [64];
  undefined1 local_50 [16];
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  char local_11;
  
  FUN_00607c90();
  local_11 = *(int *)(param_1 + 0x144) == 1;
  FUN_00751d50(param_1);
  *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  if (local_11 == '\0') {
    iVar4 = FUN_005141d0();
    if (iVar4 == 0x13) {
      *(undefined4 *)(param_1 + 0x150) = 0x42480000;
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x8c);
      if (*(int *)(param_1 + 0xf0) == 0) {
        FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x168));
        FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x16c));
        *(undefined4 *)(param_1 + 0x80) = local_30;
        *(undefined4 *)(param_1 + 0x84) = local_2c;
        *(undefined4 *)(param_1 + 0x88) = local_28;
        *(undefined4 *)(param_1 + 0x8c) = local_24;
        puVar5 = (undefined4 *)FUN_0074f3b0(local_50,param_1,local_40,&local_30);
        local_3c = puVar5[1];
        uVar1 = puVar5[2];
        uVar2 = puVar5[3];
        *(undefined4 *)(param_1 + 0x90) = *puVar5;
        *(undefined4 *)(param_1 + 0x94) = local_3c;
        *(undefined4 *)(param_1 + 0x98) = uVar1;
        *(undefined4 *)(param_1 + 0x9c) = uVar2;
      }
      else {
        puVar5 = (undefined4 *)FUN_00519bb0();
        *(undefined4 *)(param_1 + 0x90) = *puVar5;
        *(undefined4 *)(param_1 + 0x94) = puVar5[1];
        *(undefined4 *)(param_1 + 0x98) = puVar5[2];
        *(undefined4 *)(param_1 + 0x9c) = puVar5[3];
      }
      if (*(int *)(param_1 + 0x100) != 0) {
        iVar4 = FUN_0062f780();
        if (iVar4 <= *(int *)(param_1 + 0x168)) {
          iVar4 = FUN_0062f780();
          *(int *)(param_1 + 0x168) = iVar4 + -1;
        }
        FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x168));
        local_18 = FUN_00429670();
        FUN_00429680(local_18);
        FUN_00429680(local_18);
        if ((*(byte *)(param_1 + 0x196) & 0x10) != 0) {
          FUN_00429db0(local_90,*(undefined4 *)(param_1 + 0x168));
          local_30 = *(undefined4 *)(param_1 + 0xd0);
          local_2c = *(undefined4 *)(param_1 + 0xd4);
          local_28 = *(undefined4 *)(param_1 + 0xd8);
          local_24 = *(undefined4 *)(param_1 + 0xdc);
          FUN_00413510(local_90);
          local_18 = FUN_00429670();
          FUN_00429680(local_18);
          FUN_00429680(local_18);
        }
      }
      if ((*(int *)(param_1 + 0xf0) != 0) && (iVar4 = FUN_0051bce0(), iVar4 == 0)) {
        FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x168));
        FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x16c));
        puVar5 = (undefined4 *)FUN_0074f3b0(local_50,param_1,&local_30,local_40);
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        uVar3 = puVar5[3];
        *(undefined4 *)(param_1 + 0x90) = *puVar5;
        *(undefined4 *)(param_1 + 0x94) = uVar1;
        *(undefined4 *)(param_1 + 0x98) = uVar2;
        *(undefined4 *)(param_1 + 0x9c) = uVar3;
        FUN_00751d50(param_1);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x100) != 0) {
      FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x168));
      FUN_004cfb30(local_40,*(undefined4 *)(param_1 + 0x16c));
      *(undefined4 *)(param_1 + 0x80) = local_30;
      *(undefined4 *)(param_1 + 0x84) = local_2c;
      *(undefined4 *)(param_1 + 0x88) = local_28;
      *(undefined4 *)(param_1 + 0x8c) = local_24;
      puVar5 = (undefined4 *)FUN_00413370(local_50,local_40);
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
      *(undefined4 *)(param_1 + 0x94) = puVar5[1];
      *(undefined4 *)(param_1 + 0x98) = puVar5[2];
      *(undefined4 *)(param_1 + 0x9c) = puVar5[3];
    }
    FUN_00751d50(param_1);
  }
  return;
}

