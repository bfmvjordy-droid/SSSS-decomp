// rea decompile_all
// name: FUN_007baf10
// address: 0x7baf10
// body: available
// range: 0x7baf10-0x7baf47 inclusive
// range: 0x7baf50-0x7bb009 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007baf10(uint param_1,uint param_2,undefined4 *param_3,undefined4 param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_c;
  int local_8;
  
  if (param_1 < 0x13) {
    iVar6 = param_1 * 0x1c0 + in_ECX;
    local_c = 0;
    if (0 < *(int *)(iVar6 + 0x84)) {
      local_8 = 0;
      do {
        iVar5 = *(int *)(iVar6 + 0x80) + local_8;
        if (param_5 == (byte *)0x0) {
LAB_007baf99:
          *(uint *)(iVar5 + 0x30) = param_2;
          *(undefined4 *)(iVar5 + 0x34) = param_4;
          if (param_2 < 2) {
            *(undefined4 *)(iVar5 + 0x1c) = *param_3;
            *(undefined4 *)(iVar5 + 0x20) = param_3[1];
            *(undefined4 *)(iVar5 + 0x24) = param_3[2];
            *(undefined4 *)(iVar5 + 0x28) = param_3[3];
            *(undefined4 *)(iVar5 + 0x2c) = param_3[4];
          }
        }
        else {
          pbVar2 = (byte *)FUN_0040e6b0();
          pbVar4 = param_5;
          do {
            bVar1 = *pbVar4;
            bVar7 = bVar1 < *pbVar2;
            if (bVar1 != *pbVar2) {
LAB_007baf90:
              iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
              goto LAB_007baf95;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar7 = bVar1 < pbVar2[1];
            if (bVar1 != pbVar2[1]) goto LAB_007baf90;
            pbVar4 = pbVar4 + 2;
            pbVar2 = pbVar2 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_007baf95:
          if (iVar3 == 0) goto LAB_007baf99;
        }
        local_8 = local_8 + 0x38;
        local_c = local_c + 1;
      } while (local_c < *(int *)(iVar6 + 0x84));
    }
    FUN_007ba5e0(param_1,0);
    if (*(int *)(iVar6 + 0x24) != 0) {
      FUN_00770df0(5);
    }
  }
  return;
}

