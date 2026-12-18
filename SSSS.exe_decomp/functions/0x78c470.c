// rea decompile_all
// name: FUN_0078c470
// address: 0x78c470
// body: available
// range: 0x78c470-0x78c5e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078c470(int param_1,float param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_58 [14];
  int local_20;
  float local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = in_ECX;
  FUN_0077e810();
  FUN_00787350();
  iVar2 = FUN_00519bc0();
  if (iVar2 != 0) {
    local_14 = FUN_0077ca00();
    uVar3 = FUN_0051c380();
    sVar1 = FUN_0045f030(uVar3);
    iVar2 = (int)sVar1;
    if ((0 < param_1) && (0.0 < param_2)) {
      iVar4 = FUN_0076ffb0();
      if (iVar4 == 0) {
        puVar5 = (undefined4 *)FUN_0077c9e0(0);
        puVar6 = local_58;
        for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_0076fed0();
        local_c = -1;
        while( true ) {
          iVar4 = local_10;
          fVar7 = (float10)FUN_00783f60(iVar2);
          local_14 = FUN_00774b60(&local_8,param_1,(float)(fVar7 * (float10)param_2));
          if (local_c == iVar2) {
            FUN_00786d80(local_18);
            local_c = FUN_00786f80();
            fVar7 = (float10)FUN_0077c960(param_1 - local_8);
            *(float *)(local_c + 4) = (float)(fVar7 + (float10)*(float *)(local_c + 4));
          }
          else {
            local_20 = iVar2;
            fVar7 = (float10)FUN_0077c960(param_1 - local_8);
            local_1c = (float)fVar7;
            FUN_0078bbe0(&local_20);
          }
          if (local_14 == 0) break;
          local_c = iVar2;
          uVar3 = FUN_0051c360();
          sVar1 = FUN_0045f030(uVar3);
          iVar2 = (int)sVar1;
          param_1 = local_8;
          local_14 = iVar2;
        }
        uVar3 = FUN_0076fee0();
        *(undefined4 *)(iVar4 + 0x7c) = uVar3;
        uVar3 = FUN_0077c9b0();
        *(undefined4 *)(iVar4 + 0x90) = uVar3;
        return;
      }
    }
    local_1c = 1.0;
    local_20 = iVar2;
    FUN_0078bbe0(&local_20);
    *(int *)(in_ECX + 0x7c) = local_14;
  }
  return;
}

