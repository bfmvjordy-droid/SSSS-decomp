// rea decompile_all
// name: FUN_008f4968
// address: 0x8f4968
// body: available
// range: 0x8f4968-0x8f4ac2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f4968(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_c;
  
  uVar6 = 0;
  local_c = 0;
  bVar2 = false;
  if (param_3 != param_4) {
    uVar3 = FUN_008db513();
    if (param_2 == 0) {
      if ((param_3 & 2) == 0) {
        if ((param_4 & 2) != 0) {
          return;
        }
        if (param_4 != 0) {
          return;
        }
        bVar7 = true;
      }
      else {
        if ((param_4 & 2) != 0) {
          return;
        }
        iVar4 = FUN_008d5028(*(undefined4 *)(param_1 + 0x44));
        bVar7 = param_4 == 0;
        local_c = 1;
        if ((*(char *)(param_1 + 2) == '\x02') && (*(undefined1 *)(param_1 + 2) = 1, uVar3 != 0)) {
          do {
            sVar1 = *(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2);
            if (sVar1 != -1) {
              if (iVar4 == 0) {
LAB_008f4a56:
                iVar5 = FUN_008fcb15(sVar1,param_1);
              }
              else {
                iVar5 = FUN_008f572b(iVar4);
                sVar1 = *(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2);
                if (iVar5 == 0) goto LAB_008f4a56;
                iVar5 = FUN_008f5736(iVar4);
              }
              if (iVar5 == 0) {
                bVar2 = true;
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
      }
      uVar6 = 0;
      if ((bVar7 != false) || (local_c != 0)) {
        if (uVar3 != 0) {
          do {
            sVar1 = *(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2);
            if (sVar1 != -1) {
              FUN_008fafdd(sVar1,bVar7,local_c,param_1);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
        if (bVar2) {
          FUN_008f4734(param_1);
        }
      }
    }
    else if (((param_3 == 0) || (param_4 == 0)) && (uVar3 != 0)) {
      do {
        sVar1 = *(short *)(*(int *)(param_1 + 0x10) + uVar6 * 2);
        if ((sVar1 != -1) && ((param_4 & 2) == 0)) {
          FUN_008fb1b3(sVar1,*(undefined4 *)(param_1 + 0x54),0,param_1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  return;
}

