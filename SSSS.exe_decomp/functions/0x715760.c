// rea decompile_all
// name: FUN_00715760
// address: 0x715760
// body: available
// range: 0x715760-0x7159a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00715760(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00607c90();
  puVar2 = (undefined4 *)FUN_005141c0();
  iVar3 = FUN_005ef150();
  thunk_FUN_005bc7f0();
  FUN_00767720();
  if (iVar3 != 0) {
    cVar1 = FUN_005ef130();
    if (cVar1 != '\0') {
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(9);
      return;
    }
    iVar3 = FUN_00714c20();
    if (iVar3 == 0) {
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(2);
      return;
    }
    iVar3 = FUN_00714c20();
    if (iVar3 == 1) {
      FUN_00549060();
      FUN_00505f00();
      uVar4 = FUN_00714c10();
      *puVar2 = uVar4;
      FUN_006ae280(1);
      FUN_006ae290(0xffffffff);
      puVar2[2] = 4;
      uVar4 = FUN_005e7360();
      puVar2[1] = uVar4;
      uVar4 = FUN_00547200(0);
      FUN_00505f50(0,uVar4);
      uVar4 = FUN_00547200(1);
      FUN_00505f50(1,uVar4);
      uVar4 = FUN_00547230(0);
      FUN_00505f70(0,uVar4);
      uVar4 = FUN_00547230(1);
      FUN_00505f70(1,uVar4);
      uVar4 = FUN_00547260(0);
      FUN_00505f90(0,uVar4);
      uVar4 = FUN_00547260(1);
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
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(0x12);
    }
  }
  return;
}

