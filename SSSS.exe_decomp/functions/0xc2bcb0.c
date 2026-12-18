// rea decompile_all
// name: FUN_00c2bcb0
// address: 0xc2bcb0
// body: available
// range: 0xc2bcb0-0xc2bcd8 inclusive
// range: 0xc2bce0-0xc2bd8a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2bcb0(byte *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_615;
  byte *local_614;
  undefined1 local_610 [64];
  undefined1 local_5d0 [64];
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  uVar5 = (uint)*param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = uVar5 - 2;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (0xc < uVar2) {
switchD_00c2bcea_caseD_3:
    return;
  }
LAB_00c2bce3:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&switchD_00c2bcea::switchdataD_00c2bd9c)[uVar2]) {
  case 2:
  case 6:
    local_614 = param_1 + 0x20;
    break;
  default:
    goto switchD_00c2bcea_caseD_3;
  case 4:
    local_614 = param_1 + 0x30;
    break;
  case 10:
  case 0xc:
  case 0xe:
    goto switchD_00c2bcea_caseD_a;
  }
  pcVar1 = *(code **)((uint)param_1[1] * 0x40 + 0x19f8 + *param_2);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1,local_614,uVar3,uVar4,param_2,*(undefined4 *)(param_1 + 8),param_3);
  return;
switchD_00c2bcea_caseD_a:
  uVar3 = FUN_00c2b320(uVar3,local_610,local_590,4,&local_615);
  uVar4 = FUN_00c2b320(uVar4,local_5d0,local_2d0,4,&local_615);
  uVar5 = uVar5 & 0xf7;
  uVar2 = uVar5 - 2;
  if (0xc < uVar2) {
    return;
  }
  goto LAB_00c2bce3;
}

