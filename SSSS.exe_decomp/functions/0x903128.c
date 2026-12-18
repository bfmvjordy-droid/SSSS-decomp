// rea decompile_all
// name: FUN_00903128
// address: 0x903128
// body: available
// range: 0x903128-0x9032e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00903128(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  
  FUN_00902ae5();
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  FUN_0099e9be(*(undefined4 *)(param_1 + 0x38));
  iVar3 = FUN_0099eaba(*(undefined4 *)(param_1 + 0x38));
  if (iVar3 == 0) {
    FUN_0099e8a0(*(undefined4 *)(param_1 + 0x38));
    FUN_0099e9be(*(undefined4 *)(param_1 + 0x38));
    iVar3 = FUN_0099eaba(*(undefined4 *)(param_1 + 0x38));
  }
  iVar4 = FUN_0090301f();
  if (iVar4 == 1) {
    return;
  }
  if (iVar3 != 2) {
    return;
  }
  lVar7 = FUN_0099e94f(*(undefined4 *)(param_1 + 0x38));
  iVar3 = (int)((ulonglong)lVar7 >> 0x20);
  uVar6 = (uint)lVar7;
  if ((lVar7 < 0x100000000) && (lVar7 < 0)) {
    iVar3 = *(int *)(param_1 + 0x9c);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xb4);
      pcVar8 = "E09031601B:Failed to get file size.(id:%d)";
    }
    else {
      pcVar8 = "E09012001B:Failed to get file size.(path:%s)";
    }
    FUN_0091ebd3(0,pcVar8,iVar3);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xa8);
    uVar2 = *(uint *)(param_1 + 0xac);
    if ((uVar1 & uVar2) == 0xffffffff) {
      uVar5 = uVar6 - *(uint *)(param_1 + 0xa0);
      *(uint *)(param_1 + 0xac) =
           (iVar3 - *(int *)(param_1 + 0xa4)) - (uint)(uVar6 < *(uint *)(param_1 + 0xa0));
    }
    else {
      uVar5 = uVar6 - *(uint *)(param_1 + 0xa0);
      uVar6 = (iVar3 - *(int *)(param_1 + 0xa4)) - (uint)(uVar6 < *(uint *)(param_1 + 0xa0));
      if (((int)uVar2 <= (int)uVar6) && (((int)uVar2 < (int)uVar6 || (uVar1 < uVar5)))) {
        uVar5 = uVar1;
        uVar6 = uVar2;
      }
      *(uint *)(param_1 + 0xac) = uVar6;
    }
    *(uint *)(param_1 + 0xa8) = uVar5;
    if ((0 < *(int *)(param_1 + 0xac)) || (-1 < *(int *)(param_1 + 0xac))) {
      if (*(int *)(param_1 + 0xbc) != 0) {
        FUN_00902559(param_1);
      }
      if (*(int *)(param_1 + 0xc0) == 0) {
        if (*(int *)(param_1 + 200) == 0) {
          iVar3 = FUN_008d830e();
          if (iVar3 == 0) {
            FUN_0091ebbb(0,"E2009062502:have to create D-BAS for streaming player.");
          }
          else {
            iVar4 = FUN_008d939f(iVar3,param_1);
            if (iVar4 != 0) {
              *(int *)(param_1 + 200) = iVar3;
              goto LAB_009032d7;
            }
          }
          goto LAB_009032c1;
        }
      }
      else {
        FUN_009182da(*(int *)(param_1 + 0xc0),param_1 + 0x3c);
      }
LAB_009032d7:
      FUN_00902b6e();
      return;
    }
    iVar3 = *(int *)(param_1 + 0x9c);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xb4);
      pcVar8 = "E09031602B:Specified offset is invalid.(id:%d, offset:%lld)";
    }
    else {
      pcVar8 = "E09012006B:Specified offset is invalid.(path:%s, offset:%lld)";
    }
    FUN_0091ebed(0,pcVar8,iVar3,*(undefined4 *)(param_1 + 0xa0));
  }
LAB_009032c1:
  FUN_00902d7a();
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return;
}

