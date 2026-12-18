// rea decompile_all
// name: FUN_0090e7fd
// address: 0x90e7fd
// body: available
// range: 0x90e7fd-0x90e8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0090e7fd(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_0099d929(&local_8);
  if (iVar2 != 0) {
    FUN_0091ec08(0,"E2011021003",0xfffffffa);
    return 0;
  }
  iVar2 = local_8 + 0x48;
  if ((param_3 == 0) && (param_4 == 0)) {
    param_3 = FUN_008dd826(iVar2);
    if (param_3 != 0) {
      local_c = 1;
LAB_0090e882:
      FUN_0091f259(param_3,iVar2);
      uVar3 = param_3 + 3U & 0xfffffffc;
      *(int *)(uVar3 + 0x10) = param_3;
      iVar1 = *(int *)(uVar3 + 0x10);
      *(undefined4 *)(uVar3 + 0x18) = local_c;
      *(int *)(uVar3 + 0x14) = iVar2;
      *(uint *)(uVar3 + 8) = uVar3 + 0x20;
      FUN_0091f178(uVar3 + 0x20,local_8,param_2);
      iVar2 = FUN_0090e453(uVar3 + 0x20 + local_8,param_4 + (iVar1 - uVar3) + (-0x20 - local_8),
                           param_1,local_c);
      if (iVar2 != 0) {
        *(int *)(uVar3 + 4) = iVar2;
        iVar2 = FUN_0090e4fd(uVar3);
        if (iVar2 == 0) {
          return uVar3;
        }
      }
      FUN_008e081a(uVar3);
      return 0;
    }
    uVar5 = 0xfffffffd;
    pcVar4 = "E2009072710";
  }
  else if (param_4 < iVar2) {
    uVar5 = 0xfffffffe;
    pcVar4 = "E2009072201";
  }
  else {
    if (param_3 != 0) {
      local_c = 0;
      goto LAB_0090e882;
    }
    uVar5 = 0xfffffffe;
    pcVar4 = "E2009072705";
  }
  FUN_0091ec08(0,pcVar4,uVar5);
  return 0;
}

