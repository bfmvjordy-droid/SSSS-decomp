// rea decompile_all
// name: FUN_0095dd30
// address: 0x95dd30
// body: available
// range: 0x95dd30-0x95dd9a inclusive
// range: 0x95dda0-0x95de21 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095dd30(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *in_EAX;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int unaff_EDI;
  int local_8;
  
  iVar4 = (int)&DAT_0185e760 - (int)in_EAX;
  iVar5 = in_ECX - (int)in_EAX;
  iVar6 = (int)&DAT_0185e721 - (int)in_EAX;
  iVar7 = (int)&DAT_0185e761 - (int)in_EAX;
  iVar8 = (int)&DAT_0185e722 - (int)in_EAX;
  iVar9 = (int)&DAT_0185e762 - (int)in_EAX;
  iVar10 = (int)&DAT_0185e723 - (int)in_EAX;
  iVar3 = (int)&DAT_0185e720 - (int)in_EAX;
  iVar11 = (int)&DAT_0185e763 - (int)in_EAX;
  pcVar12 = (char *)(in_ECX + 2);
  local_8 = 0x10;
  do {
    *in_EAX = *(undefined1 *)((char)in_EAX[iVar3] + in_ECX);
    *(undefined1 *)((char)in_EAX[iVar5] + unaff_EDI) = in_EAX[iVar4];
    in_EAX[1] = *(undefined1 *)((char)in_EAX[iVar6] + in_ECX);
    *(undefined1 *)(pcVar12[-1] + unaff_EDI) = in_EAX[iVar7];
    in_EAX[2] = *(undefined1 *)((char)in_EAX[iVar8] + in_ECX);
    *(undefined1 *)(*pcVar12 + unaff_EDI) = in_EAX[iVar9];
    in_EAX[3] = *(undefined1 *)((char)in_EAX[iVar10] + in_ECX);
    pcVar1 = pcVar12 + 1;
    puVar2 = in_EAX + iVar11;
    in_EAX = in_EAX + 4;
    pcVar12 = pcVar12 + 4;
    local_8 = local_8 + -1;
    *(undefined1 *)(*pcVar1 + unaff_EDI) = *puVar2;
  } while (local_8 != 0);
  return;
}

