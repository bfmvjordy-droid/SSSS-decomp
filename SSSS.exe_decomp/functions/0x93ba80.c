// rea decompile_all
// name: FUN_0093ba80
// address: 0x93ba80
// body: available
// range: 0x93ba80-0x93bc6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093ba80(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  DAT_01ffd5b8._0_1_ = (byte)param_1;
  DAT_01ffd5b8._1_1_ = (byte)((uint)param_1 >> 8);
  DAT_01ffd5b8._2_1_ = (byte)((uint)param_1 >> 0x10);
  DAT_01ffd5bc._3_1_ = ~(byte)DAT_01ffd5b8;
  DAT_01ffd5c0 = DAT_01ffd5b8._2_1_ + DAT_01ffd5b8._1_1_;
  DAT_01ffd5c1 = DAT_01ffd5b8._1_1_ - DAT_01ffd5bc._3_1_;
  DAT_01ffd5bc._2_1_ = (char)((uint)param_2 >> 0x10) + 0x61;
  DAT_01ffd5c2 = ~DAT_01ffd5b8._2_1_;
  DAT_01ffd5c3 = ~DAT_01ffd5b8._1_1_;
  DAT_01ffd5c4 = DAT_01ffd5c3 + DAT_01ffd5c1;
  DAT_01ffd5b8._3_1_ = (char)((uint)param_1 >> 0x18) - 0x34;
  DAT_01ffd5c5 = DAT_01ffd5c0 - DAT_01ffd5b8._3_1_;
  DAT_01ffd5c6 = ~DAT_01ffd5c5;
  DAT_01ffd5c7 = DAT_01ffd5c2 - DAT_01ffd5c3;
  DAT_01ffd5c8 = DAT_01ffd5c0 - DAT_01ffd5c7;
  DAT_01ffd5bc._0_1_ = (char)param_2 + -7;
  DAT_01ffd5c9 = DAT_01ffd5c8 ^ DAT_01ffd5bc._3_1_;
  DAT_01ffd5ca = ~DAT_01ffd5c7;
  DAT_01ffd5bc._1_1_ = (byte)((uint)param_2 >> 8) ^ 0x13;
  DAT_01ffd5cb = DAT_01ffd5b8._3_1_ ^ 0x10;
  DAT_01ffd5cf = DAT_01ffd5cb - DAT_01ffd5c7;
  DAT_01ffd5cc = (char)param_2 - 0x39;
  DAT_01ffd5cd = DAT_01ffd5bc._1_1_ - 0x13;
  DAT_01ffd5d0 = DAT_01ffd5cd + DAT_01ffd5bc._3_1_;
  DAT_01ffd5ce = DAT_01ffd5bc._2_1_ ^ 0xf3;
  DAT_01ffd5d1 = '!' - DAT_01ffd5cb;
  DAT_01ffd5d5 = (char)DAT_01ffd5bc + DAT_01ffd5b8._3_1_;
  DAT_01ffd5d2 = DAT_01ffd5cf ^ DAT_01ffd5cc;
  DAT_01ffd5d7 = DAT_01ffd5d5 ^ DAT_01ffd5cb;
  DAT_01ffd5d3 = DAT_01ffd5ce * '\x02';
  DAT_01ffd5d4 = DAT_01ffd5cf + 0x44;
  DAT_01ffd5d6 = DAT_01ffd5bc._1_1_ - DAT_01ffd5ce;
  uVar1 = 0;
  do {
    *(byte *)((int)&DAT_01ffd5d8 + uVar1) = ~*(byte *)((int)&DAT_01ffd5b8 + uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  uVar1 = 0;
  do {
    if ((uVar1 & 1) == 0) {
      uVar2 = *(undefined1 *)((int)&DAT_01ffd5d8 + uVar1);
    }
    else {
      uVar2 = (&DAT_0185b044)[uVar1 >> 1 & 3];
    }
    (&DAT_01ffd5f8)[uVar1] = uVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return;
}

