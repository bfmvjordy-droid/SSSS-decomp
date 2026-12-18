// rea decompile_all
// name: FUN_009a74cf
// address: 0x9a74cf
// body: available
// range: 0x9a74cf-0x9a75ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a74cf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 local_c [4];
  int local_8;
  
  iVar2 = param_1;
  if ((param_1 == 0) || (param_4 == (undefined4 *)0x0)) {
    FUN_0091ec08(0,"E2010111501",0xfffffffe);
  }
  else {
    iVar1 = FUN_0091f1e2(param_1);
    if (iVar1 < 0) {
      FUN_0091ebd3(0,"E2012060602:Memory file path is out of singned 32 bit range.(path=%s)",iVar2);
    }
    else {
      local_8 = FUN_009a7421(iVar2 + 10,iVar1 + -10,&param_1);
      if (local_8 == 0) {
        pcVar4 = "E2010111522:Invalid memory address.";
      }
      else {
        iVar2 = FUN_009a7421(param_1 + 0xb + iVar2,(iVar1 - param_1) + -0xb,&param_1);
        if (param_1 < 1) {
          pcVar4 = "E2010111523:Invalid memory size.";
        }
        else {
          piVar3 = (int *)FUN_009a3d50(local_c);
          if (piVar3 != (int *)0x0) {
            FUN_0091f250(piVar3,0,0x18);
            *piVar3 = local_8;
            piVar3[2] = iVar2;
            piVar3[3] = 0;
            *param_4 = piVar3;
            return 0;
          }
          pcVar4 = "E2010111502:Can not allocate file handle. (Increase max_files of CriFsConfig.)";
        }
      }
      FUN_0091ebbb(0,pcVar4);
    }
  }
  return 0xffffffff;
}

