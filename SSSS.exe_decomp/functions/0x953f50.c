// rea decompile_all
// name: FUN_00953f50
// address: 0x953f50
// body: available
// range: 0x953f50-0x953f5c inclusive
// range: 0x953f60-0x95404a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00953f50(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte local_8;
  
  uVar2 = 0;
  do {
    (&DAT_026bb740)[uVar2] = 0;
    (&DAT_026bb741)[uVar2] = 0x80;
    uVar2 = uVar2 + 2;
  } while (uVar2 < 0x1000);
  uVar2 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d77a + uVar2);
    local_8 = (byte)uVar1;
    uVar3 = 0x800 >> (local_8 & 0x1f);
    if (0 < (int)uVar3) {
      puVar5 = (undefined4 *)(&DAT_026bb740 + (uint)*(ushort *)((int)&DAT_0185d778 + uVar2) * 2);
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x84);
  DAT_026bc740 = 0;
  DAT_026bc741 = 0x80;
  DAT_026bc742 = 0;
  DAT_026bc743 = 0x80;
  DAT_026bc744 = 0;
  DAT_026bc745 = 0x80;
  DAT_026bc746._0_1_ = 0;
  DAT_026bc746._1_1_ = 0x80;
  uVar2 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_0185d7fe + uVar2);
    uVar3 = 4 >> ((byte)uVar1 & 0x1f);
    if (0 < (int)uVar3) {
      puVar5 = (undefined4 *)(&DAT_026bc740 + (uint)*(ushort *)((int)&DAT_0185d7fc + uVar2) * 2);
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar5 = uVar1;
        puVar5 = (undefined4 *)((int)puVar5 + 2);
      }
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  return;
}

