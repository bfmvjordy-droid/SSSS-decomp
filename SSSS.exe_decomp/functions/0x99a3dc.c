// rea decompile_all
// name: FUN_0099a3dc
// address: 0x99a3dc
// body: available
// range: 0x99a3dc-0x99a5e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0099a3dc(undefined4 param_1,undefined4 param_2,int param_3,void *param_4,size_t param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *_Str;
  undefined4 *puVar8;
  undefined4 local_3c [8];
  undefined4 local_1c;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  iVar4 = FUN_00995d05();
  if (iVar4 == 0) {
    if ((param_3 == 0) || (param_6 == (undefined4 *)0x0)) {
      FUN_0091ec08(0,"E2008071620",0xfffffffe);
      return 0xfffffffe;
    }
    if (param_4 == (void *)0x0) {
      FUN_00996357(0);
      param_4 = (void *)FUN_0099700d(param_5);
      if (param_4 == (void *)0x0) {
        return 0xffffffff;
      }
      local_8 = param_4;
    }
    else if (param_5 < 0x438) {
      FUN_0091ebbb(0,
                   "E2008071621:The designate work size is too small.  To inquire about tha minimum size, use CriFsBinder_GetWorkSizeBindCpk function."
                  );
      return 0xfffffffe;
    }
    memset(param_4,0,param_5);
    iVar4 = FUN_00999258(param_1,param_3,param_4,local_8,4,2);
    local_c = iVar4;
    if (iVar4 == 0) {
      FUN_0099704e(local_8);
    }
    else {
      FUN_0099a33b(param_2,*(undefined4 *)(iVar4 + 0x24),param_7,&local_10,&local_14);
      _Str = (char *)(*(int *)(iVar4 + 0x3c) + 0x20fU & 0xffffffe0);
      FUN_0099792f(param_3,local_10,_Str,0x208);
      iVar1 = *(int *)(iVar4 + 0x3c);
      sVar5 = strlen(_Str);
      uVar6 = ((sVar5 + 0x20 & 0xffffffe0) - (int)param_4) + (iVar1 + 0x20fU & 0xffffffe0);
      if (uVar6 < 0x439) {
        uVar6 = 0x438;
      }
      puVar2 = *(undefined4 **)(iVar4 + 0x3c);
      puVar2[0x76] = _Str;
      local_10 = uVar6 + (int)param_4;
      puVar7 = local_3c;
      puVar8 = puVar2;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar2[0x7a] = 0;
      puVar2[0x79] = 0;
      if (local_14 == 1) {
        puVar2[0x79] = 2;
      }
      iVar4 = FUN_00997970(local_1c);
      if (iVar4 == 3) {
        puVar2[8] = 0;
      }
      uVar3 = DAT_0229f604;
      puVar2[0x77] = local_10;
      puVar2[0x78] = (int)param_4 + (param_5 - local_10);
      FUN_0091eebb(uVar3);
      FUN_009a07a4(puVar2 + 10,puVar2[0x77],puVar2[0x78]);
      FUN_0091ef07(DAT_0229f604);
      iVar4 = FUN_009a0ea2(puVar2 + 10,puVar2[0x76],puVar2);
      if (iVar4 != 0) {
        *param_6 = *(undefined4 *)(local_c + 0x14);
        return 0;
      }
      FUN_0091eebb(DAT_0229f604);
      FUN_00998f74();
      FUN_0091ef07(DAT_0229f604);
      FUN_0099704e(local_8);
    }
  }
  return 0xffffffff;
}

