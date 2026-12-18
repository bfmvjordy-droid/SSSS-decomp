// rea decompile_all
// name: FUN_009066cf
// address: 0x9066cf
// body: available
// range: 0x9066cf-0x90677e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009066cf(int *param_1,ushort param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  if (uVar3 < (uint)param_1[0xc]) {
    bVar1 = FUN_009228b2(*param_1,uVar3,0);
    *param_3 = bVar1;
    FUN_00922a9a(*param_1,uVar3,1,param_3 + 8,param_3 + 0xc);
    if (*(short *)(*param_1 + 0x18) == 4) {
      uVar3 = FUN_009228b2(*param_1,uVar3,3);
      *(uint *)(param_3 + 4) = uVar3 & 0xff;
    }
    else {
      bVar1 = *param_3;
      if (bVar1 < 0x40) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      else {
        if (bVar1 < 0x50) {
          param_3[4] = 1;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          bVar1 = bVar1 - 0x40;
        }
        else if (bVar1 < 0x60) {
          param_3[4] = 3;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          bVar1 = bVar1 + 0xb0;
        }
        else if (bVar1 < 0x70) {
          param_3[4] = 4;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          bVar1 = bVar1 + 0xa0;
        }
        else {
          if (0x72 < bVar1) {
            return 0;
          }
          param_3[4] = 5;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          bVar1 = bVar1 + 0x90;
        }
        *param_3 = bVar1;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

