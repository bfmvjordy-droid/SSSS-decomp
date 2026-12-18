// rea decompile_all
// name: FUN_00c1fe00
// address: 0xc1fe00
// body: available
// range: 0xc1fe00-0xc20073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1fe00(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  bool bVar12;
  
  if (2 < *(byte *)(param_1 + 0x21)) {
    if (3 < *(byte *)(param_1 + 0x20)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    cVar1 = (&DAT_019eebe0)[param_2 >> 4];
    cVar2 = (&DAT_019eebe0)[param_3 >> 4];
    uVar8 = 0;
    uVar9 = 0;
    param_2 = 0;
    if (*(byte *)(param_1 + 0x21) != 0) {
      do {
        bVar4 = *(byte *)(param_1 + param_2 * 4);
        if (bVar4 < 3) {
          bVar4 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar10 = ~(bVar4 >> 4) & 1;
          bVar7 = ~(bVar4 >> 5) & 1;
          bVar4 = ~(bVar4 >> 6) & 1;
          if ((cVar2 != '\0') &&
             (iVar11 = 1 << (bVar7 + bVar4 * '\x02') * '\x02', (uVar9 & iVar11 * 2) == 0)) {
            uVar9 = uVar9 + iVar11;
          }
          if ((cVar2 != '\x01') &&
             (iVar11 = 1 << (bVar10 + 4 + bVar4 * '\x02') * '\x02', (uVar9 & iVar11 * 2) == 0)) {
            uVar9 = uVar9 + iVar11;
          }
          if (cVar2 != '\x02') {
            iVar11 = 1 << (bVar10 + 8 + bVar7 * '\x02') * '\x02';
            bVar12 = (uVar9 & iVar11 * 2) == 0;
LAB_00c20026:
            if (bVar12) {
              uVar9 = uVar9 + iVar11;
            }
          }
        }
        else {
          if (6 < bVar4) {
            uVar5 = (int)(uint)bVar4 >> 4;
            bVar7 = ~(byte)uVar5 & 1;
            bVar3 = ~(byte)(uVar5 >> 1) & 1;
            bVar10 = ~(byte)(uVar5 >> 2) & 1;
            if ((bVar4 & 0xf) == 0) {
              cVar6 = bVar3 + bVar10 * '\x02';
            }
            else if ((bVar4 & 0xf) == 1) {
              cVar6 = bVar7 + 4 + bVar10 * '\x02';
            }
            else {
              cVar6 = bVar7 + 8 + bVar3 * '\x02';
            }
            iVar11 = 1 << cVar6 * '\x02';
            if ((uVar8 & iVar11 * 2) == 0) {
              uVar8 = uVar8 + iVar11;
            }
            bVar4 = *(byte *)(param_1 + 1 + param_2 * 4);
            uVar5 = (int)(uint)bVar4 >> 4;
            bVar7 = ~(byte)uVar5 & 1;
            bVar3 = ~(byte)(uVar5 >> 1) & 1;
            bVar10 = ~(byte)(uVar5 >> 2) & 1;
            if ((bVar4 & 0xf) == 0) {
              cVar6 = bVar3 + bVar10 * '\x02';
            }
            else {
              if ((bVar4 & 0xf) == 1) {
                iVar11 = 1 << (bVar7 + 4 + bVar10 * '\x02') * '\x02';
                bVar12 = (uVar9 & iVar11 * 2) == 0;
                goto LAB_00c20026;
              }
              cVar6 = bVar7 + 8 + bVar3 * '\x02';
            }
            iVar11 = 1 << cVar6 * '\x02';
            bVar12 = (uVar9 & iVar11 * 2) == 0;
            goto LAB_00c20026;
          }
          bVar4 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar10 = ~(bVar4 >> 4) & 1;
          bVar7 = ~(bVar4 >> 5) & 1;
          bVar4 = ~(bVar4 >> 6) & 1;
          if ((cVar1 != '\0') &&
             (iVar11 = 1 << (bVar7 + bVar4 * '\x02') * '\x02', (uVar8 & iVar11 * 2) == 0)) {
            uVar8 = uVar8 + iVar11;
          }
          if ((cVar1 != '\x01') &&
             (iVar11 = 1 << (bVar10 + 4 + bVar4 * '\x02') * '\x02', (uVar8 & iVar11 * 2) == 0)) {
            uVar8 = uVar8 + iVar11;
          }
          if ((cVar1 != '\x02') &&
             (iVar11 = 1 << (bVar10 + 8 + bVar7 * '\x02') * '\x02', (uVar8 & iVar11 * 2) == 0)) {
            uVar8 = uVar8 + iVar11;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
    if (((uVar8 & 0x555555) == 0) && ((uVar9 & 0x555555) == 0)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  return;
}

