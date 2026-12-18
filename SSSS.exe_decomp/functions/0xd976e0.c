// rea decompile_all
// name: FUN_00d976e0
// address: 0xd976e0
// body: available
// range: 0xd976e0-0xd977cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d976e0(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  
  in_ECX[1] = in_ECX[1] + -1;
  *(undefined1 *)(*in_ECX + 4 + param_1 * 0xc) = 0;
  uVar7 = in_ECX[2];
  uVar5 = uVar7 + param_1 & uVar7;
  iVar2 = *in_ECX;
  cVar1 = *(char *)(iVar2 + 4 + uVar5 * 0xc);
  while (cVar1 != '\0') {
    uVar5 = uVar5 + uVar7 & uVar7;
    cVar1 = *(char *)(iVar2 + 4 + uVar5 * 0xc);
  }
  uVar6 = uVar5 + 1 & uVar7;
  uVar5 = param_1 + 1 & uVar7;
  iVar3 = uVar5 * 0xc;
  cVar1 = *(char *)(iVar2 + 4 + iVar3);
  while (cVar1 != '\0') {
    iVar2 = *in_ECX;
    uVar7 = *(int *)(iVar3 + iVar2) * -0x61c8864f & uVar7;
    if ((((uVar5 < uVar6) || (uVar7 <= param_1)) &&
        ((param_1 <= uVar5 || ((uVar7 <= param_1 && (uVar5 < uVar7)))))) &&
       ((uVar7 <= param_1 || (uVar6 <= uVar7)))) {
      iVar4 = param_1 * 0xc;
      *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar3 + iVar2);
      *(undefined4 *)(iVar4 + 4 + iVar2) = *(undefined4 *)(iVar3 + 4 + iVar2);
      *(undefined4 *)(iVar4 + 8 + *in_ECX) = *(undefined4 *)(*in_ECX + 8 + iVar3);
      *(undefined1 *)(iVar3 + 4 + *in_ECX) = 0;
      param_1 = uVar5;
    }
    uVar7 = in_ECX[2];
    uVar5 = uVar5 + 1 & uVar7;
    iVar3 = uVar5 * 0xc;
    cVar1 = *(char *)(iVar3 + 4 + *in_ECX);
  }
  return;
}

