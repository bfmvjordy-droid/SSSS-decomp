// rea decompile_all
// name: FUN_008ed9cf
// address: 0x8ed9cf
// body: available
// range: 0x8ed9cf-0x8edb12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ed9cf(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  float local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  for (iVar2 = *param_2; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x4c)) {
    local_8 = 0;
    if (*(char *)(iVar2 + 0x91) != '\0') {
      do {
        uVar1 = *(undefined2 *)(*(int *)(iVar2 + 0x88) + local_8 * 2);
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + local_8 * 4);
        local_c = 0;
        fVar6 = (float10)FUN_008deb07(uVar3,uVar1);
        if ((float)fVar6 != 0.0) {
          local_1c = FUN_008debad(uVar3,uVar1);
          local_1c = local_1c & 0xffff;
          FUN_008ece83(iVar2,local_1c,&local_c);
          fVar6 = (float10)FUN_008ea5a0(param_3,local_c,(float)fVar6,0,0x3f800000);
          local_14 = (float)fVar6;
          uVar4 = FUN_008deb46(uVar3,uVar1);
          param_2 = (int *)0x0;
          if ((uVar4 & 0xffff) != 0) {
            do {
              local_10 = 0xffff;
              local_18 = FUN_008debed(uVar3,uVar1,param_2);
              iVar5 = FUN_008ea10a();
              if ((iVar5 != 0) &&
                 (iVar5 = FUN_008dea5d(uVar3,uVar1,local_1c,local_18,local_14,&local_20), iVar5 == 1
                 )) {
                FUN_008e82c6(param_1,local_10 & 0xffff,local_20);
              }
              param_2 = (int *)((int)param_2 + 1);
            } while ((int)param_2 < (int)(uVar4 & 0xffff));
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < (int)(uint)*(byte *)(iVar2 + 0x91));
    }
  }
  return;
}

