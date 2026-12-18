// rea decompile_all
// name: FUN_0041a6f0
// address: 0x41a6f0
// body: available
// range: 0x41a6f0-0x41a8d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041a6f0(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  undefined4 *puVar10;
  int in_EDX;
  float *pfVar11;
  float10 fVar12;
  undefined4 uStack_7c;
  undefined4 *local_74;
  int local_70;
  
  if ((in_EDX != -0xa64) && (param_4 - 1U < 0x20)) {
    if (*(int *)(in_EDX + 0xa6c) == 0) {
      local_74 = (undefined4 *)0x0;
    }
    else {
      local_74 = (undefined4 *)
                 (**(code **)(**(int **)(in_EDX + 0xa6c) + 0x14))((param_4 + 1) * 0x10,0x10);
    }
    local_70 = param_4;
    if (param_4 != 0) {
      pfVar11 = (float *)(local_74 + param_4 * 4 + 2);
      do {
        fVar12 = (float10)_CIsin();
        fVar1 = (float)fVar12;
        fVar3 = *in_EAX;
        fVar4 = in_EAX[1];
        fVar5 = in_EAX[2];
        fVar12 = (float10)_CIcos();
        fVar2 = (float)fVar12;
        fVar6 = param_2[2];
        fVar7 = param_2[1];
        fVar8 = param_1[1];
        fVar9 = param_1[2];
        pfVar11[-2] = *param_1 + fVar2 * *param_2 + fVar1 * fVar3;
        local_70 = local_70 + -1;
        pfVar11[1] = param_3;
        pfVar11[-1] = fVar8 + fVar2 * fVar7 + fVar1 * fVar4;
        *pfVar11 = fVar9 + fVar2 * fVar6 + fVar1 * fVar5;
        pfVar11 = pfVar11 + -4;
      } while (local_70 != 0);
    }
    *local_74 = local_74[param_4 * 4];
    local_74[1] = local_74[param_4 * 4 + 1];
    local_74[2] = local_74[param_4 * 4 + 2];
    local_74[3] = local_74[param_4 * 4 + 3];
    puVar10 = (undefined4 *)(**(code **)(**(int **)(in_EDX + 0xa6c) + 0x10))(6,4);
    *puVar10 = 0x210006;
    puVar10[1] = 3;
    puVar10[2] = param_4;
    puVar10[3] = 0;
    puVar10[4] = 0x10;
    puVar10[5] = uStack_7c;
  }
  return;
}

