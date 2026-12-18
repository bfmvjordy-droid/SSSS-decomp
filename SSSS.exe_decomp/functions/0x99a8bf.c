// rea decompile_all
// name: FUN_0099a8bf
// address: 0x99a8bf
// body: available
// range: 0x99a8bf-0x99aa91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099a8bf(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  char *_Str;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [12];
  undefined4 local_44;
  undefined4 local_38;
  undefined1 local_30 [32];
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  local_5c = param_1;
  local_54 = param_4;
  local_60 = 0;
  local_58 = 0;
  if ((param_2 == 0) || (param_5 == (int *)0x0)) {
    FUN_0091ec08(0,"E2008112501",0xfffffffe);
  }
  else {
    *param_5 = -1;
    FUN_0099d883(0,local_50);
    iVar1 = FUN_0099f8b5(local_38,local_44);
    if (param_4 < iVar1 + 0x438) {
      if (DAT_0229fa38 == 0) {
        FUN_0091ebbb(0,"E2008112502:the worksize is not enough.");
        goto LAB_0099aa83;
      }
      if (param_4 < 0x438) {
        param_3 = 0;
      }
    }
    if (param_3 == 0) {
      local_54 = 0x438;
      param_3 = FUN_0099700d(0x438);
      if (param_3 == 0) goto LAB_0099aa83;
      local_58 = param_3;
    }
    FUN_0099a665(local_5c,param_2,local_30,&local_60);
    _Str = (char *)(param_3 + 0x1fU & 0xffffffe0);
    FUN_0099792f(param_2,local_60,_Str,0x208);
    sVar2 = strlen(_Str);
    uVar4 = (uint)(_Str + sVar2 + 0x20) & 0xffffffe0;
    local_54 = local_54 + (param_3 - (uVar4 + 0x1c0));
    iVar1 = FUN_00997970(local_10);
    if (iVar1 == 3) {
      local_10 = 0;
    }
    FUN_009a07a4(uVar4,uVar4 + 0x1c0,local_54);
    FUN_0099fdd9(uVar4,1);
    iVar1 = FUN_009a0ea2(uVar4,_Str,local_30);
    if (iVar1 == 0) {
      FUN_0099704e(local_58);
    }
    else {
      while( true ) {
        do {
          iVar1 = FUN_009a0923(uVar4);
        } while (iVar1 != 0);
        iVar1 = FUN_0099fda9(uVar4);
        if ((iVar1 == 0x1a) || (iVar1 < 0)) break;
        FUN_0099d61a();
        FUN_0091f002(1);
      }
      iVar3 = FUN_0099f8b5(*(undefined4 *)(uVar4 + 400),*(undefined4 *)(uVar4 + 0x194));
      iVar1 = FUN_0099fdea(uVar4);
      if (iVar1 <= iVar3) {
        iVar1 = iVar3;
      }
      *param_5 = iVar1 + 0x438;
      FUN_0099f887(uVar4);
      FUN_0099704e(local_58);
    }
  }
LAB_0099aa83:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

