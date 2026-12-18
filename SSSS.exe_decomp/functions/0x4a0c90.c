// rea decompile_all
// name: FUN_004a0c90
// address: 0x4a0c90
// body: available
// range: 0x4a0c90-0x4a0dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_004a0c90(uint *param_1,uint *param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  puVar2 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  if ((param_2 != (uint *)0x0) && (param_3 != 0)) {
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      uVar3 = *param_2;
    }
    else {
      uVar3 = (uint)(ushort)*param_2;
    }
    *param_1 = uVar3;
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      uVar4 = param_2[1];
    }
    else {
      uVar4 = (uint)*(ushort *)((int)param_2 + 2);
    }
    param_1[1] = uVar4;
    if (uVar3 != 0) {
      if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
        uVar4 = param_2[2];
      }
      else {
        uVar4 = param_2[1];
      }
      if (uVar4 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = uVar4 + (int)param_2;
      }
      uVar3 = FUN_0044df90(iVar7,uVar3);
      param_1[2] = uVar3;
    }
    uVar3 = param_1[1];
    if (uVar3 != 0) {
      uVar4 = (int)param_1 + 0x13U & 0xfffffffc;
      param_1[3] = uVar4;
      param_1 = (uint *)(uVar4 + uVar3 * 4);
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
            uVar5 = param_2[3];
            uVar3 = param_2[1];
          }
          else {
            uVar3 = (uint)*(ushort *)((int)param_2 + 2);
            uVar5 = param_2[2];
          }
          if ((((uVar4 < uVar3) && (uVar5 != 0)) && (uVar5 + (int)param_2 != 0)) &&
             (iVar7 = *(int *)(uVar5 + (int)param_2 + uVar4 * 4), iVar7 != 0)) {
            pcVar8 = (char *)(iVar7 + (int)param_2);
          }
          else {
            pcVar8 = (char *)0x0;
          }
          if (pcVar8 != (char *)0x0) {
            *(uint **)(puVar2[3] + uVar4 * 4) = param_1;
            pcVar6 = pcVar8;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            param_1 = (uint *)(pcVar6 + (int)((int)param_1 + (1 - (int)(pcVar8 + 1))));
            pcVar6 = *(char **)(puVar2[3] + uVar4 * 4);
            do {
              cVar1 = *pcVar8;
              *pcVar6 = cVar1;
              pcVar8 = pcVar8 + 1;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < puVar2[1]);
      }
    }
  }
  return puVar2;
}

