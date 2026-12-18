// rea decompile_all
// name: FUN_00aeb780
// address: 0xaeb780
// body: available
// range: 0xaeb780-0xaeb7ec inclusive
// range: 0xaeb7f0-0xaeb92b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aeb780(int *param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int local_60;
  int local_5c;
  int local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_5c = *(int *)(in_ECX + 0xc);
  if ((int)(param_1[2] & 0x3fffffffU) < local_5c) {
    iVar1 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar1 <= local_5c) {
      iVar1 = local_5c;
    }
    FUN_009afb80(&local_54,&PTR_vftable_01b05524,param_1,iVar1,0x40);
  }
  param_1[1] = local_5c;
  puVar6 = *(undefined4 **)(in_ECX + 8);
  if (*(int *)(in_ECX + 0x18) < 1) {
    puVar3 = (undefined4 *)*param_1;
    for (local_5c = local_5c * 4; local_5c != 0; local_5c = local_5c + -1) {
      *puVar3 = *puVar6;
      puVar3[1] = puVar6[1];
      puVar3[2] = puVar6[2];
      puVar3[3] = puVar6[3];
      puVar3 = puVar3 + 4;
      puVar6 = puVar6 + 4;
    }
  }
  else {
    local_54 = *(int *)(in_ECX + 0x14);
    if (0 < local_5c) {
      local_60 = 0;
      do {
        iVar1 = *param_1;
        pfVar2 = (float *)(local_60 + (int)puVar6);
        pfVar5 = local_50;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_009da0f0();
        iVar4 = 4;
        pfVar2 = (float *)(local_54 + 8 + local_60);
        pfVar5 = (float *)(iVar1 + local_60 + 8);
        do {
          iVar4 = iVar4 + -1;
          pfVar5[-2] = pfVar2[1] * local_50[3] +
                       *pfVar2 * local_50[2] + pfVar2[-1] * local_50[1] + pfVar2[-2] * local_50[0];
          pfVar5[-1] = pfVar2[1] * local_34 +
                       *pfVar2 * local_38 + pfVar2[-1] * local_3c + pfVar2[-2] * local_40;
          *pfVar5 = pfVar2[1] * local_24 +
                    *pfVar2 * local_28 + pfVar2[-1] * local_2c + pfVar2[-2] * local_30;
          pfVar5[1] = pfVar2[1] * local_14 +
                      *pfVar2 * local_18 + pfVar2[-1] * local_1c + pfVar2[-2] * local_20;
          pfVar2 = pfVar2 + 4;
          pfVar5 = pfVar5 + 4;
        } while (iVar4 != 0);
        local_60 = local_60 + 0x40;
        local_5c = local_5c + -1;
      } while (local_5c != 0);
      return;
    }
  }
  return;
}

