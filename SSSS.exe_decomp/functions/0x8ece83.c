// rea decompile_all
// name: FUN_008ece83
// address: 0x8ece83
// body: available
// range: 0x8ece83-0x8ecfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ece83(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar6 = param_1;
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_008ece83(*(undefined4 *)(param_1 + 0x4c),param_2,param_3);
    if (iVar5 == 0) {
      iVar5 = FUN_008e7975(param_2);
      if (iVar5 == -1) {
        FUN_008e9e9e();
        local_8 = 0;
        if (*(char *)(param_1 + 0x91) != '\0') {
          do {
            uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x84) + local_8 * 4);
            uVar1 = *(undefined2 *)(*(int *)(iVar6 + 0x88) + local_8 * 2);
            uVar3 = FUN_008deb46(uVar2,uVar1);
            param_1 = 0;
            if (uVar3 != 0) {
              do {
                iVar5 = FUN_008debed(uVar2,uVar1,param_1);
                if (local_10 == iVar5) {
                  uVar4 = FUN_008debad(uVar2,uVar1);
                  local_c = 0;
                  iVar5 = FUN_008ece83(iVar6,uVar4,&local_c);
                  if (iVar5 == 1) {
                    iVar6 = FUN_008dea5d(uVar2,uVar1,uVar4,local_10,local_c,param_3);
                    if (iVar6 == 0) {
                      FUN_0091ebbb(0,"E2014010730:Invalid aisac control id.");
                      *param_3 = 0;
                      return 0;
                    }
                    return iVar6;
                  }
                }
                param_1 = param_1 + 1;
              } while ((ushort)param_1 < uVar3);
            }
            local_8 = local_8 + 1;
          } while (local_8 < (int)(uint)*(byte *)(iVar6 + 0x91));
        }
        iVar5 = 0;
      }
      else {
        *param_3 = *(undefined4 *)(param_1 + 0x20 + iVar5 * 4);
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}

