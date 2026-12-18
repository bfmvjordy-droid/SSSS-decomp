// rea decompile_all
// name: FUN_008ffc02
// address: 0x8ffc02
// body: available
// range: 0x8ffc02-0x8ffcb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ffc02(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(in_EAX + 0xf8) != 0) {
    FUN_009181c5(*(int *)(in_EAX + 0xf8));
    iVar1 = FUN_009181d1(*(undefined4 *)(in_EAX + 0xf8));
    if (iVar1 != 0) {
      return;
    }
  }
  if ((*(byte *)(in_EAX + 0xe3) & 2) == 0) {
    uVar2 = *(undefined4 *)(in_EAX + 0x138);
  }
  else {
    uVar2 = *(undefined4 *)(in_EAX + 0x128);
  }
  if (*(char *)(in_EAX + 0xe0) == '\x01') {
    iVar1 = FUN_009215f1(*(undefined4 *)(in_EAX + 0x58),1);
    if (iVar1 == 0) {
      FUN_0091ebbb(0,"E2010061601:Can not get free packet from data line.");
      return;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_00921783(iVar1,uVar2);
    FUN_00921621(*(undefined4 *)(in_EAX + 0x58),iVar1);
  }
  else {
    FUN_008ff680();
    FUN_008fe3a5(0,0,0xffffffff,0,0,uVar2,0);
    iVar1 = FUN_008fde5e();
    if (iVar1 == 0) {
      *(undefined4 *)(in_EAX + 0x164) = 0x4000a;
      return;
    }
  }
  *(undefined4 *)(in_EAX + 0x164) = 0x10003;
  return;
}

