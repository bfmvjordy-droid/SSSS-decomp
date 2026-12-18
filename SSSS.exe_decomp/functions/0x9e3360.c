// rea decompile_all
// name: FUN_009e3360
// address: 0x9e3360
// body: available
// range: 0x9e3360-0x9e33a9 inclusive
// range: 0x9e33b0-0x9e34ce inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e3360(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  do {
    iVar8 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar8 * 0x14);
    local_2c = *(undefined4 *)(param_1 + 4 + iVar8 * 0x14);
    iVar8 = param_1 + iVar8 * 0x14;
    local_28 = *(undefined4 *)(iVar8 + 8);
    local_24 = *(undefined4 *)(iVar8 + 0xc);
    local_20 = *(undefined4 *)(iVar8 + 0x10);
    iVar8 = param_3;
    iVar11 = param_2;
    do {
      iVar10 = param_1 + iVar11 * 0x14;
      iVar9 = (*param_4)(iVar10,&local_30);
      if (iVar9 != 0) {
        do {
          iVar10 = iVar10 + 0x14;
          iVar11 = iVar11 + 1;
          iVar9 = (*param_4)(iVar10,&local_30);
        } while (iVar9 != 0);
      }
      iVar10 = param_1 + iVar8 * 0x14;
      iVar9 = (*param_4)(&local_30,iVar10);
      if (iVar9 != 0) {
        do {
          iVar10 = iVar10 + -0x14;
          iVar8 = iVar8 + -1;
          iVar9 = (*param_4)(&local_30,iVar10);
        } while (iVar9 != 0);
      }
      if (iVar8 < iVar11) break;
      if (iVar8 != iVar11) {
        puVar1 = (undefined4 *)(param_1 + iVar8 * 0x14);
        uVar3 = *puVar1;
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        uVar7 = puVar1[4];
        *puVar1 = *(undefined4 *)(param_1 + iVar11 * 0x14);
        puVar2 = (undefined4 *)(param_1 + iVar11 * 0x14);
        puVar1[1] = *(undefined4 *)(param_1 + 4 + iVar11 * 0x14);
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uVar3;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar2[4] = uVar7;
      }
      iVar8 = iVar8 + -1;
      iVar11 = iVar11 + 1;
    } while (iVar11 <= iVar8);
    if (param_2 < iVar8) {
      FUN_009e3360(param_1,param_2,iVar8,param_4);
    }
    if (param_3 <= iVar11) {
      return;
    }
    param_2 = iVar11;
  } while( true );
}

