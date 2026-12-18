// rea decompile_all
// name: FUN_008fc1eb
// address: 0x8fc1eb
// body: available
// range: 0x8fc1eb-0x8fc2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fc1eb(short param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  undefined1 local_1c [6];
  short local_16;
  
  if (param_1 < 0) {
    FUN_0091ebbb(0,"E20110061401:Specified category is not found");
    return;
  }
  iVar6 = param_1 * 0xc4 + *(int *)(DAT_01ff49e4 + 0xc);
  uVar1 = 0;
  iVar3 = *(int *)(iVar6 + 0xc);
  if (*(char *)(iVar3 + 0x91) != '\0') {
    do {
      if ((*(ushort *)((uint)uVar1 * 2 + *(int *)(iVar3 + 0x88)) & 0x8000) != 0) {
        sVar2 = *(short *)((uint)uVar1 * 2 + *(int *)(*(int *)(iVar6 + 0xc) + 0x88));
        FUN_008e9ab1(*(int *)(iVar6 + 0xc),sVar2);
        FUN_008e26cc(sVar2,local_1c);
        if (local_16 != -1) {
          FUN_008e9bba(*(undefined4 *)(iVar6 + 0xc),sVar2);
          uVar4 = 0;
          psVar5 = (short *)(iVar6 + 0x1c);
          do {
            if (*psVar5 == sVar2) {
              *(undefined1 *)(iVar6 + 0x13 + uVar4 * 0x10) = 0;
              break;
            }
            uVar4 = uVar4 + 1;
            psVar5 = psVar5 + 8;
          } while (uVar4 < 8);
        }
        uVar1 = uVar1 - 1;
      }
      iVar3 = *(int *)(iVar6 + 0xc);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(byte *)(iVar3 + 0x91));
  }
  return;
}

