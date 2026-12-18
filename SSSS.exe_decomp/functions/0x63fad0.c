// rea decompile_all
// name: FUN_0063fad0
// address: 0x63fad0
// body: available
// range: 0x63fad0-0x63fbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0063fad0(int param_1,undefined4 *param_2)

{
  int iVar1;
  size_t *psVar2;
  undefined4 uVar3;
  void *_Src;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t _Size;
  undefined1 local_30 [32];
  
  iVar1 = FUN_00617d50(param_1,*(undefined4 *)(param_1 + 4));
  iVar6 = 0;
  if ((iVar1 != 0) &&
     (psVar2 = (size_t *)FUN_006179c0(iVar1,*(undefined4 *)(iVar1 + 4)), psVar2 != (size_t *)0x0)) {
    uVar3 = FUN_0061b4f0(psVar2,psVar2[3]);
    _Size = *psVar2;
    _Src = (void *)FUN_00619930(psVar2,psVar2[1]);
    memcpy(local_30,_Src,_Size);
    iVar1 = FUN_0061ba00(0x30);
    if (iVar1 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0061be50(local_30,uVar3,psVar2[2],psVar2[4]);
    }
  }
  piVar4 = (int *)FUN_0063ddc0();
  if (*piVar4 == -1) {
    uVar3 = 0xffffffff;
    puVar5 = param_2;
  }
  else {
    puVar5 = (undefined4 *)FUN_0063ddc0();
    uVar3 = *puVar5;
    puVar5 = (undefined4 *)0x0;
    *param_2 = uVar3;
  }
  uVar3 = FUN_0063f4e0(iVar6,uVar3,puVar5);
  if (iVar6 != 0) {
    FUN_00536040();
  }
  return uVar3;
}

