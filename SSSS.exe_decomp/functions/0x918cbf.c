// rea decompile_all
// name: FUN_00918cbf
// address: 0x918cbf
// body: available
// range: 0x918cbf-0x918dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00918cbf(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 local_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_0090dd2d();
  if (iVar1 == 0) {
    pcVar3 = "E2102061102:Not found waveform";
  }
  else {
    local_10 = FUN_0090dd1a();
    if (local_10 != 0) {
      iVar1 = FUN_0091870f(param_2);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_00918b97(param_1,local_c);
        if (piVar2 == (int *)0x0) {
          FUN_0091ebd3(0,"E2102061104:Failed to allocate cache memory.(size=%u)",local_c);
        }
        else {
          iVar1 = FUN_0099d4dd(&local_8);
          if (iVar1 == 0) {
            iVar1 = FUN_00918241(piVar2,local_38);
            if (((iVar1 != 0) && (iVar1 = FUN_0099bd70(local_8,FUN_00918a37,piVar2), iVar1 == 0)) &&
               (iVar1 = FUN_0099d0f0(local_8,local_10,*(undefined4 *)(in_EAX + 8),local_18,local_14,
                                     local_c,0,piVar2[1],piVar2[2],piVar2[2] >> 0x1f), iVar1 == 0))
            {
              return local_8;
            }
          }
          else {
            FUN_0091ebbb(0,"E2102061105:Failed to create loader for load waveform.");
          }
          *piVar2 = *piVar2 + -1;
        }
      }
      goto LAB_00918db6;
    }
    pcVar3 = "E2102061103:Not found source binder.";
  }
  FUN_0091ebbb(0,pcVar3);
LAB_00918db6:
  if (local_8 != 0) {
    FUN_0099d2a7(local_8);
  }
  return 0;
}

