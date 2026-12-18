// rea decompile_all
// name: FUN_008dd4db
// address: 0x8dd4db
// body: available
// range: 0x8dd4db-0x8dd6e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dd4db(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  local_1c = param_1;
  local_18 = param_2;
  FUN_008dc9e1();
  if (DAT_01ff3e94 != 0xffffffff) {
    if (DAT_01ff3e7c == (int *)0x0) {
      HVar1 = CoInitializeEx((LPVOID)0x0,0);
      if ((HVar1 == 0) || (HVar1 == 1)) {
        DAT_01ff3ea8 = 1;
      }
      iVar2 = FUN_004b4440(&DAT_01ff3e78,0,0xffffffff);
      if (iVar2 < 0) {
        pcVar5 = 
        "E2009042301:Failed to create XAudio2 object. (HRESULT = 0x%08X) The version of DirectX SDK might be different from Atom library\'s."
        ;
        uVar4 = 0;
      }
      else {
        iVar2 = (**(code **)(*DAT_01ff3e78 + 0x18))(DAT_01ff3e78,&PTR_vftable_01b03a18);
        if (-1 < iVar2) {
          DAT_01ff3e84 = 1;
          goto LAB_008dd581;
        }
        pcVar5 = "W2012032150:Failed to register callback. (HRESULT = 0x%08X).";
        uVar4 = 1;
      }
      FUN_0091ebd3(uVar4,pcVar5,iVar2);
    }
    else {
      DAT_01ff3e78 = DAT_01ff3e7c;
      (**(code **)(*DAT_01ff3e7c + 4))(DAT_01ff3e7c);
    }
  }
LAB_008dd581:
  if (DAT_01ff3e78 == (int *)0x0) goto LAB_008dd626;
  iVar2 = (**(code **)(*DAT_01ff3e78 + 0xc))(DAT_01ff3e78,&local_20);
  if (iVar2 < 0) {
    FUN_0091ebd3(1,"W2010122201:Failed to get device count. (HRESULT = 0x%08X).",iVar2);
  }
  if (local_20 == 0) {
    pcVar5 = "W2010122202:No sound devices are available.";
LAB_008dd5c8:
    FUN_0091ebbb(1,pcVar5);
    iVar2 = 1;
  }
  else if (local_20 <= DAT_01ff3e94) {
    pcVar5 = "W2010122203:Invalid device index.";
    goto LAB_008dd5c8;
  }
  if ((DAT_01ff3e78 != (int *)0x0) && (iVar2 == 0)) {
    puVar3 = DAT_01ff3e90;
    if (DAT_01ff3e90 == (undefined4 *)0x0) {
      iVar2 = (**(code **)(*DAT_01ff3e78 + 0x28))
                        (DAT_01ff3e78,&DAT_01ff3e8c,0,48000,0,DAT_01ff3e94,0);
      if (iVar2 < 0) {
        FUN_0091ebd3(0,
                     "E2009042302:Failed to create mastering voice. (HRESULT = 0x%08X) No sound devices might be available."
                     ,iVar2);
      }
      puVar3 = DAT_01ff3e8c;
    }
    DAT_01ff3e88 = puVar3;
  }
LAB_008dd626:
  if (DAT_01ff3e88 == (undefined4 *)0x0) {
    if (DAT_01ff3e94 != 0xffffffff) {
      FUN_0091ebbb(1,
                   "W2010122204:XAudio2 API is not available. Atom library operates without sound output."
                  );
    }
    DAT_01ff3ea4 = 1;
    iVar2 = FUN_0090bbd7();
    (**(code **)(iVar2 + 4))(local_1c,local_18,param_3);
    DAT_01ff3e98 = 8;
    FUN_0091f234(&PTR_FUN_01b03990,0x84,iVar2,0x84);
    PTR_FUN_01b03990 = FUN_008dc938;
    PTR_FUN_01b03994 = FUN_008dd4db;
    PTR_LAB_01b03998 = &LAB_008dc943;
    PTR_FUN_01b039a4 = FUN_008dd0f0;
  }
  else {
    (**(code **)*DAT_01ff3e88)(DAT_01ff3e88,local_14);
    DAT_01ff3e98 = local_10;
    FUN_0091f234(&PTR_FUN_01b03990,0x84,&PTR_FUN_0184b0e8,0x84);
  }
  DAT_01ff3e80 = 0;
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

