// rea decompile_all
// name: FUN_0099e6b1
// address: 0x99e6b1
// body: available
// range: 0x99e6b1-0x99e7de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099e6b1(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  int local_34 [10];
  undefined *local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_34 + 0xc);
  _DAT_0229fa88 = "\nCRI File System/PCx86 Ver.2.69.00 Build:Feb  6 2015 20:33:24\n";
  if (param_1 == (int *)0x0) {
    local_34[1] = 0;
    local_34[2] = 0x10;
    local_34[3] = 0x10;
    local_34[4] = 2;
    local_34[5] = 0x10;
    local_34[6] = 0;
    local_34[7] = 0x10;
    local_34[8] = 0x10;
    local_34[9] = 0x100;
    local_c = &DAT_02690000;
    param_1 = local_34 + 1;
  }
  iVar4 = param_2;
  uVar3 = FUN_0099d4f5();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) goto LAB_0099e7d0;
  if (DAT_0229fa8c != 0) {
    FUN_0091ebbb(0,"E2008072813:criFs_Initialize function has been called twice.");
    uVar2 = extraout_EDX;
    goto LAB_0099e7d0;
  }
  DAT_0229fa8c = 1;
  FUN_0099dff3(param_1,local_34);
  if (-1 < local_34[0]) {
    if ((param_2 == 0) && (param_3 == 0)) {
      iVar1 = FUN_0099d967(local_34[0]);
      if (iVar1 != 0) {
        param_3 = local_34[0];
        DAT_0229fa90 = iVar1;
LAB_0099e7af:
        FUN_0091f2a8();
        uVar3 = FUN_0099e3a3(param_3);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        if ((int)uVar3 != 0) {
          FUN_0099e64a();
          uVar2 = extraout_EDX_01;
        }
        goto LAB_0099e7d0;
      }
      FUN_0091ec08(0,"E2009071602",0xfffffffd);
    }
    else {
      if (local_34[0] <= param_3) goto LAB_0099e7af;
      FUN_0091ebbb(0,"E2009071603:Insufficient buffer size.");
    }
  }
  FUN_0099e64a();
  uVar2 = extraout_EDX_00;
LAB_0099e7d0:
  __security_check_cookie(local_8 ^ (uint)(local_34 + 0xc),uVar2,iVar4);
  return;
}

