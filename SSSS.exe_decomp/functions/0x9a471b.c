// rea decompile_all
// name: FUN_009a471b
// address: 0x9a471b
// body: available
// range: 0x9a471b-0x9a487c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_009a471b(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_009a4424();
  if (iVar1 == 0) {
    FUN_0091ec08(0,"E2008072382",0xfffffffe);
    return 0xfffffffe;
  }
  if ((param_2 == 0) && (*(int *)(iVar1 + 0x158) == 0)) {
    pcVar4 = "E2008072383:buffer is NULL.";
LAB_009a475b:
    *(undefined4 *)(iVar1 + 0x120) = 3;
  }
  else {
    if (((*(int *)(iVar1 + 0x158) != 0) || (*(int *)(iVar1 + 0x11c) < param_4)) ||
       ((*(int *)(iVar1 + 0x11c) <= param_4 && (*(uint *)(iVar1 + 0x118) <= param_3)))) {
      if ((*(int *)(iVar1 + 0x168) != 0) || (*(int *)(iVar1 + 0x120) == 1)) {
        pcVar4 = "W2009052900:This groupLoader is not appropriative(last groupload finished yet).";
        uVar3 = 1;
        goto LAB_009a486e;
      }
      if (*(int *)(iVar1 + 0x158) != 0) {
        param_2 = 0;
      }
      if (0 < *(int *)(iVar1 + 0x1d0)) {
        *(undefined4 *)(iVar1 + 0x154) = 1;
        *(undefined4 *)(iVar1 + 0x1d8) = 1;
LAB_009a4824:
        *(undefined4 *)(iVar1 + 0x13c) = param_5;
        *(int *)(iVar1 + 300) = param_2;
        *(undefined4 *)(iVar1 + 0x120) = 1;
        *(undefined4 *)(iVar1 + 0x140) = 0;
        *(undefined4 *)(iVar1 + 0x144) = 0;
        *(int *)(iVar1 + 0x138) = param_6;
        *(uint *)(iVar1 + 0x130) = param_3;
        *(undefined4 *)(iVar1 + 0x124) = 0;
        *(undefined4 *)(iVar1 + 0x128) = 0;
        return 0;
      }
      iVar2 = FUN_009a0017(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10c),
                           *(undefined4 *)(iVar1 + 0x110),param_2,param_5,param_6,0,
                           *(undefined4 *)(iVar1 + 0x1cc));
      *(int *)(iVar1 + 0x134) = iVar2;
      if (iVar2 < 1) {
        pcVar4 = "E2008072384:Number of loading files is zero.";
      }
      else {
        if (iVar2 <= param_6) {
          *(undefined4 *)(iVar1 + 0x154) = 2;
          goto LAB_009a4824;
        }
        pcVar4 = "E2008072385:Too less GroupFileInfo structs.";
      }
      goto LAB_009a475b;
    }
    pcVar4 = "E2011030802:buffer size is smaller than gourp data size.";
  }
  uVar3 = 0;
LAB_009a486e:
  FUN_0091ebbb(uVar3,pcVar4);
  return 0xffffffff;
}

