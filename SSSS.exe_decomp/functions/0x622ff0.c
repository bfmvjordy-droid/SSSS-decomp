// rea decompile_all
// name: FUN_00622ff0
// address: 0x622ff0
// body: available
// range: 0x622ff0-0x62306e inclusive
// range: 0x623070-0x623125 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00622ff0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  int in_ECX;
  int iVar5;
  
  puVar1 = (uint *)(in_ECX + 0x100 + param_1 * 0x18);
  uVar2 = *puVar1;
  *puVar1 = (param_2 << 0x10 ^ uVar2) & 0x30000 ^ uVar2;
  iVar3 = FUN_0063a360();
  if (iVar3 == 0) {
    if ((uVar2 & 0x30000) == 0x20000) {
      if (param_2 < 2) {
        FUN_00622e80(0);
        iVar3 = FUN_006208e0();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            psVar4 = (short *)FUN_00620900(iVar5);
            FUN_00640690((int)*psVar4);
            FUN_0063e280(4,0);
            if (param_3 != 0) {
              FUN_0063cf50(PTR_DAT_01ed9538,PTR_DAT_01ed9538,0);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
          return;
        }
      }
    }
    else if (param_2 == 2) {
      FUN_00622e80(0);
      iVar3 = FUN_006208e0();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          psVar4 = (short *)FUN_00620900(iVar5);
          FUN_00640690((int)*psVar4);
          FUN_0063e280(1,0);
          if (param_3 != 0) {
            FUN_0063cf50(PTR_DAT_01ed9538,PTR_DAT_01ed9538,0);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
  }
  return;
}

