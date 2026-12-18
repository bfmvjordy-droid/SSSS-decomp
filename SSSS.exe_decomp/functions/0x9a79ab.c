// rea decompile_all
// name: FUN_009a79ab
// address: 0x9a79ab
// body: available
// range: 0x9a79ab-0x9a7a89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a79ab(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_10 [12];
  
  iVar1 = FUN_009a75bb(param_1);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (param_3 < iVar1)) {
      FUN_0091ec08(0,"E2012042053",0xfffffffe);
    }
    else {
      FUN_0091f259(param_2,iVar1);
      FUN_0091f26e(param_2,iVar1,local_10);
      iVar1 = FUN_0091f285(local_10,0x144,8);
      iVar2 = FUN_009aa3d1(iVar1);
      *(int *)(iVar1 + 0x5c) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00928174(iVar1 + 0xf4,0x48);
        *(int *)(iVar1 + 0xf0) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x13c) = 0;
          *(undefined4 *)(iVar1 + 0x140) = 0;
          puVar4 = (undefined4 *)(iVar1 + 100);
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *param_1;
            param_1 = param_1 + 1;
            puVar4 = puVar4 + 1;
          }
          uVar3 = FUN_0091f285(local_10,0x9c,8);
          *(undefined4 *)(iVar1 + 0x6c) = uVar3;
          iVar2 = FUN_009a7807(uVar3,0x9c);
          if (iVar2 != 0) {
            return iVar1;
          }
        }
      }
      FUN_009a78c0(iVar1);
    }
  }
  return 0;
}

