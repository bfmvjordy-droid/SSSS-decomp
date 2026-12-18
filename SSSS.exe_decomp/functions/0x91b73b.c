// rea decompile_all
// name: FUN_0091b73b
// address: 0x91b73b
// body: available
// range: 0x91b73b-0x91b811 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091b73b(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST1;
  int local_54;
  int local_4c;
  int local_48;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  fVar6 = (float10)*(float *)(param_1 + 0x1c);
  fVar7 = (float10)*(float *)(param_1 + 0x20);
  uVar5 = 0;
  fVar8 = (float10)*(float *)(param_1 + 0x24);
  if (param_2 != 0) {
    do {
      fVar8 = (float10)FUN_0091ae07(param_1,param_2 - uVar5,&local_4c);
      pfVar2 = (float *)(param_3 + uVar5 * 4);
      if (local_c != 0) {
        iVar3 = local_48 - (int)pfVar2;
        iVar4 = local_4c - (int)pfVar2;
        iVar1 = (param_4 + uVar5 * 4) - (int)pfVar2;
        local_54 = local_c;
        do {
          fVar8 = fVar8 * extraout_ST1 + (float10)*(float *)(iVar3 + (int)pfVar2) * fVar7;
          *(float *)(iVar4 + (int)pfVar2) = (float)(fVar8 * fVar6 + (float10)*pfVar2);
          *(float *)(iVar1 + (int)pfVar2) = (float)fVar8;
          pfVar2 = pfVar2 + 1;
          local_54 = local_54 + -1;
        } while (local_54 != 0);
      }
      uVar5 = uVar5 + local_c;
      *(uint *)(param_1 + 0xc) =
           (uint)(*(int *)(param_1 + 0xc) + local_c) % *(uint *)(param_1 + 0x14);
      *(uint *)(param_1 + 8) = (uint)(*(int *)(param_1 + 8) + local_c) % *(uint *)(param_1 + 0x14);
    } while (uVar5 < param_2);
  }
  *(float *)(param_1 + 0x24) = (float)fVar8;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

