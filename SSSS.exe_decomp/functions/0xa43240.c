// rea decompile_all
// name: FUN_00a43240
// address: 0xa43240
// body: available
// range: 0xa43240-0xa43440 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a43240(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  uVar7 = *param_2;
  if (uVar7 != 0xffffffff) {
    iVar2 = *in_ECX;
    iVar3 = in_ECX[3];
    uVar9 = uVar7 >> 2;
    uVar11 = uVar9 & 1;
    uVar6 = uVar7 >> 3 & 0x7f;
    uVar10 = uVar7 >> 10;
    iVar12 = uVar6 * 5 + *(int *)(iVar2 + uVar10 * 8) + iVar3;
    uVar8 = *(uint *)(iVar2 + 4 + uVar10 * 8);
    iVar1 = in_ECX[6] + (uVar8 >> 1) * 4;
    if ((uVar8 & 1) == 0) {
      uVar8 = uVar7 & 3;
      if (*(char *)((uVar7 >> 3 & 0x7f) * 5 + *(int *)(iVar2 + (uVar7 >> 10) * 8) + 3 + iVar3) != -1
         ) {
        if (uVar11 == 0) {
          if (uVar8 == 2) {
            *param_1 = uVar9 * 4 + 4;
            return;
          }
        }
        else if ((uVar11 == 1) && (uVar8 == 0)) goto LAB_00a432fb;
        uVar8 = uVar8 + uVar11;
      }
      bVar5 = *(byte *)(uVar8 + iVar12);
      if ((char)bVar5 < '\0') {
        uVar7 = *(uint *)(iVar1 + (bVar5 & 0x7f) * 4);
      }
      else {
        uVar7 = (uVar10 << 7 | (uint)bVar5) * 2;
      }
      if (uVar7 != 0xffffffff) {
        bVar4 = *(byte *)(iVar12 + 4) >> (char)uVar8 * '\x02';
        bVar5 = bVar4 & 3;
        if (*(char *)((uVar7 >> 1 & 0x7f) * 5 + *(int *)(iVar2 + (uVar7 >> 8) * 8) + 3 + iVar3) ==
            -1) {
          *param_1 = uVar7 * 4 | (uint)bVar5;
          return;
        }
        bVar5 = bVar5 >> 1;
        *param_1 = (uint)(byte)((bVar4 & 1) + bVar5) | (bVar5 | uVar7) * 4;
        return;
      }
    }
    else {
      iVar1 = iVar1 + uVar6 * 0x10;
      if (*(char *)((uVar7 >> 3 & 0x7f) * 5 + *(int *)(iVar2 + (uVar7 >> 10) * 8) + 3 + iVar3) == -1
         ) {
        uVar7 = *(uint *)(iVar1 + (uVar7 & 3) * 4);
      }
      else {
        if (uVar11 == 0) {
          if (((byte)uVar7 & 3) == 2) {
            *param_1 = uVar9 * 4 + 4;
            return;
          }
        }
        else if ((uVar11 == 1) && ((uVar7 & 3) == 0)) {
LAB_00a432fb:
          *param_1 = uVar9 * 4 - 4 | 2;
          return;
        }
        uVar7 = *(uint *)(iVar1 + ((uVar7 & 3) + uVar11) * 4);
      }
      if (uVar7 != 0xffffffff) {
        *param_1 = uVar7;
        return;
      }
    }
  }
  *param_1 = 0xffffffff;
  return;
}

