// rea decompile_all
// name: FUN_008926a0
// address: 0x8926a0
// body: available
// range: 0x8926a0-0x892803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008926a0(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  int local_c;
  int local_8;
  
  *unaff_EDI = 0;
  *unaff_ESI = 0;
  *param_3 = 0;
  iVar1 = FUN_00891900(param_1,&local_8);
  if (local_8 != 0) {
    return local_8;
  }
  if (iVar1 != 0x74797031) {
    return 2;
  }
  uVar2 = FUN_008917b0(param_1,&local_8);
  if ((local_8 == 0) && (local_8 = FUN_008914e0(param_1,6), local_8 == 0)) {
    *param_3 = 0;
    iVar1 = -1;
    local_c = 0;
    local_8 = 0;
    if ((uVar2 & 0xffff) != 0) {
      do {
        iVar3 = FUN_00891900(param_1,&local_8);
        if (local_8 != 0) {
          return local_8;
        }
        local_8 = FUN_008914e0(param_1,4);
        if (local_8 != 0) {
          return local_8;
        }
        iVar4 = FUN_00891900(param_1,&local_8);
        *unaff_EDI = iVar4;
        if (local_8 != 0) {
          return local_8;
        }
        iVar4 = FUN_00891900(param_1,&local_8);
        *unaff_ESI = iVar4;
        if (local_8 != 0) {
          return local_8;
        }
        if (iVar3 == 0x43494420) {
          *unaff_EDI = *unaff_EDI + 0x16;
          *unaff_ESI = *unaff_ESI + -0x16;
          *param_3 = 1;
joined_r0x008927db:
          iVar1 = iVar1 + 1;
          if (param_2 < 0) {
            return 0;
          }
LAB_008927e5:
          if (iVar1 == param_2) {
            return 0;
          }
        }
        else {
          if (iVar3 == 0x54595031) {
            *unaff_EDI = *unaff_EDI + 0x18;
            *unaff_ESI = *unaff_ESI + -0x18;
            *param_3 = 0;
            goto joined_r0x008927db;
          }
          if (-1 < param_2) goto LAB_008927e5;
        }
        local_c = local_c + 1;
      } while (local_c < (int)(uVar2 & 0xffff));
    }
    local_8 = 0x8e;
  }
  return local_8;
}

