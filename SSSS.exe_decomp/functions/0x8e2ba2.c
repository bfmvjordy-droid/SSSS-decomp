// rea decompile_all
// name: FUN_008e2ba2
// address: 0x8e2ba2
// body: available
// range: 0x8e2ba2-0x8e2c7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008e2ba2(uint param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_18;
  short local_14;
  ushort local_10 [2];
  undefined4 local_c;
  int local_8;
  
  iVar3 = 0;
  if (DAT_01ff3f68 == 0) {
    pcVar4 = "E2012092713:ACF file is not registered.";
  }
  else {
    if (*(int *)(DAT_01ff3f68 + 0x44) != 0) {
      sVar1 = FUN_00906f02(DAT_01ff3f68 + 0x6a8,param_1);
      if (sVar1 == -1) {
        FUN_0091ebd3(0,"E2013062402:Not exist game-varialbe \'ID:%d\'",param_1 & 0xffff);
        return 0;
      }
      local_8 = FUN_00906e80(DAT_01ff3f68 + 0x6a8,sVar1,local_10);
      if (local_8 == 0) {
        return 0;
      }
      param_2[1] = (uint)local_10[0];
      iVar2 = DAT_01ff3f68;
      param_2[2] = local_c;
      if (*(short *)(iVar2 + 0x718) == 0) {
        return local_8;
      }
      do {
        FUN_00906f90(iVar2 + 0x6e8,iVar3,&local_18);
        *param_2 = local_18;
        if (local_14 == sVar1) {
          return local_8;
        }
        iVar3 = iVar3 + 1;
        iVar2 = DAT_01ff3f68;
      } while ((ushort)iVar3 < *(ushort *)(DAT_01ff3f68 + 0x718));
      return local_8;
    }
    pcVar4 = "E2012092714:ACF file is not registered.";
  }
  FUN_0091ebbb(0,pcVar4);
  return 0;
}

