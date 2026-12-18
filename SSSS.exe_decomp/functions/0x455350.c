// rea decompile_all
// name: FUN_00455350
// address: 0x455350
// body: available
// range: 0x455350-0x45540c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00455350(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  
  puVar1 = param_1;
  psVar8 = *(short **)(in_EAX + 8);
  if (psVar8 != (short *)0x0) {
    psVar8 = (short *)((int)psVar8 + in_EAX);
  }
  uVar2 = (uint)*(ushort *)(in_EAX + 6);
  iVar7 = 0;
  uVar4 = uVar2 - 1;
  iVar6 = (int)(short)((uint)param_2 >> 0x10);
  if ((uVar2 < 2) || (iVar6 < *psVar8)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else if (iVar6 < psVar8[uVar4]) {
    uVar4 = (int)uVar4 >> 1;
    *param_1 = uVar4;
    iVar3 = psVar8[uVar4] - iVar6;
    iVar5 = (psVar8[uVar4 + 1] - iVar6) * iVar3;
    param_1 = (uint *)uVar2;
    while ((-1 < iVar5 && (iVar3 != 0))) {
      if (iVar3 < 0) {
        iVar7 = *puVar1 + 1;
      }
      else {
        param_1 = (uint *)*puVar1;
      }
      uVar2 = (((int)param_1 - iVar7) + -1 >> 1) + iVar7;
      *puVar1 = uVar2;
      iVar3 = psVar8[uVar2] - iVar6;
      iVar5 = (psVar8[uVar2 + 1] - iVar6) * iVar3;
    }
    puVar1[1] = *puVar1 + 1;
  }
  else {
    *param_1 = uVar4;
    param_1[1] = uVar4;
  }
  puVar1[2] = (int)psVar8[*puVar1] << 0x10;
  puVar1[3] = (int)psVar8[puVar1[1]] << 0x10;
  return;
}

