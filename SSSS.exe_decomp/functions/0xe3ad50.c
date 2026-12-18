// rea decompile_all
// name: FUN_00e3ad50
// address: 0xe3ad50
// body: available
// range: 0xe3ad50-0xe3aef4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e3ad50(undefined1 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  char *pcVar6;
  int iVar7;
  undefined1 local_8c [12];
  undefined1 local_80 [128];
  
  switch(*param_1) {
  case 0x21:
    return *(undefined4 *)(in_ECX + 0xc);
  case 0x2a:
    uVar4 = FUN_00e3ad50(param_1 + 1);
    uVar4 = FUN_00e3aad0(uVar4);
    return uVar4;
  case 0x43:
    pcVar1 = param_1 + 1;
    for (pcVar6 = pcVar1;
        ((((cVar3 = *pcVar6, '`' < cVar3 && (cVar3 < '{')) || (('@' < cVar3 && (cVar3 < '[')))) ||
         (('/' < cVar3 && (cVar3 < ':')))) || ((cVar3 == '_' || (cVar3 == ':'))));
        pcVar6 = pcVar6 + 1) {
    }
    iVar7 = (int)pcVar6 - (int)pcVar1;
    if (((0 < iVar7) && (iVar7 < 0x80)) && (*pcVar6 == ';')) {
      FUN_009ce680(local_80,pcVar1,iVar7);
      local_80[iVar7] = 0;
      uVar4 = FUN_00e3ab60(local_80);
      return uVar4;
    }
    break;
  case 0x5b:
    uVar4 = FUN_00e3ad50(param_1 + 2);
    uVar4 = FUN_00e3ab00(uVar4);
    return uVar4;
  case 0x62:
    return *(undefined4 *)(in_ECX + 0x14);
  case 0x69:
    return *(undefined4 *)(in_ECX + 0x1c);
  case 0x72:
    return *(undefined4 *)(in_ECX + 0x18);
  case 0x73:
    return *(undefined4 *)(in_ECX + 0x20);
  case 0x76:
    return *(undefined4 *)(in_ECX + 0x10);
  case 0x7b:
    pcVar1 = param_1 + 1;
    cVar3 = *pcVar1;
    pcVar6 = pcVar1;
    while (('/' < cVar3 && (cVar3 < ':'))) {
      pcVar2 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      cVar3 = *pcVar2;
    }
    iVar7 = (int)pcVar6 - (int)pcVar1;
    if (((iVar7 < 1) || (9 < iVar7)) || (*pcVar6 != '}')) {
      return 0;
    }
    FUN_009ce680(local_8c,pcVar1,iVar7);
    local_8c[iVar7] = 0;
    uVar4 = FUN_009ce720(local_8c,0);
    uVar5 = FUN_00e3ad50(pcVar6 + 1);
    uVar4 = FUN_00e3ab30(uVar5,uVar4);
    return uVar4;
  }
  return 0;
}

