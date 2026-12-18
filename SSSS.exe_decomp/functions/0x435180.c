// rea decompile_all
// name: FUN_00435180
// address: 0x435180
// body: available
// range: 0x435180-0x4353a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00435180(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  void *_Dst;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_c;
  undefined4 *local_8;
  
  puVar2 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (in_EAX == 1) {
    if ((short *)param_1[3] == (short *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = ((*(short *)param_1[3] * 4 + 0x2bU & 0xfffffff0) + 6) * 0x10;
    }
    iVar7 = 2;
    local_8 = (undefined4 *)0x2;
    if (param_1[5] == 0) {
      local_8 = (undefined4 *)0x1;
      iVar7 = 1;
    }
    uVar6 = iVar3 + 0x150 + iVar7 * 0x50;
    if (uVar6 < 0x10) {
      uVar8 = 0x10;
    }
    else {
      uVar8 = uVar6;
    }
    if (DAT_026b5e20 == 0) {
      piVar4 = malloc(uVar8 + 0x20);
      if (piVar4 == (int *)0x0) {
        _Dst = (void *)0x0;
      }
      else {
        iVar3 = ((int)piVar4 + 0x1fU & 0xfffffff0) - (int)(piVar4 + 4);
        *piVar4 = -uVar8;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = iVar3;
        _Dst = (void *)(iVar3 + 0x10 + (int)piVar4);
        *(int *)((int)_Dst + -4) = iVar3;
      }
    }
    else {
      _Dst = (void *)(*DAT_026b62ec)(uVar8,0x10,0,0xffffffff,0);
    }
    param_1[6] = _Dst;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,uVar6);
      iVar3 = param_1[6];
      if (local_8 != (undefined4 *)0x0) {
        puVar1 = param_1 + 7;
        local_c = (int)local_8;
        param_1 = (undefined4 *)iVar3;
        local_8 = puVar1;
        do {
          uVar5 = FUN_00437150();
          iVar3 = (int)param_1 + 0x50;
          *local_8 = uVar5;
          local_8 = local_8 + 1;
          local_c = local_c + -1;
          param_1 = (undefined4 *)iVar3;
        } while (local_c != 0);
      }
      puVar2[9] = iVar3;
      if ((short *)puVar2[3] != (short *)0x0) {
        if (iVar3 + 0x150 == 0) {
          uVar6 = ((*(short *)puVar2[3] * 4 + 0x2bU & 0xfffffff0) + 6) * 0x10;
          if (uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          if (DAT_026b5e20 == 0) {
            iVar3 = FUN_00401290();
          }
          else {
            iVar3 = (*DAT_026b62ec)(uVar6,0x10,0,0xffffffff,0);
          }
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_00497b00(iVar3);
          }
        }
        else {
          uVar5 = FUN_00497b00(iVar3 + 0x150);
        }
        puVar2[10] = uVar5;
      }
      puVar2[0x13] = 0;
      puVar2[0xb] = puVar2[7];
    }
    puVar2[0xc] = 1;
    return puVar2;
  }
  if (in_EAX == 2) {
    FUN_00436420(param_1,1);
    param_1[0xc] = 2;
    return param_1;
  }
  param_1[0xc] = 0xffffffff;
  return param_1;
}

