// rea decompile_all
// name: FUN_008cccd0
// address: 0x8cccd0
// body: available
// range: 0x8cccd0-0x8ccdc0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008cccd0(int param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int unaff_ESI;
  int unaff_EDI;
  void *local_c;
  
  pvVar1 = *(void **)(unaff_ESI + 0x30);
  local_c = *(void **)(unaff_EDI + 0xc);
  pvVar5 = *(void **)(unaff_ESI + 0x34);
  if (pvVar5 < pvVar1) {
    pvVar5 = *(void **)(unaff_ESI + 0x2c);
  }
  uVar2 = *(uint *)(unaff_EDI + 0x10);
  uVar6 = (int)pvVar5 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar5 - (int)pvVar1)) {
    uVar6 = uVar2;
  }
  if ((uVar6 != 0) && (param_1 == -5)) {
    param_1 = 0;
  }
  *(int *)(unaff_EDI + 0x14) = *(int *)(unaff_EDI + 0x14) + uVar6;
  *(uint *)(unaff_EDI + 0x10) = uVar2 - uVar6;
  if (*(code **)(unaff_ESI + 0x38) != (code *)0x0) {
    uVar3 = (**(code **)(unaff_ESI + 0x38))(*(undefined4 *)(unaff_ESI + 0x3c),pvVar1,uVar6);
    *(undefined4 *)(unaff_ESI + 0x3c) = uVar3;
    *(undefined4 *)(unaff_EDI + 0x30) = uVar3;
  }
  memcpy(local_c,pvVar1,uVar6);
  local_c = (void *)((int)local_c + uVar6);
  iVar4 = (int)pvVar1 + uVar6;
  if (iVar4 == *(int *)(unaff_ESI + 0x2c)) {
    pvVar1 = *(void **)(unaff_ESI + 0x28);
    if (*(int *)(unaff_ESI + 0x34) == *(int *)(unaff_ESI + 0x2c)) {
      *(void **)(unaff_ESI + 0x34) = pvVar1;
    }
    uVar2 = *(uint *)(unaff_EDI + 0x10);
    uVar6 = *(int *)(unaff_ESI + 0x34) - (int)pvVar1;
    if (uVar2 < uVar6) {
      uVar6 = uVar2;
    }
    if ((uVar6 != 0) && (param_1 == -5)) {
      param_1 = 0;
    }
    *(int *)(unaff_EDI + 0x14) = *(int *)(unaff_EDI + 0x14) + uVar6;
    *(uint *)(unaff_EDI + 0x10) = uVar2 - uVar6;
    if (*(code **)(unaff_ESI + 0x38) != (code *)0x0) {
      uVar3 = (**(code **)(unaff_ESI + 0x38))(*(undefined4 *)(unaff_ESI + 0x3c),pvVar1,uVar6);
      *(undefined4 *)(unaff_ESI + 0x3c) = uVar3;
      *(undefined4 *)(unaff_EDI + 0x30) = uVar3;
    }
    memcpy(local_c,pvVar1,uVar6);
    local_c = (void *)((int)local_c + uVar6);
    iVar4 = (int)pvVar1 + uVar6;
  }
  *(void **)(unaff_EDI + 0xc) = local_c;
  *(int *)(unaff_ESI + 0x30) = iVar4;
  return param_1;
}

