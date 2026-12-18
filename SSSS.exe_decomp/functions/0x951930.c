// rea decompile_all
// name: FUN_00951930
// address: 0x951930
// body: available
// range: 0x951930-0x951a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00951930(ulonglong *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (param_3 == param_4) {
    puVar3 = (ulonglong *)(param_3 + (int)param_1);
    uVar7 = *param_1;
    uVar8 = param_1[1];
    do {
      uVar4 = *puVar3;
      puVar1 = puVar3 + 1;
      puVar3 = (ulonglong *)((int)puVar3 + param_4);
      uVar9 = uVar7 & uVar4;
      uVar4 = uVar7 ^ uVar4;
      uVar7 = uVar4 & 0x101010101010101;
      uVar5 = paddusb((uVar4 & 0xfefefefefefefefe) >> 1,uVar7);
      uVar5 = paddusb(uVar5,uVar9);
      uVar9 = uVar8 & *puVar1;
      uVar4 = uVar8 ^ *puVar1;
      uVar8 = uVar4 & 0x101010101010101;
      uVar6 = paddusb((uVar4 & 0xfefefefefefefefe) >> 1,uVar8);
      uVar6 = paddusb(uVar6,uVar9);
      *param_2 = uVar5;
      param_2[1] = uVar6;
      param_2 = (undefined8 *)((int)param_2 + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    return;
  }
  puVar3 = (ulonglong *)(param_3 + (int)param_1);
  do {
    uVar7 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = (ulonglong *)((int)param_1 + param_4);
    uVar8 = *puVar3;
    puVar2 = puVar3 + 1;
    puVar3 = (ulonglong *)((int)puVar3 + param_4);
    uVar4 = uVar7 ^ uVar8;
    uVar5 = paddusb((uVar4 & 0xfefefefefefefefe) >> 1,uVar4 & 0x101010101010101);
    uVar5 = paddusb(uVar5,uVar7 & uVar8);
    uVar7 = *puVar1 ^ *puVar2;
    uVar6 = paddusb((uVar7 & 0xfefefefefefefefe) >> 1,uVar7 & 0x101010101010101);
    uVar6 = paddusb(uVar6,*puVar1 & *puVar2);
    *param_2 = uVar5;
    param_2[1] = uVar6;
    param_2 = (undefined8 *)((int)param_2 + param_4);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}

