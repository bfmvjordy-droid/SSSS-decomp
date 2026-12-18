// rea decompile_all
// name: FUN_008ecfac
// address: 0x8ecfac
// body: available
// range: 0x8ecfac-0x8ed0f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ecfac(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  if (*(char *)(param_2 + 0x91) != '\0') {
    do {
      uVar1 = *(undefined2 *)(*(int *)(param_2 + 0x88) + local_c * 2);
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x84) + local_c * 4);
      local_18 = FUN_008deb46(uVar2,uVar1);
      local_18 = local_18 & 0xffff;
      uVar3 = FUN_008debad(uVar2,uVar1);
      iVar4 = FUN_008ece83(param_1,uVar3,&local_1c);
      if ((iVar4 == 1) && (local_8 = 0, 0 < (int)local_18)) {
        do {
          local_14 = FUN_008debed(uVar2,uVar1,local_8);
          iVar4 = FUN_008ea10a();
          if ((iVar4 == 1) &&
             (iVar5 = FUN_008dea5d(uVar2,uVar1,uVar3,local_14,local_1c,&local_10), iVar4 = local_14,
             iVar5 == 1)) {
            if (local_14 - 7U < 8) {
              local_14 = 0;
              iVar4 = FUN_008e0ade(iVar4,&local_14);
              FUN_008e82c6(param_1,param_2 & 0xffff,local_10);
              if (iVar4 != 0) {
                FUN_008e7e55(local_14,1,1,local_10,0,0);
              }
            }
            else {
              FUN_008e82c6(param_1,param_2 & 0xffff,local_10);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < (int)local_18);
      }
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*(byte *)(param_2 + 0x91));
  }
  return;
}

