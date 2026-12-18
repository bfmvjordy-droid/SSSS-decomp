// rea decompile_all
// name: FUN_0049b1f0
// address: 0x49b1f0
// body: available
// range: 0x49b1f0-0x49b2c7 inclusive
// range: 0x49b2d0-0x49b394 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0049b1f0(int param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_EAX;
  char *pcVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *local_8;
  
  local_8 = (char *)0x68;
  if (param_1 == 0) {
    return 0x70;
  }
  uVar3 = *(uint *)(in_EAX + 4);
  if (uVar3 != 0) {
    iVar4 = *(int *)(in_EAX + 0xc);
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = (char *)(uVar3 * 8 + 0x68);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      local_8 = local_8 + uVar3 * 4;
      uVar8 = 0;
      if (uVar3 != 0) {
        do {
          pcVar5 = *(char **)(*(int *)(param_1 + 0x14) +
                             *(short *)(*(int *)(in_EAX + 0x10) + uVar8 * 2) * 4);
          if (pcVar5 != (char *)0x0) {
            pcVar1 = pcVar5 + 1;
            do {
              cVar2 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar2 != '\0');
            local_8 = pcVar5 + (int)(local_8 + (1 - (int)pcVar1));
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar3);
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      local_8 = (char *)((uVar3 * 3 + 3) * 0x10 + ((uint)(local_8 + 0xf) & 0xfffffff0));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      local_8 = (char *)(((uint)(local_8 + 0xf) & 0xfffffff0) + uVar3 * 0x40);
    }
    iVar7 = *(int *)(param_1 + 0x20);
    iVar9 = 0;
    if (iVar7 != 0) {
      psVar6 = (short *)(*(int *)(param_1 + 0x24) + 4);
      do {
        if ((((-1 < *(short *)(iVar4 + psVar6[-1] * 2)) && (-1 < *(short *)(iVar4 + *psVar6 * 2)))
            && (-1 < *(short *)(iVar4 + psVar6[1] * 2))) &&
           ((-1 < *(short *)(iVar4 + psVar6[2] * 2) && (-1 < *(short *)(iVar4 + psVar6[3] * 2))))) {
          iVar9 = iVar9 + 1;
        }
        psVar6 = psVar6 + 6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (iVar9 != 0) {
        local_8 = (char *)(((uint)(local_8 + 1) & 0xfffffffe) + iVar9 * 0xc);
      }
    }
    iVar7 = *(int *)(param_1 + 0x28);
    iVar9 = 0;
    if (iVar7 != 0) {
      psVar6 = (short *)(*(int *)(param_1 + 0x2c) + 4);
      do {
        if (((-1 < *(short *)(iVar4 + psVar6[-1] * 2)) && (-1 < *(short *)(iVar4 + *psVar6 * 2))) &&
           (-1 < *(short *)(iVar4 + psVar6[1] * 2))) {
          iVar9 = iVar9 + 1;
        }
        psVar6 = psVar6 + 10;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (iVar9 != 0) {
        local_8 = (char *)(((uint)(local_8 + 3) & 0xfffffffc) + iVar9 * 0x14);
      }
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      local_8 = (char *)(((uint)(local_8 + 3) & 0xfffffffc) + uVar3 * 8);
    }
  }
  return (uint)(local_8 + 0xf) & 0xfffffff0;
}

