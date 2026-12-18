// rea decompile_all
// name: FUN_009a02e9
// address: 0x9a02e9
// body: available
// range: 0x9a02e9-0x9a03e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_009a02e9(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  uint *unaff_EDI;
  bool bVar3;
  uint local_20;
  uint local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar2 = unaff_EBX + 0xe4;
  iVar1 = FUN_009a1f32(iVar2);
  if (iVar1 < 1) {
LAB_009a0301:
    bVar3 = false;
  }
  else {
    if (param_2 == 0) {
      iVar2 = FUN_009a2bcb(iVar2,param_1,0,&local_8,&local_c);
      if (iVar2 < 0) {
        iVar2 = 0;
        local_20 = 0;
        local_1c = 0;
        local_10 = 0;
        if (0 < *(int *)(unaff_EBX + 0xfc)) {
          do {
            FUN_009a21bd(unaff_EBX + 0xe4,&local_14,local_18,local_10);
            if ((local_14 != 0) &&
               (iVar1 = FUN_009a2bcb(unaff_EBX + 0xe4,param_1,local_14,&local_8,&local_c),
               -1 < iVar1)) {
              bVar3 = CARRY4(local_20,local_8);
              local_20 = local_20 + local_8;
              local_1c = local_1c + ((int)local_8 >> 0x1f) + (uint)bVar3;
              iVar2 = iVar2 + local_c;
            }
            local_10 = local_10 + 1;
          } while (local_10 < *(int *)(unaff_EBX + 0xfc));
        }
        *unaff_EDI = local_20;
        unaff_EDI[1] = local_1c;
        *param_3 = iVar2;
        return iVar2 != 0;
      }
    }
    else {
      iVar2 = FUN_009a2bcb(iVar2,param_1,param_2,&local_8,&local_c);
      if (iVar2 < 0) goto LAB_009a0301;
    }
    *unaff_EDI = local_8;
    unaff_EDI[1] = (int)local_8 >> 0x1f;
    *param_3 = local_c;
    bVar3 = true;
  }
  return bVar3;
}

