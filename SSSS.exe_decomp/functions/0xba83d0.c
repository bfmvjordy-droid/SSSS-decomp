// rea decompile_all
// name: FUN_00ba83d0
// address: 0xba83d0
// body: available
// range: 0xba83d0-0xba850a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba83d0(undefined4 param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  puVar2 = param_3 + (*(int *)(in_ECX + 0xa4) >> 5) + 1;
  piVar7 = *(int **)(in_ECX + 0xa0);
  for (; param_3 < puVar2; param_3 = param_3 + 1) {
    uVar5 = *param_3;
    piVar6 = piVar7;
    while (uVar5 != 0) {
      if ((char)uVar5 == '\0') {
        piVar6 = piVar6 + 0x20;
        uVar5 = uVar5 >> 8;
      }
      else {
        if (((uVar5 & 1) != 0) &&
           (((piVar6[1] - *param_4 | param_4[1] - *piVar6) & 0x80008000U) == 0)) {
          if ((~*(byte *)(piVar6 + 3) & 1) == 0) {
            piVar3 = (int *)((piVar6[3] & 0xfffffffeU) + 4 + *(int *)(in_ECX + 0xd8));
            if (piVar3[1] ==
                (*(uint *)((piVar6[3] & 0xfffffffeU) + 0xc + *(int *)(in_ECX + 0xd8)) & 0x3fffffff))
            {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,2);
            }
            *(undefined2 *)(*piVar3 + piVar3[1] * 2) = param_2;
            piVar3[1] = piVar3[1] + 1;
          }
          else {
            iVar4 = piVar6[3];
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_5,8);
            }
            puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = param_1;
              puVar1[1] = iVar4;
            }
            param_5[1] = param_5[1] + 1;
          }
        }
        piVar6 = piVar6 + 4;
        uVar5 = uVar5 >> 1;
      }
    }
    piVar7 = piVar7 + 0x80;
  }
  return;
}

