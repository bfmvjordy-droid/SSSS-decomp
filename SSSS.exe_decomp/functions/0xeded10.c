// rea decompile_all
// name: FUN_00eded10
// address: 0xeded10
// body: available
// range: 0xeded10-0xeded48 inclusive
// range: 0xeded50-0xedee45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eded10(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  do {
    iVar5 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar5 * 0xc);
    iVar5 = param_1 + iVar5 * 0xc;
    local_2c = *(undefined4 *)(iVar5 + 4);
    local_28 = *(undefined4 *)(iVar5 + 8);
    iVar5 = param_2;
    do {
      iVar7 = param_1 + iVar5 * 0xc;
      uVar8 = FUN_00eda9d0(&local_32,iVar7,&local_30);
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      if (*(char *)uVar8 != '\0') {
        do {
          iVar7 = iVar7 + 0xc;
          iVar5 = iVar5 + 1;
          uVar8 = FUN_00eda9d0(&local_32,iVar7,&local_30);
          iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        } while (*(char *)uVar8 != '\0');
      }
      iVar7 = param_1 + iVar6 * 0xc;
      uVar8 = FUN_00eda9d0(&local_31,&local_30,iVar7);
      iVar6 = (int)((ulonglong)uVar8 >> 0x20);
      cVar3 = *(char *)uVar8;
      while (cVar3 != '\0') {
        iVar7 = iVar7 + -0xc;
        uVar8 = FUN_00eda9d0(&local_31,&local_30,iVar7);
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        cVar3 = *(char *)uVar8;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar4 = *(undefined4 *)(param_1 + iVar6 * 0xc);
        puVar1 = (undefined4 *)(param_1 + iVar6 * 0xc);
        puVar2 = (undefined4 *)(param_1 + iVar5 * 0xc);
        local_1c = puVar1[1];
        local_18 = puVar1[2];
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        *puVar2 = uVar4;
        puVar2[1] = local_1c;
        puVar2[2] = local_18;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_00eded10(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}

