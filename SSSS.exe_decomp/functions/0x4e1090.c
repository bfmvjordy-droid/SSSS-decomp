// rea decompile_all
// name: FUN_004e1090
// address: 0x4e1090
// body: available
// range: 0x4e1090-0x4e11f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e1090(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  undefined4 local_2c;
  uint local_28 [9];
  
  local_28[8] = DAT_01ed6da0 ^ (uint)(local_28 + 9);
  if (((in_ECX != 0) && ((*(uint *)(param_1 + 4) & 0x1000) != 0)) &&
     (iVar2 = *(int *)(in_ECX + 0xa74), iVar2 != 0)) {
    local_28[0] = 1;
    local_28[2] = 1;
    local_28[3] = 1;
    local_28[5] = 1;
    local_28[6] = 1;
    local_28[1] = 3;
    local_28[4] = 2;
    local_28[7] = 2;
    sVar6 = 0;
    if (0 < *(short *)(param_1 + 0x84)) {
      local_2c = 0x10000;
      do {
        iVar8 = (int)sVar6;
        pcVar1 = (char *)(iVar8 * 0x20 + 0x88 + param_1);
        uVar3 = local_28[(byte)pcVar1[2] + 5];
        uVar4 = local_28[(byte)pcVar1[3] + 5];
        local_2c._0_2_ = CONCAT11((char)local_28[(byte)pcVar1[5]],(char)local_28[(byte)pcVar1[4]]);
        puVar7 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0xa6c) + 0x10))(3,4);
        puVar7[2] = local_2c;
        *puVar7 = 0x180003;
        puVar7[1] = iVar8;
        FUN_004106d0(iVar8,uVar3,uVar4,2,1);
        iVar5 = **(int **)(*(int *)(iVar2 + 4) + *pcVar1 * 4);
        if (iVar5 != 0) {
          InterlockedIncrement((LONG *)(iVar5 + 8));
          puVar7 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0xa6c) + 0x10))(3,4);
          *puVar7 = 0x2e0003;
          puVar7[1] = iVar8;
          puVar7[2] = iVar5;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < *(short *)(param_1 + 0x84));
    }
  }
  __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return;
}

