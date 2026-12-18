// rea decompile_all
// name: FUN_009a8a94
// address: 0x9a8a94
// body: available
// range: 0x9a8a94-0x9a8d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a8a94(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2013042610",0xfffffffe);
    return -2;
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0091ec08(0,"E2008091156",0xfffffffe);
    *(undefined4 *)(param_1 + 0x18) = 3;
    return -2;
  }
  iVar1 = FUN_0091f1e2(param_4);
  if (*(int *)(param_1 + 0x28) < iVar1 + 4) {
    FUN_0091ebbb(0,"E2014060350:Can not store path. (Increase max_path of CriFsConfig.)");
    iVar1 = -1;
  }
  else {
    lVar2 = __allrem(param_6,param_7,2,0);
    if (lVar2 == 0) {
      if ((*(int *)(param_1 + 0x18) == 1) || (*(int *)(param_1 + 0x18) == 3)) {
        FUN_0091ebbb(0,"E2008091160:criFsInstaller is BUSY or ERROR.");
        return -1;
      }
      if (param_5 == 0) {
        if (!(param_6 != 0 || param_7 != 0)) {
          if (*(int *)(param_1 + 0x34) == 0) {
            param_6 = 0x40000;
            param_7 = 0;
            param_5 = FUN_0099d967(0x40000);
            if (param_5 == 0) {
              FUN_0091ec08(0,"E2012062200",0xfffffffd);
              iVar1 = -3;
              goto LAB_009a8ae8;
            }
            *(undefined4 *)(param_1 + 0x34) = 1;
          }
          else {
            param_5 = *(int *)(param_1 + 0x30);
            param_6 = *(int *)(param_1 + 0x38);
            param_7 = *(int *)(param_1 + 0x3c);
          }
LAB_009a8bb3:
          *(int *)(param_1 + 0x30) = param_5;
          *(int *)(param_1 + 0x38) = param_6;
          *(int *)(param_1 + 0x3c) = param_7;
          FUN_0099bd70(*(undefined4 *)(param_1 + 8),FUN_009a8973,DAT_022a130c);
          FUN_0099bfc7(*(undefined4 *)(param_1 + 8),0);
          iVar1 = FUN_0099c9f1(*(undefined4 *)(param_1 + 8),param_2,param_3);
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0x18) = 3;
            *(undefined4 *)(param_1 + 0x50) = 6;
            return iVar1;
          }
          FUN_009a5ee2(*(undefined4 *)(param_1 + 0xc),FUN_009a8987,DAT_022a130c);
          FUN_009a622a(*(undefined4 *)(param_1 + 0xc),0);
          FUN_009a61fe(*(undefined4 *)(param_1 + 0xc),0);
          FUN_009a6256(*(undefined4 *)(param_1 + 0xc),0);
          FUN_0091f1fa(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),"%s.tmp",
                       param_4);
          iVar1 = FUN_009a6671(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x24));
          if (iVar1 == 0) {
            FUN_0091f178(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),param_4);
            iVar1 = FUN_009a6282(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28));
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x78) = 0;
              *(undefined4 *)(param_1 + 0x20) = 0;
              *(undefined4 *)(param_1 + 0x1c) = 1;
              *(undefined4 *)(param_1 + 0x40) = 0;
              *(undefined4 *)(param_1 + 0x44) = 0;
              *(undefined4 *)(param_1 + 0x48) = 0;
              *(undefined4 *)(param_1 + 0x4c) = 0;
              *(undefined4 *)(param_1 + 0x50) = 0;
              *(undefined4 *)(param_1 + 0x58) = 0;
              *(undefined4 *)(param_1 + 0x5c) = 0;
              *(undefined4 *)(param_1 + 0x60) = 0;
              *(undefined4 *)(param_1 + 100) = 0;
              *(undefined4 *)(param_1 + 0x68) = 0;
              *(undefined4 *)(param_1 + 0x70) = 0;
              *(undefined4 *)(param_1 + 0x74) = 0;
              *(undefined4 *)(param_1 + 0x7c) = 0;
              *(undefined4 *)(param_1 + 0x18) = 1;
              FUN_009a88a6();
              return 0;
            }
          }
          *(undefined4 *)(param_1 + 0x18) = 3;
          *(undefined4 *)(param_1 + 0x68) = 6;
          return iVar1;
        }
      }
      else if ((-1 < param_7) && ((0 < param_7 || (param_6 != 0)))) {
        if (*(int *)(param_1 + 0x34) == 1) {
          FUN_0099d995(*(undefined4 *)(param_1 + 0x30));
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
        goto LAB_009a8bb3;
      }
      FUN_0091ec08(0,"E2012062201",0xfffffffe);
    }
    else {
      FUN_0091ebbb(0,"E2008091752:buffer_size must be multiples of 2.");
    }
    iVar1 = -2;
  }
LAB_009a8ae8:
  *(undefined4 *)(param_1 + 0x18) = 3;
  return iVar1;
}

