// rea decompile_all
// name: FUN_009a8de5
// address: 0x9a8de5
// body: available
// range: 0x9a8de5-0x9a8f1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a8de5(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *_Dst;
  code **ppcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 auStack_88 [7];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  code *local_44;
  int *local_40;
  code *local_3c;
  int *local_38;
  code *local_34;
  int *local_30;
  undefined4 local_18;
  int local_c;
  int *local_8;
  
  if (*param_2 == 0) {
LAB_009a8f16:
    uVar2 = 0;
  }
  else {
    local_c = ((int)(param_2[1] + 7 + (param_2[1] + 7 >> 0x1f & 7U)) >> 3) * 8 + 0x80;
    _Dst = (int *)(in_ECX + 7U & 0xfffffff8);
    piStack_60 = (int *)0x9a8e23;
    memset(_Dst,0,0x20);
    piVar5 = _Dst + 8;
    if ((param_2[2] == 0) || (param_2[2] == 1)) {
      local_c = local_c + 0x48;
      iVar1 = FUN_0091ee36();
      *_Dst = iVar1;
      if (iVar1 != 0) {
        piVar5 = _Dst + 0x1a;
        goto LAB_009a8e5b;
      }
    }
    else {
LAB_009a8e5b:
      if (param_2[2] == 0) {
        iVar1 = FUN_00928174();
        _Dst[3] = iVar1;
        if (iVar1 != 0) {
          local_8 = piVar5 + 0x12;
          piStack_60 = (int *)0x9a8e89;
          memset(&local_44,0,0x38);
          local_18 = 0;
          local_44 = FUN_009a88c6;
          local_40 = _Dst;
          local_34 = FUN_009a7f63;
          local_30 = _Dst;
          local_3c = FUN_009a7f52;
          local_38 = _Dst;
          ppcVar3 = &local_44;
          puVar4 = auStack_88;
          for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *ppcVar3;
            ppcVar3 = ppcVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          iVar1 = FUN_0091f4ac(local_8,0x9c);
          _Dst[2] = iVar1;
          if (iVar1 != 0) {
            local_8 = local_8 + 0x27;
            FUN_0091f3f9();
            piVar5 = local_8;
            goto LAB_009a8ee7;
          }
        }
      }
      else {
LAB_009a8ee7:
        FUN_00e70999();
        iStack_64 = *param_2;
        iStack_68 = local_c;
        uStack_6c = 0x9a8efd;
        piStack_60 = piVar5;
        iVar1 = FUN_00e70bda();
        _Dst[1] = iVar1;
        if (iVar1 != 0) {
          _Dst[5] = *param_2;
          _Dst[6] = param_2[1];
          _Dst[7] = param_2[2];
          *param_1 = _Dst;
          goto LAB_009a8f16;
        }
      }
    }
    FUN_009a8d4c();
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

