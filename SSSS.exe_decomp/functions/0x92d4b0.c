// rea decompile_all
// name: FUN_0092d4b0
// address: 0x92d4b0
// body: available
// range: 0x92d4b0-0x92d631 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0092d4b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0091ec08(0,"E2012022802M",0xfffffffe);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0092ca10(param_1,param_2);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_0092d640(param_1,*(undefined4 *)(param_1 + 0x30));
      if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x13c)) {
        iVar2 = (uint)*(ushort *)(param_1 + 300) * 0x128 + *(int *)(param_1 + 0x140);
        *(short *)(param_1 + 300) =
             (short)((ulonglong)(*(ushort *)(param_1 + 300) + 1) %
                    (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x13c));
        iVar3 = FUN_009403c0(iVar2,iVar2 + 0x30,iVar2 + 0xe0,&DAT_01ffd4b8);
        if (iVar3 == 0) {
          uVar1 = 0;
        }
        else {
          if (*(int *)(param_1 + 0x134) == 0) {
            *(int *)(param_1 + 0x130) = iVar2 + 0x120;
            *(int *)(param_1 + 0x134) = iVar2 + 0x120;
          }
          else {
            *(undefined4 *)(iVar2 + 0x124) = 0;
            *(int *)(*(int *)(param_1 + 0x134) + 4) = iVar2 + 0x120;
            *(int *)(param_1 + 0x134) = iVar2 + 0x120;
          }
          *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
          uVar1 = 1;
        }
      }
      else {
        *param_2 = 0xffffffff;
        param_2[0x28] = 3;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

