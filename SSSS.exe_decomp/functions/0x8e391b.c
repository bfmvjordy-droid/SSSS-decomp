// rea decompile_all
// name: FUN_008e391b
// address: 0x8e391b
// body: available
// range: 0x8e391b-0x8e3a39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e391b(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_38;
  ushort local_34;
  undefined4 local_32;
  undefined1 local_1c [8];
  undefined1 *local_14;
  short local_10;
  ushort local_c [4];
  
  iVar2 = DAT_01ff3f68;
  param_2[3] = 0xffffffff;
  param_2[4] = 0x3f800000;
  if ((param_1 & 0xffff) < *(uint *)(iVar2 + 0x534)) {
    FUN_00906b46(iVar2 + 0x504,param_1,&local_38);
    local_10 = -1;
    local_14 = &DAT_019f0ff4;
    iVar2 = 0;
    if (*(short *)(DAT_01ff3f68 + 0x534) != 0) {
      do {
        FUN_00906c76(DAT_01ff3f68 + 0x55c,iVar2,&local_14);
        if (local_10 == (short)param_1) break;
        iVar2 = iVar2 + 1;
      } while ((ushort)iVar2 < *(ushort *)(DAT_01ff3f68 + 0x534));
    }
    local_c[2] = 0;
    local_c[3] = 0;
    local_c[0] = 0;
    local_c[1] = 0xffff;
    if ((short)local_32 != -1) {
      thunk_FUN_008db20c();
      FUN_008e2993(local_32,local_1c);
      iVar2 = FUN_0090a2ae();
      if (iVar2 != 0) {
        FUN_00907e84(*(undefined4 *)(iVar2 + 0xc),local_1c,0,local_c,0,3);
        FUN_008e9458(*(undefined4 *)(iVar2 + 0xc),param_2 + 4,0);
        FUN_0090a30c(iVar2);
      }
      thunk_FUN_008db21f();
    }
    *param_2 = (uint)local_34;
    param_2[1] = local_38;
    param_2[2] = (uint)local_14;
    if (local_c[0] != 0) {
      param_2[3] = (uint)local_c[0];
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

