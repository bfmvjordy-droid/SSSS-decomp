// rea decompile_all
// name: FUN_008d2730
// address: 0x8d2730
// body: available
// range: 0x8d2730-0x8d2a05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d2730(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_40 [20];
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18 [5];
  
  local_18[4] = DAT_01ed6da0 ^ (uint)(local_18 + 5);
  local_28 = param_1;
  if (DAT_01ff3d58 < 1) {
    FUN_0091ec08(0,"E2012020821",0xfffffffa);
  }
  else {
    if (param_1 == (int *)0x0) {
      local_18[1] = 1;
      local_18[3] = 1;
      local_28 = local_18;
      local_18[0] = 0;
      local_18[2] = 0;
    }
    iVar1 = FUN_008d2697(local_28);
    if (-1 < iVar1) {
      if ((param_2 == 0) && (param_3 == 0)) {
        param_2 = FUN_008dd826(iVar1);
        param_3 = iVar1;
        local_20 = param_2;
      }
      else {
        local_20 = 0;
      }
      if ((param_2 == 0) || (param_3 < iVar1)) {
        FUN_0091ec08(0,"E2010021522",0xfffffffd);
      }
      else {
        FUN_0091f259(param_2,param_3);
        uVar4 = param_2 + 7U & 0xfffffff8;
        local_1c = FUN_008efa28();
        iVar1 = FUN_008efa47(uVar4 + 0x3f8,local_1c);
        *(int *)(uVar4 + 0x3d8) = iVar1;
        if (iVar1 == 0) {
          pcVar5 = "E2011020411:Failed to create CriAtomExRngHn";
        }
        else {
          iVar1 = uVar4 + 0x3f8 + local_1c;
          iVar2 = FUN_008efa47(iVar1,local_1c);
          *(int *)(uVar4 + 0x3dc) = iVar2;
          if (iVar2 != 0) {
            iVar1 = iVar1 + local_1c;
            local_24 = FUN_008db232();
            uVar3 = FUN_008efa8f(local_24,0,0x7fffffff);
            FUN_008efab3(*(undefined4 *)(uVar4 + 0x3d8),uVar3);
            uVar3 = FUN_008efa8f(local_24,0,0x7fffffff);
            FUN_008efab3(*(undefined4 *)(uVar4 + 0x3dc),uVar3);
            local_2c = *(undefined4 *)(uVar4 + 0x3dc);
            iVar2 = FUN_008e4467(&local_2c,uVar4 + 0xc);
            *(int *)(uVar4 + 0x58) = iVar2;
            *(bool *)(iVar2 + 0x2d) = *local_28 == 1;
            local_24 = local_28[2];
            if (local_24 < 1) {
              local_24 = 0;
            }
            if (local_24 == 0) {
              local_1c = 0;
            }
            else {
              local_1c = local_28[1];
            }
            *(int *)(uVar4 + 0x70) = iVar1;
            iVar1 = iVar1 + local_1c * 4;
            iVar2 = 0;
            if (0 < local_1c) {
              do {
                *(int *)(*(int *)(uVar4 + 0x70) + iVar2 * 4) = iVar1;
                iVar1 = iVar1 + (local_24 + 8 + (local_24 + 8 >> 0x1f & 7U) & 0xfffffff8);
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_1c);
            }
            uVar3 = FUN_008f39e8(uVar4 + 0xac,0x2f4);
            *(undefined4 *)(uVar4 + 0xa8) = uVar3;
            FUN_0091f259(local_40,0x14);
            uVar3 = FUN_008efb1e(local_40);
            *(undefined4 *)(uVar4 + 0x88) = uVar3;
            *(int *)(uVar4 + 0x3d0) = local_20;
            *(int *)(uVar4 + 0x84) = iVar1;
            iVar1 = 0x7fff;
            if (local_1c < 0x7fff) {
              iVar1 = local_1c;
            }
            *(short *)(uVar4 + 0x6a) = (short)iVar1;
            *(int *)(uVar4 + 0x6c) = local_24;
            iVar1 = local_28[3];
            *(undefined4 *)(uVar4 + 0x60) = 0xffffffff;
            *(undefined4 *)(uVar4 + 0x94) = 0xffffffff;
            *(undefined4 *)(uVar4 + 0x3a4) = 0xffffffff;
            *(char *)(uVar4 + 0x9b) = (char)iVar1;
            *(undefined4 *)(uVar4 + 0x5c) = 1;
            *(uint *)(uVar4 + 100) = *(uint *)(uVar4 + 100) & 0xc2f0bb80 | 0x200bb80;
            *(undefined2 *)(uVar4 + 0x68) = 0;
            *(undefined4 *)(uVar4 + 0x8c) = 0;
            *(undefined4 *)(uVar4 + 0x90) = 0;
            *(undefined4 *)(uVar4 + 0x9c) = 0;
            *(undefined4 *)(uVar4 + 0xa0) = 0;
            *(undefined4 *)(uVar4 + 0xa4) = 0;
            *(undefined4 *)(uVar4 + 4) = 0;
            *(uint *)uVar4 = uVar4;
            *(undefined4 *)(uVar4 + 0x3ec) = 0;
            *(undefined4 *)(uVar4 + 0x3f4) = 0;
            *(uint *)(uVar4 + 0x3f0) = uVar4;
            thunk_FUN_008db20c();
            if (DAT_01ff3d60 == 0) {
              DAT_01ff3d5c = uVar4;
            }
            else {
              *(undefined4 *)(uVar4 + 4) = 0;
              *(uint *)(DAT_01ff3d60 + 4) = uVar4;
            }
            _DAT_01ff3d64 = _DAT_01ff3d64 + 1;
            DAT_01ff3d60 = uVar4;
            thunk_FUN_008db21f();
            goto LAB_008d29f8;
          }
          pcVar5 = "E2011020417:Failed to create CriAtomExRngHn";
        }
        FUN_0091ebbb(0,pcVar5);
      }
      if (local_20 != 0) {
        FUN_008dd854(local_20);
      }
    }
  }
LAB_008d29f8:
  __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return;
}

