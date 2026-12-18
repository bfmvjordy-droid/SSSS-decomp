// rea decompile_all
// name: FUN_0055bcc0
// address: 0x55bcc0
// body: available
// range: 0x55bcc0-0x55bfb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055bcc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [36];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = FUN_00607c90();
  local_c = FUN_00725000();
  local_10 = FUN_00725010();
  if (*(int *)(in_ECX + 0x1ac) == 0) {
    *(int *)(in_ECX + 0x1b8) = param_3;
    if ((*(int *)(in_ECX + 0x164) != 0) && (param_3 == 0)) {
      FUN_00554a80(param_2);
      FUN_00554b50(0);
    }
    if (*(int *)(in_ECX + 0x168) != 0) {
      FUN_00555f90();
      iVar1 = FUN_00601c90();
      if (iVar1 != 0) {
        FUN_00601d40(local_34);
        FUN_0055bb40(local_34);
        iVar1 = FUN_00601cf0();
        if (iVar1 != 0) {
          iVar1 = FUN_00669980();
          param_3 = FUN_00669990();
          iVar2 = FUN_00601c90();
          if (iVar2 == 1) {
            FUN_00663260();
            iVar2 = FUN_00661ea0();
            if (iVar2 == 1) {
              FUN_00663260();
              iVar2 = FUN_00661eb0();
              if (iVar2 != 0) {
                param_3 = local_10;
                iVar1 = local_c;
              }
            }
          }
          uVar3 = *(undefined4 *)(&DAT_0116de70 + param_3 * 4);
          uVar5 = 0xffffffff;
          FUN_00547b90(uVar3,0xffffffff);
          uVar5 = FUN_007dedb0(uVar3,uVar5);
          uVar3 = *(undefined4 *)(&DAT_0116da78 + iVar1 * 4);
          uVar4 = 0xffffffff;
          FUN_00547b90(uVar3,0xffffffff,uVar5);
          uVar3 = FUN_007dedb0(uVar3,uVar4);
          FUN_00559ed0(uVar3,uVar5);
        }
      }
    }
    if ((*(int *)(in_ECX + 0x16c) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
      FUN_00555f90();
      iVar1 = FUN_00601c90();
      if (iVar1 != 0) {
        FUN_00601d70(local_34);
        FUN_0055bb40(local_34);
        iVar1 = FUN_00601d00();
        if (iVar1 != 0) {
          iVar1 = FUN_00669980();
          param_3 = FUN_00669990();
          iVar2 = FUN_00601c90();
          if (iVar2 == 1) {
            FUN_00663260();
            iVar2 = FUN_00661ea0();
            if (iVar2 == 1) {
              FUN_00663260();
              iVar2 = FUN_00661eb0();
              if (iVar2 != 1) {
                param_3 = local_10;
                iVar1 = local_c;
              }
            }
            uVar3 = *(undefined4 *)(&DAT_0116da78 + iVar1 * 4);
            uVar5 = 0xffffffff;
            FUN_00547b90(uVar3,0xffffffff);
            uVar5 = FUN_007dedb0(uVar3,uVar5);
            uVar3 = *(undefined4 *)(&DAT_0116de70 + param_3 * 4);
            uVar4 = 0xffffffff;
            FUN_00547b90(uVar3,0xffffffff,uVar5);
            uVar3 = FUN_007dedb0(uVar3,uVar4);
            FUN_00559ed0(uVar3,uVar5);
          }
        }
      }
    }
    if ((*(int *)(in_ECX + 0x170) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
      FUN_00556df0();
    }
    if ((*(int *)(in_ECX + 0x174) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
      FUN_00556df0();
    }
    if ((*(int *)(in_ECX + 0x178) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
      FUN_00553500(param_1);
    }
    if ((*(int *)(in_ECX + 0x17c) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
      FUN_00553500(param_1);
    }
    iVar1 = FUN_00526ec0();
    if (iVar1 == 1) {
      if ((*(int *)(in_ECX + 0x184) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
        thunk_FUN_00557f50();
      }
      if ((*(int *)(in_ECX + 0x188) != 0) && (*(int *)(in_ECX + 0x1b8) == 0)) {
        thunk_FUN_00557f50();
      }
    }
    *(undefined4 *)(in_ECX + 0x1bc) = 0;
    *(undefined4 *)(in_ECX + 0x1c0) = 0;
    *(undefined4 *)(in_ECX + 0x1ac) = 1;
    *(undefined4 *)(in_ECX + 0x1b4) = 1;
  }
  return;
}

