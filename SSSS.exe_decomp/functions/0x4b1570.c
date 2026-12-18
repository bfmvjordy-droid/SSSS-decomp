// rea decompile_all
// name: FUN_004b1570
// address: 0x4b1570
// body: available
// range: 0x4b1570-0x4b1684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b1570(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int local_3c;
  int local_38;
  
  if ((param_2 != 0) && (local_38 = 0, 0 < *(short *)(*(int *)(in_ECX + 0x9c) + 0xc))) {
    local_3c = 0;
    do {
      iVar8 = *(int *)(in_ECX + 0x98) + local_3c;
      iVar9 = 0;
      iVar7 = (int)*(short *)(iVar8 + 100);
      if (0 < iVar7) {
        do {
          if ((iVar9 < 0) || (iVar7 <= iVar9)) {
            iVar7 = 0;
          }
          else {
            iVar7 = (((*(short *)(iVar8 + 0x66) - iVar9) + (int)*(short *)(iVar8 + 0x68)) %
                    (int)*(short *)(iVar8 + 0x68)) * 0x140 + *(int *)(iVar8 + 0x5c);
          }
          fVar1 = param_1[1];
          fVar2 = param_1[2];
          fVar3 = param_1[3];
          fVar4 = *(float *)(in_ECX + 0x44);
          fVar5 = *(float *)(in_ECX + 0x48);
          fVar6 = *(float *)(in_ECX + 0x4c);
          *(float *)(iVar7 + 0x10) =
               *(float *)(iVar7 + 0x10) - (*param_1 - *(float *)(in_ECX + 0x40));
          *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) - (fVar1 - fVar4);
          *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - (fVar2 - fVar5);
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - (fVar3 - fVar6);
          iVar7 = (int)*(short *)(iVar8 + 100);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar7);
      }
      local_3c = local_3c + 0x80;
      local_38 = local_38 + 1;
    } while (local_38 < *(short *)(*(int *)(in_ECX + 0x9c) + 0xc));
  }
  *(float *)(in_ECX + 0x40) = *param_1;
  *(float *)(in_ECX + 0x44) = param_1[1];
  *(float *)(in_ECX + 0x48) = param_1[2];
  *(float *)(in_ECX + 0x4c) = param_1[3];
  FUN_00442660(in_ECX + 0x10);
  return;
}

