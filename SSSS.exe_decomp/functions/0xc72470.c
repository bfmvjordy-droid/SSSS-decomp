// rea decompile_all
// name: FUN_00c72470
// address: 0xc72470
// body: available
// range: 0xc72470-0xc725bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c72470(int param_1,int param_2,int param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  do {
    iVar2 = (param_2 + param_3 >> 1) * 0x10;
    local_30 = *(undefined4 *)(iVar2 + param_1);
    local_2c = *(undefined4 *)(iVar2 + 4 + param_1);
    local_28 = *(undefined4 *)(iVar2 + param_1 + 8);
    local_24 = *(undefined4 *)(iVar2 + param_1 + 0xc);
    iVar2 = param_3;
    iVar6 = param_2;
    do {
      iVar3 = iVar6 * 0x10 + param_1;
      cVar1 = (*param_4)(iVar3,&local_30);
      if (cVar1 != '\0') {
        do {
          iVar3 = iVar3 + 0x10;
          iVar6 = iVar6 + 1;
          cVar1 = (*param_4)(iVar3,&local_30);
        } while (cVar1 != '\0');
      }
      iVar3 = iVar2 * 0x10 + param_1;
      cVar1 = (*param_4)(&local_30,iVar3);
      if (cVar1 != '\0') {
        do {
          iVar3 = iVar3 + -0x10;
          iVar2 = iVar2 + -1;
          cVar1 = (*param_4)(&local_30,iVar3);
        } while (cVar1 != '\0');
      }
      if (iVar2 < iVar6) break;
      if (iVar2 != iVar6) {
        uStack_20 = *(undefined4 *)(iVar2 * 0x10 + param_1);
        puVar4 = (undefined4 *)(iVar2 * 0x10 + param_1);
        uStack_1c = puVar4[1];
        uStack_18 = puVar4[2];
        uStack_14 = puVar4[3];
        iVar3 = iVar6 * 0x10;
        *puVar4 = *(undefined4 *)(iVar3 + param_1);
        puVar5 = (undefined4 *)(iVar3 + param_1);
        puVar4[1] = *(undefined4 *)(iVar3 + 4 + param_1);
        puVar4[2] = puVar5[2];
        puVar4[3] = puVar5[3];
        *puVar5 = uStack_20;
        puVar5[1] = uStack_1c;
        puVar5[2] = uStack_18;
        puVar5[3] = uStack_14;
      }
      iVar2 = iVar2 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar2);
    if (param_2 < iVar2) {
      FUN_00c72470(param_1,param_2,iVar2,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

