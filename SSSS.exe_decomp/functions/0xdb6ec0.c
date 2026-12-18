// rea decompile_all
// name: FUN_00db6ec0
// address: 0xdb6ec0
// body: available
// range: 0xdb6ec0-0xdb6f77 inclusive
// range: 0xdb6f80-0xdb70db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db6ec0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int local_94;
  int *local_90;
  int local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c [2];
  undefined1 local_74 [20];
  undefined1 local_60 [96];
  
  iVar1 = param_1 + 0x38;
  if (*(char *)(param_1 + 0x38) == '\0') {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_00db4c50();
      FUN_00db5c60(param_1,param_3);
      return;
    }
    local_80 = in_ECX;
    if (*(char *)(param_1 + 0x3a) == '\x01') {
      FUN_00db5830(param_2,param_3,local_74);
    }
    FUN_00db4c50();
    local_84 = FUN_00db62e0(*(undefined4 *)(param_1 + 0x60));
    FUN_00db67b0(param_1,param_3,&local_94,&local_8c);
    local_8c = *(int *)(param_1 + 0x74);
    local_7c[0] = local_8c;
    local_7c[1] = *(undefined4 *)(param_1 + 0x70);
    puVar4 = (undefined4 *)(param_1 + 0x50);
    iVar6 = 3;
    do {
      puVar4[-3] = 0;
      *puVar4 = 0x7fffffff;
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_94 = 0;
    do {
      iVar6 = local_7c[local_94];
      if (iVar6 != 0) {
        FUN_00db85c0(param_3,iVar6,in_ECX + 0x30);
        FUN_00db6ec0(iVar6,param_3,local_60);
        if (iVar6 == local_8c) {
          if (local_84 < 3) {
            *(undefined4 *)(iVar6 + 0x44 + local_84 * 4) = 0;
          }
        }
        else if (local_84 < 3) {
          *(undefined4 *)(iVar6 + 0x50 + local_84 * 4) = 0x7fffffff;
        }
        local_90 = (int *)(param_3 + 0x10);
        local_88 = (int *)(param_3 + 0x54);
        iVar5 = 0;
        piVar11 = (int *)(param_1 + 0x50);
        piVar7 = (int *)(iVar6 + 0x44);
        iVar10 = iVar1 - (iVar6 + 0x38);
        do {
          cVar2 = *(char *)(iVar6 + 0x3b + iVar5);
          if (cVar2 == '\x01') {
            if ((*piVar7 <= local_88[-3]) && (*local_88 <= piVar7[3])) {
              cVar2 = *(char *)(iVar5 + 3 + iVar1);
              cVar8 = '\x01';
              if ('\0' < cVar2) {
                cVar8 = cVar2;
              }
              *(char *)(iVar5 + 3 + iVar1) = cVar8;
LAB_00db7069:
              *(undefined1 *)(iVar6 + 0x3b + iVar5) = 0;
            }
          }
          else if (((cVar2 == '\x02') && (*piVar7 <= local_90[-1])) && (*local_90 <= piVar7[3])) {
            *(undefined1 *)(iVar5 + 3 + iVar1) = 2;
            goto LAB_00db7069;
          }
          if (*(char *)(iVar6 + 0x3b + iVar5) == '\0') {
            iVar3 = *(int *)((int)piVar7 + iVar10);
            iVar9 = *piVar7;
            if (*piVar7 < iVar3) {
              iVar9 = iVar3;
            }
            iVar3 = *piVar11;
            *(int *)((int)piVar7 + iVar10) = iVar9;
            iVar9 = piVar7[3];
            if (iVar3 < piVar7[3]) {
              iVar9 = iVar3;
            }
            *piVar11 = iVar9;
          }
          local_90 = local_90 + 2;
          iVar5 = iVar5 + 1;
          local_88 = local_88 + 1;
          piVar7 = piVar7 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar5 < 3);
        in_ECX = local_80;
      }
      local_94 = local_94 + 1;
    } while (local_94 < 2);
  }
  return;
}

