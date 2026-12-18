// rea decompile_all
// name: FUN_004f05f0
// address: 0x4f05f0
// body: available
// range: 0x4f05f0-0x4f06d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f05f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16],undefined1 (*param_5) [16],uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar1 = *(uint *)(*param_1 + 4);
  uVar2 = *(uint *)(*param_1 + 8);
  uVar3 = *(uint *)(*param_1 + 0xc);
  uVar4 = *(uint *)*param_5;
  uVar5 = *(uint *)(*param_5 + 4);
  uVar6 = *(uint *)(*param_5 + 8);
  uVar7 = *(uint *)(*param_5 + 0xc);
  *(uint *)*param_1 = *(uint *)*param_1 ^ uVar4;
  *(uint *)(*param_1 + 4) = uVar1 ^ uVar5;
  *(uint *)(*param_1 + 8) = uVar2 ^ uVar6;
  *(uint *)(*param_1 + 0xc) = uVar3 ^ uVar7;
  uVar1 = *(uint *)(*param_2 + 4);
  uVar2 = *(uint *)(*param_2 + 8);
  uVar3 = *(uint *)(*param_2 + 0xc);
  *(uint *)*param_2 = *(uint *)*param_2 ^ uVar4;
  *(uint *)(*param_2 + 4) = uVar1 ^ uVar5;
  *(uint *)(*param_2 + 8) = uVar2 ^ uVar6;
  *(uint *)(*param_2 + 0xc) = uVar3 ^ uVar7;
  uVar1 = *(uint *)(*param_3 + 4);
  uVar2 = *(uint *)(*param_3 + 8);
  uVar3 = *(uint *)(*param_3 + 0xc);
  *(uint *)*param_3 = *(uint *)*param_3 ^ uVar4;
  *(uint *)(*param_3 + 4) = uVar1 ^ uVar5;
  *(uint *)(*param_3 + 8) = uVar2 ^ uVar6;
  *(uint *)(*param_3 + 0xc) = uVar3 ^ uVar7;
  uVar1 = *(uint *)(*param_4 + 4);
  uVar2 = *(uint *)(*param_4 + 8);
  uVar3 = *(uint *)(*param_4 + 0xc);
  *(uint *)*param_4 = *(uint *)*param_4 ^ uVar4;
  *(uint *)(*param_4 + 4) = uVar1 ^ uVar5;
  *(uint *)(*param_4 + 8) = uVar2 ^ uVar6;
  *(uint *)(*param_4 + 0xc) = uVar3 ^ uVar7;
  if (1 < param_6) {
    iVar8 = param_6 - 1;
    pauVar9 = param_5;
    do {
      pauVar9 = pauVar9 + 1;
      auVar11 = *pauVar9;
      auVar10 = aesdec(*param_1,auVar11);
      *param_1 = auVar10;
      auVar10 = aesdec(*param_2,auVar11);
      *param_2 = auVar10;
      auVar10 = aesdec(*param_3,auVar11);
      *param_3 = auVar10;
      iVar8 = iVar8 + -1;
      auVar11 = aesdec(*param_4,auVar11);
      *param_4 = auVar11;
    } while (iVar8 != 0);
  }
  auVar11 = param_5[param_6];
  auVar10 = aesdeclast(*param_1,auVar11);
  *param_1 = auVar10;
  auVar10 = aesdeclast(*param_2,auVar11);
  *param_2 = auVar10;
  auVar10 = aesdeclast(*param_3,auVar11);
  *param_3 = auVar10;
  auVar11 = aesdeclast(*param_4,auVar11);
  *param_4 = auVar11;
  return;
}

