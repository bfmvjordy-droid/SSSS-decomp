// rea decompile_all
// name: FUN_00f01be0
// address: 0xf01be0
// body: available
// range: 0xf01be0-0xf01c29 inclusive
// range: 0xf01c30-0xf01d59 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00f01be0(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_56;
  undefined1 uStack_55;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar3 * 0x14);
    local_2c = *(undefined4 *)(param_1 + 4 + iVar3 * 0x14);
    iVar3 = param_1 + iVar3 * 0x14;
    local_28 = *(undefined4 *)(iVar3 + 8);
    local_24 = *(undefined4 *)(iVar3 + 0xc);
    local_20 = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = param_3;
    iVar6 = param_2;
    do {
      local_54 = param_1 + iVar6 * 0x14;
      pcVar4 = (char *)(*param_4)(&local_56,local_54,&local_30);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + 0x14;
          iVar6 = iVar6 + 1;
          pcVar4 = (char *)(*param_4)(&local_56,iVar5,&local_30);
        } while (*pcVar4 != '\0');
      }
      local_54 = param_1 + iVar3 * 0x14;
      pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,local_54);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + -0x14;
          iVar3 = iVar3 + -1;
          pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,iVar5);
        } while (*pcVar4 != '\0');
      }
      if (iVar3 < iVar6) break;
      if (iVar3 != iVar6) {
        puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
        uStack_50 = *puVar1;
        uStack_4c = puVar1[1];
        uStack_48 = puVar1[2];
        uStack_44 = puVar1[3];
        uStack_40 = puVar1[4];
        *puVar1 = *(undefined4 *)(param_1 + iVar6 * 0x14);
        puVar2 = (undefined4 *)(param_1 + iVar6 * 0x14);
        puVar1[1] = *(undefined4 *)(param_1 + 4 + iVar6 * 0x14);
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uStack_50;
        puVar2[1] = uStack_4c;
        puVar2[2] = uStack_48;
        puVar2[3] = uStack_44;
        puVar2[4] = uStack_40;
      }
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
    if (param_2 < iVar3) {
      FUN_00f01be0(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

