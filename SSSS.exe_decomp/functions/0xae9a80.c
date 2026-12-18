// rea decompile_all
// name: FUN_00ae9a80
// address: 0xae9a80
// body: available
// range: 0xae9a80-0xae9bc8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae9a80(int param_1,int param_2,int param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  do {
    iVar5 = (param_2 + param_3 >> 1) * 7;
    local_30 = *(undefined4 *)(iVar5 + param_1);
    local_2c = *(undefined2 *)(iVar5 + 4 + param_1);
    local_2a = *(undefined1 *)(iVar5 + 6 + param_1);
    iVar5 = param_3;
    iVar6 = param_2;
    do {
      iVar2 = iVar6 * 7 + param_1;
      cVar1 = (*param_4)(iVar2,&local_30);
      if (cVar1 != '\0') {
        do {
          iVar2 = iVar2 + 7;
          iVar6 = iVar6 + 1;
          cVar1 = (*param_4)(iVar2,&local_30);
        } while (cVar1 != '\0');
      }
      iVar2 = iVar5 * 7 + param_1;
      cVar1 = (*param_4)(&local_30,iVar2);
      if (cVar1 != '\0') {
        do {
          iVar2 = iVar2 + -7;
          iVar5 = iVar5 + -1;
          cVar1 = (*param_4)(&local_30,iVar2);
        } while (cVar1 != '\0');
      }
      if (iVar5 < iVar6) break;
      if (iVar5 != iVar6) {
        uStack_20 = *(undefined4 *)(iVar5 * 7 + param_1);
        puVar3 = (undefined4 *)(iVar5 * 7 + param_1);
        uStack_1c = *(undefined2 *)(puVar3 + 1);
        uStack_1a = *(undefined1 *)((int)puVar3 + 6);
        puVar4 = (undefined4 *)(iVar6 * 7 + param_1);
        *puVar3 = *(undefined4 *)(iVar6 * 7 + param_1);
        *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar4 + 1);
        *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)((int)puVar4 + 6);
        *puVar4 = uStack_20;
        *(undefined2 *)(puVar4 + 1) = uStack_1c;
        *(undefined1 *)((int)puVar4 + 6) = uStack_1a;
      }
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar5);
    if (param_2 < iVar5) {
      FUN_00ae9a80(param_1,param_2,iVar5,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

