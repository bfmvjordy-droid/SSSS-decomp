// rea decompile_all
// name: FUN_00451340
// address: 0x451340
// body: available
// range: 0x451340-0x451625 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00451340(void)

{
  _DAT_026b7570 = &PTR_FUN_01a7f3e8;
  _DAT_026b7574 = 0;
  _DAT_026b7578 = 0;
  _DAT_026b757c = 0;
  _DAT_026b7580 = 0;
  _DAT_026b7584 = 0;
  _DAT_026b7588 = 0;
  _DAT_026b758c = 0;
  _DAT_026b7594 = 0;
  _DAT_026b7598 = 0;
  _DAT_026b75a4 = 0;
  _DAT_026b75a8 = 0;
  _DAT_026b75ac = 0;
  _DAT_026b75b4 = 0;
  _DAT_026b75b8 = 0;
  _DAT_026b75c4 = 0;
  _DAT_026b75c8 = 0;
  _DAT_026b75cc = 0;
  _DAT_026b7590 = &DAT_026b7594;
  _DAT_026b759c = &DAT_026b7584;
  _DAT_026b75a0 = 0;
  _DAT_026b75b0 = &DAT_026b75b4;
  _DAT_026b75bc = &DAT_026b75a4;
  _DAT_026b75c0 = 0;
  _DAT_026b75d0 = 0;
  _DAT_026b75d4 = 0;
  _DAT_026b75d8 = 0;
  _DAT_026b75dc = 0;
  _DAT_026b75e0 = 0;
  _DAT_026b75e4 = 0;
  _DAT_026b75e8 = 0;
  _DAT_026b75f0 = 0;
  _DAT_026b75f4 = 0;
  _DAT_026b7600 = 0;
  _DAT_026b7604 = 0;
  _DAT_026b7608 = 0;
  _DAT_026b7610 = 0;
  _DAT_026b7614 = 0;
  _DAT_026b7620 = 0;
  _DAT_026b7624 = 0;
  _DAT_026b7628 = 0;
  _DAT_026b75ec = &DAT_026b75f0;
  _DAT_026b75f8 = &DAT_026b75e0;
  _DAT_026b75fc = 0;
  _DAT_026b760c = &DAT_026b7610;
  _DAT_026b7618 = &DAT_026b7600;
  _DAT_026b761c = 0;
  _DAT_026b762c = 0;
  _DAT_026b7630 = 0;
  _DAT_026b7634 = 0;
  _DAT_026b7638 = 0;
  _DAT_026b763c = 0;
  _DAT_026b7640 = 0;
  _DAT_026b7644 = 0;
  _DAT_026b764c = 0;
  _DAT_026b7650 = 0;
  _DAT_026b765c = 0;
  _DAT_026b7660 = 0;
  _DAT_026b7664 = 0;
  _DAT_026b766c = 0;
  _DAT_026b7670 = 0;
  _DAT_026b767c = 0;
  _DAT_026b7680 = 0;
  _DAT_026b7684 = 0;
  _DAT_026b7648 = &DAT_026b764c;
  _DAT_026b7654 = &DAT_026b763c;
  _DAT_026b7658 = 0;
  _DAT_026b7668 = &DAT_026b766c;
  _DAT_026b7674 = &DAT_026b765c;
  _DAT_026b7678 = 0;
  _DAT_026b7688 = 0;
  _DAT_026b768c = 0;
  _DAT_026b7690 = 0;
  _DAT_026b7694 = 0;
  _DAT_026b7698 = 0;
  _DAT_026b769c = 0;
  _DAT_026b76a0 = 0;
  _DAT_026b76a8 = 0;
  _DAT_026b76ac = 0;
  _DAT_026b76e4 = 0x3c888889;
  _DAT_026b76b8 = 0;
  _DAT_026b76bc = 0;
  _DAT_026b76c0 = 0;
  _DAT_026b76c8 = 0;
  _DAT_026b76cc = 0;
  _DAT_026b76d8 = 0;
  _DAT_026b76dc = 0;
  _DAT_026b76e0 = 0;
  _DAT_026b76a4 = &DAT_026b76a8;
  _DAT_026b76b0 = &DAT_026b7698;
  _DAT_026b76b4 = 0;
  _DAT_026b76c4 = &DAT_026b76c8;
  _DAT_026b76d0 = &DAT_026b76b8;
  _DAT_026b76d4 = 0;
  _DAT_026b76e8 = 1;
  _DAT_026b76ec = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b76f4,0);
  _DAT_026b76f0 = 0;
  _DAT_026b770c = FUN_00455410;
  _DAT_026b7710 = FUN_004554d0;
  _DAT_026b7714 = FUN_004555c0;
  _DAT_026b7718 = FUN_004557a0;
  _DAT_026b771c = FUN_004559a0;
  _DAT_026b7720 = FUN_00455b10;
  return &DAT_026b7570;
}

