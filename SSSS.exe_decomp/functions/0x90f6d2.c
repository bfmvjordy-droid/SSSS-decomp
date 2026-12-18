// rea decompile_all
// name: FUN_0090f6d2
// address: 0x90f6d2
// body: available
// range: 0x90f6d2-0x90f934 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090f6d2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 *in_EDX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int iVar5;
  void *_Dst;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if ((param_1 == 0) && (in_ECX == 0)) {
    uVar2 = FUN_0090f630();
    param_1 = FUN_008dd826(uVar2);
    local_28 = param_1;
  }
  else {
    local_28 = 0;
  }
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2012061840",0xfffffffd);
    uVar4 = extraout_EDX;
  }
  else {
    local_24 = in_EDX[4] & 7;
    local_20 = (int)in_EDX[4] >> 3 & 3;
    puVar6 = (undefined4 *)(param_1 + 7U & 0xfffffff8);
    FUN_0091f259(puVar6,0x68);
    puVar6[0x14] = local_28;
    local_1c = *in_EDX;
    local_18 = in_EDX[2];
    local_14 = in_EDX[3];
    local_c = local_20;
    local_10 = 0x20002;
    local_20 = FUN_0090b036(local_24,&local_1c);
    iVar3 = FUN_0090b070(local_24,&local_1c,puVar6 + 0x1a,local_20);
    puVar6[1] = iVar3;
    if (iVar3 == 0) {
      pcVar7 = "E2011042801:Failed to create output voice of ASR.";
    }
    else {
      iVar5 = (int)(puVar6 + 0x1a) + local_20;
      FUN_008e60bc();
      local_3c = in_EDX[2];
      local_30 = 0;
      local_38 = in_EDX[3];
      local_34 = 8;
      local_20 = FUN_008e5c7b(&local_3c);
      uVar2 = FUN_008e62b8(&local_3c,iVar5,local_20);
      iVar5 = iVar5 + local_20;
      *puVar6 = uVar2;
      iVar3 = (**(code **)(*(int *)puVar6[1] + 0x20))
                        (((int *)puVar6[1])[1],in_EDX[2],0xffffffff,in_EDX[6]);
      if (iVar3 != 0) {
        (**(code **)(*(int *)puVar6[1] + 0x48))(((int *)puVar6[1])[1],in_EDX[3]);
        uVar2 = FUN_009215d9(puVar6 + 2);
        puVar6[0x10] = uVar2;
        FUN_00e6bbf0();
        local_20 = FUN_0090f574(in_EDX[4]);
        _Dst = (void *)(local_20 * 0x38 + 0xf + iVar5 & 0xfffffff0);
        local_2c = iVar5;
        memset(_Dst,0,in_EDX[2] * local_20 * 0x400);
        if (0 < (int)local_20) {
          local_28 = local_2c;
          do {
            local_2c = FUN_009216fc(local_28);
            local_24 = 0;
            if (0 < (int)in_EDX[2]) {
              do {
                FUN_00921742(local_2c,local_24,_Dst);
                _Dst = (void *)((int)_Dst + 0x400);
                local_24 = local_24 + 1;
              } while ((int)local_24 < (int)in_EDX[2]);
            }
            *(undefined4 *)(local_2c + 4) = puVar6[0x10];
            *(undefined1 *)(local_2c + 8) = 0;
            FUN_0092164a(puVar6[0x10],0,local_2c);
            local_28 = local_28 + 0x38;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
        }
        uVar2 = FUN_009215f1(puVar6[0x10],0);
        FUN_00921783(uVar2,0x400);
        iVar3 = (**(code **)(*(int *)puVar6[1] + 0x34))(((int *)puVar6[1])[1],uVar2);
        if (iVar3 != 0) {
          FUN_00921621(puVar6[0x10],iVar3);
        }
        uVar4 = FUN_00e6bc26();
        uVar1 = ((uint)in_EDX[3] / uVar4) * 0x69;
        uVar4 = uVar1 % 100;
        puVar6[0x11] = uVar1 / 100 + 0x1f & 0xffffffe0;
        goto LAB_0090f928;
      }
      pcVar7 = "E2013101600:Failed to setup output voice of ASR.";
    }
    FUN_0091ebbb(0,pcVar7);
    FUN_0090f416();
    uVar4 = extraout_EDX_00;
  }
LAB_0090f928:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U,uVar4);
  return;
}

