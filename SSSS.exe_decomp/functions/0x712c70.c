// rea decompile_all
// name: FUN_00712c70
// address: 0x712c70
// body: available
// range: 0x712c70-0x713021 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00712c70(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  puVar2 = (undefined4 *)FUN_005141c0();
  iVar3 = FUN_005ef150();
  thunk_FUN_005bc7f0();
  FUN_00767720();
  FUN_00767310();
  FUN_007670d0();
  FUN_00745290();
  FUN_00742330();
  FUN_00697510();
  FUN_00690d90();
  if (iVar3 != 0) {
    cVar1 = FUN_005ef130();
    if (cVar1 != '\0') {
      FUN_00602b10();
      FUN_0055d830(0);
      FUN_005eee20(9);
      return;
    }
    iVar3 = FUN_00711a80();
    if (iVar3 == 0) {
      FUN_005eee20(2);
      return;
    }
    FUN_00505f00();
    uVar4 = FUN_005e99b0();
    *puVar2 = uVar4;
    FUN_006ae280(1);
    FUN_006ae290(0xffffffff);
    puVar2[2] = 4;
    uVar4 = FUN_005e9950();
    puVar2[1] = uVar4;
    uVar4 = FUN_005e97a0();
    FUN_00505f50(0,uVar4);
    uVar4 = FUN_005e9870();
    FUN_00505f50(1,uVar4);
    uVar4 = FUN_00711cb0();
    FUN_00505f70(0,uVar4);
    uVar4 = FUN_005e98e0();
    FUN_00505f70(1,uVar4);
    uVar4 = FUN_00711cd0();
    FUN_00505f90(0,uVar4);
    uVar4 = FUN_005e98e0(0);
    uVar4 = FUN_005e9870(uVar4);
    uVar4 = FUN_00504c80(uVar4);
    FUN_00505f90(1,uVar4);
    FUN_00505fb0(0,0);
    FUN_00505fb0(1,1);
    FUN_00505fd0(0,0);
    FUN_00505fd0(1,8);
    puVar2[0xf] = "MNS_SIS.fev";
    FUN_006bf420();
    FUN_006bf450();
    FUN_006bf460();
    FUN_006bf430();
    FUN_006bf440();
    uVar4 = FUN_005e9760();
    FUN_00711c70(uVar4);
    uVar4 = FUN_005e9780();
    FUN_00711c80(uVar4);
    uVar4 = FUN_005b0690();
    uVar5 = 0x15;
    FUN_00506da0(0x15,uVar4);
    uVar4 = FUN_00506c10(uVar5);
    uVar4 = FUN_0053d940(uVar4);
    FUN_00711c60(uVar4);
    uVar4 = FUN_005b06d0();
    uVar4 = FUN_005b06c0(uVar4);
    uVar4 = FUN_005b06b0(uVar4);
    uVar4 = FUN_005b0690(uVar4);
    uVar5 = 0x15;
    FUN_00506da0(0x15,uVar4);
    uVar4 = FUN_00506c10(uVar5);
    iVar3 = FUN_0053da90(uVar4);
    if (iVar3 != 0) {
      FUN_00602020();
      FUN_00602060(*(undefined4 *)(iVar3 + 0x60));
      FUN_00711d00(*(undefined4 *)(iVar3 + 100));
      cVar1 = -1 < *(int *)(iVar3 + 0x20);
      if ((bool)cVar1) {
        FUN_006d2180(0,*(int *)(iVar3 + 0x20),0);
        FUN_00602080(0,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
      }
      if (-1 < *(int *)(iVar3 + 0x2c)) {
        FUN_006d2180(cVar1,*(int *)(iVar3 + 0x2c),0);
        FUN_00602080(cVar1,*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34));
        cVar1 = cVar1 + '\x01';
      }
      if (-1 < *(int *)(iVar3 + 0x38)) {
        FUN_006d2180(cVar1,*(int *)(iVar3 + 0x38),0);
        FUN_00602080(cVar1,*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x40));
        cVar1 = cVar1 + '\x01';
      }
      if (-1 < *(int *)(iVar3 + 0x44)) {
        FUN_006d2180(cVar1,*(int *)(iVar3 + 0x44),0);
        FUN_00602080(cVar1,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      }
      cVar1 = -1 < *(int *)(iVar3 + 0x14);
      if ((bool)cVar1) {
        FUN_006d21a0(0,*(int *)(iVar3 + 0x14));
      }
      if (-1 < *(int *)(iVar3 + 0x18)) {
        FUN_006d21a0(cVar1,*(int *)(iVar3 + 0x18));
        cVar1 = cVar1 + '\x01';
      }
      if (-1 < *(int *)(iVar3 + 0x1c)) {
        FUN_006d21a0(cVar1,*(int *)(iVar3 + 0x1c));
      }
      uVar4 = FUN_005e98e0(*(undefined4 *)(iVar3 + 0x68));
      uVar4 = FUN_005e9870(uVar4);
      uVar4 = FUN_00504c80(uVar4);
      FUN_00505f90(1,uVar4);
    }
    FUN_005eee20(0x12);
  }
  return;
}

