// rea decompile_all
// name: FUN_00ba94d0
// address: 0xba94d0
// body: available
// range: 0xba94d0-0xba9588 inclusive
// range: 0xba9590-0xba967a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba94d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piStack_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  int local_c;
  int *local_8;
  uint *puStack_4;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  iVar3 = (iVar2 >> 5) + 8;
  if (iVar3 == 0) {
    local_14 = (uint *)0x0;
  }
  else {
    local_10 = iVar3 * 4;
    local_14 = (uint *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_10);
    local_c = (int)(local_10 + (local_10 >> 0x1f & 3U)) >> 2;
    if (local_c != 0) goto LAB_00ba952d;
  }
  local_c = -0x80000000;
LAB_00ba952d:
  piVar6 = (int *)(*param_1 * 0x10 + *(int *)(in_ECX + 0xa0));
  local_8 = piVar6;
  FUN_00ba6090(iVar2,*(undefined2 *)(*(int *)(in_ECX + 0xac) + (uint)*(ushort *)(piVar6 + 2) * 4),
               piVar6,*param_1,local_14);
  piStack_1c = *(int **)(in_ECX + 0xa0);
  puVar4 = local_14 + (*(int *)(in_ECX + 0xa4) >> 5) + 1;
  local_18 = local_14;
  puStack_4 = puVar4;
  if (local_14 < puVar4) {
    do {
      uVar5 = *local_18;
      piVar7 = piStack_1c;
      if (uVar5 != 0) {
        do {
          if ((char)uVar5 == '\0') {
            piVar7 = piVar7 + 0x20;
            uVar5 = uVar5 >> 8;
          }
          else {
            if ((((uVar5 & 1) != 0) &&
                (((piVar7[1] - *piVar6 | piVar6[1] - *piVar7) & 0x80008000U) == 0)) &&
               ((~*(byte *)(piVar7 + 3) & 1) != 0)) {
              iVar2 = piVar7[3];
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,8);
              }
              puVar1 = (undefined4 *)(*param_2 + param_2[1] * 8);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = param_1;
                puVar1[1] = iVar2;
              }
              param_2[1] = param_2[1] + 1;
              piVar6 = local_8;
            }
            piVar7 = piVar7 + 4;
            uVar5 = uVar5 >> 1;
          }
        } while (uVar5 != 0);
        puVar4 = puStack_4;
      }
      piStack_1c = piStack_1c + 0x80;
      local_18 = local_18 + 1;
    } while (local_18 < puVar4);
  }
  if (-1 < local_c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_14,local_c * 4);
  }
  return;
}

