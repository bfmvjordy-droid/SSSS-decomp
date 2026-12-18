// rea decompile_all
// name: FUN_009f5d00
// address: 0x9f5d00
// body: available
// range: 0x9f5d00-0x9f5d8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009f5d00(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *in_ECX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  uVar1 = param_2[3];
  uVar10 = ~*param_2 + 1;
  uVar2 = param_2[2];
  iVar12 = ~param_2[1] + (uint)(0xfffffffe < ~*param_2);
  uVar6 = (uint)(uVar10 == 0 && iVar12 == 0);
  uVar9 = ~uVar2 + uVar6;
  uVar3 = *param_1;
  uVar7 = param_1[1];
  uVar11 = uVar7 + iVar12 + (uint)CARRY4(uVar3,uVar10);
  if ((uVar11 < uVar7) || ((uVar11 <= uVar7 && (uVar3 + uVar10 < uVar3)))) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  uVar4 = param_1[2];
  uVar8 = uVar7 + param_1[2];
  uVar5 = param_1[3];
  *in_ECX = uVar3 + uVar10;
  in_ECX[1] = uVar11;
  in_ECX[2] = uVar8 + uVar9;
  in_ECX[3] = uVar5 + CARRY4(uVar7,uVar4) + ~uVar1 + (uint)CARRY4(~uVar2,uVar6) +
              (uint)CARRY4(uVar8,uVar9);
  return;
}

