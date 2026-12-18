// rea decompile_all
// name: FUN_00af6a40
// address: 0xaf6a40
// body: available
// range: 0xaf6a40-0xaf6c20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af6a40(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 *in_EAX;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *in_ECX;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  if (((*(char *)((int)in_ECX + 9) == *(char *)((int)in_EAX + 9)) && (*(char *)(in_ECX + 2) == '\a')
      ) && (*(char *)(in_EAX + 2) == '\n')) {
    pfVar8 = (float *)*in_EAX;
    pbVar7 = (byte *)*in_ECX;
    iVar5 = in_ECX[1];
    uVar10 = (uint)in_EAX[1] >> 2;
    if (*(char *)((int)in_ECX + 9) == '\x04') {
      iVar9 = 0;
      if (3 < param_1) {
        iVar11 = (param_1 - 4U >> 2) + 1;
        iVar9 = iVar11 * 4;
        do {
          bVar1 = pbVar7[1];
          bVar2 = pbVar7[2];
          bVar3 = pbVar7[3];
          pbVar6 = pbVar7 + iVar5;
          *pfVar8 = (float)*pbVar7;
          pfVar8[1] = (float)bVar1;
          pfVar8[2] = (float)bVar2;
          pfVar8[3] = (float)bVar3;
          bVar1 = pbVar6[1];
          bVar2 = pbVar6[2];
          bVar3 = pbVar6[3];
          pfVar8 = pfVar8 + uVar10;
          pbVar7 = pbVar6 + iVar5;
          *pfVar8 = (float)*pbVar6;
          pfVar8[1] = (float)bVar1;
          pfVar8[2] = (float)bVar2;
          pfVar8[3] = (float)bVar3;
          bVar1 = pbVar7[1];
          bVar2 = pbVar7[2];
          bVar3 = pbVar7[3];
          pfVar8 = pfVar8 + uVar10;
          pbVar6 = pbVar7 + iVar5;
          *pfVar8 = (float)*pbVar7;
          pfVar8[1] = (float)bVar1;
          pfVar8[2] = (float)bVar2;
          pfVar8[3] = (float)bVar3;
          bVar1 = pbVar6[1];
          bVar2 = pbVar6[2];
          bVar3 = pbVar6[3];
          pfVar8 = pfVar8 + uVar10;
          pbVar7 = pbVar6 + iVar5;
          *pfVar8 = (float)*pbVar6;
          pfVar8[1] = (float)bVar1;
          pfVar8[2] = (float)bVar2;
          pfVar8[3] = (float)bVar3;
          pfVar8 = pfVar8 + uVar10;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if (iVar9 < param_1) {
        param_1 = param_1 - iVar9;
        do {
          bVar1 = *pbVar7;
          bVar2 = pbVar7[1];
          bVar3 = pbVar7[2];
          bVar4 = pbVar7[3];
          pbVar7 = pbVar7 + iVar5;
          *pfVar8 = (float)bVar1;
          pfVar8[1] = (float)bVar2;
          pfVar8[2] = (float)bVar3;
          pfVar8[3] = (float)bVar4;
          pfVar8 = pfVar8 + uVar10;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
  }
  return;
}

