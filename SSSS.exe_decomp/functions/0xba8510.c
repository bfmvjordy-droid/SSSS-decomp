// rea decompile_all
// name: FUN_00ba8510
// address: 0xba8510
// body: available
// range: 0xba8510-0xba865c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba8510(undefined4 param_1,short param_2,uint *param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  
  puVar2 = param_3 + (*(int *)(in_ECX + 0xa4) >> 5) + 1;
  piVar8 = *(int **)(in_ECX + 0xa0);
  do {
    if (puVar2 <= param_3) {
      return;
    }
    uVar5 = *param_3;
    piVar7 = piVar8;
    while (uVar5 != 0) {
      if ((char)uVar5 == '\0') {
        piVar7 = piVar7 + 0x20;
        uVar5 = uVar5 >> 8;
      }
      else {
        if (((uVar5 & 1) != 0) &&
           (((piVar7[1] - *param_4 | param_4[1] - *piVar7) & 0x80008000U) == 0)) {
          if ((~*(byte *)(piVar7 + 3) & 1) == 0) {
            iVar3 = (piVar7[3] & 0xfffffffeU) + *(int *)(in_ECX + 0xd8);
            iVar4 = 0;
            if (0 < *(int *)(iVar3 + 8)) {
              psVar6 = *(short **)(iVar3 + 4);
              do {
                if (*psVar6 == param_2) goto LAB_00ba85fe;
                iVar4 = iVar4 + 1;
                psVar6 = psVar6 + 1;
              } while (iVar4 < *(int *)(iVar3 + 8));
            }
            iVar4 = -1;
LAB_00ba85fe:
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
            if (*(int *)(iVar3 + 8) != iVar4) {
              *(undefined2 *)(*(int *)(iVar3 + 4) + iVar4 * 2) =
                   *(undefined2 *)(*(int *)(iVar3 + 4) + *(int *)(iVar3 + 8) * 2);
            }
          }
          else {
            iVar3 = piVar7[3];
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = param_1;
              puVar1[1] = iVar3;
            }
            param_5[1] = param_5[1] + 1;
          }
        }
        piVar7 = piVar7 + 4;
        uVar5 = uVar5 >> 1;
      }
    }
    param_3 = param_3 + 1;
    piVar8 = piVar8 + 0x80;
  } while( true );
}

