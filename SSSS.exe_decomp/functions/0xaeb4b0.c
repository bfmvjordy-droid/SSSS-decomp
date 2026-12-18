// rea decompile_all
// name: FUN_00aeb4b0
// address: 0xaeb4b0
// body: available
// range: 0xaeb4b0-0xaeb77e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aeb4b0(float *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_58;
  int local_54;
  float local_50 [19];
  
  iVar6 = *(int *)(in_ECX + 0x14);
  iVar1 = *(int *)(in_ECX + 0x18);
  iVar2 = *(int *)(in_ECX + 8);
  pfVar3 = local_a0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = *param_1;
    param_1 = param_1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_58 = iVar6;
  local_54 = iVar2;
  if (iVar1 < 1) {
    FUN_009da0f0();
    iVar6 = 4;
    pfVar3 = (float *)(param_2 * 0x40 + 8 + iVar2);
    pfVar5 = (float *)(param_3 + 8);
    do {
      iVar6 = iVar6 + -1;
      pfVar5[-2] = local_a0[3] * pfVar3[1] +
                   local_a0[2] * *pfVar3 + local_a0[1] * pfVar3[-1] + local_a0[0] * pfVar3[-2];
      pfVar5[-1] = local_84 * pfVar3[1] +
                   local_88 * *pfVar3 + local_8c * pfVar3[-1] + local_90 * pfVar3[-2];
      *pfVar5 = local_74 * pfVar3[1] +
                local_78 * *pfVar3 + local_7c * pfVar3[-1] + local_80 * pfVar3[-2];
      pfVar5[1] = local_64 * pfVar3[1] +
                  local_68 * *pfVar3 + local_6c * pfVar3[-1] + local_70 * pfVar3[-2];
      pfVar3 = pfVar3 + 4;
      pfVar5 = pfVar5 + 4;
    } while (iVar6 != 0);
    return;
  }
  FUN_009da0f0();
  iVar6 = 4;
  pfVar3 = (float *)(param_2 * 0x40 + 8 + local_54);
  pfVar5 = local_50 + 2;
  do {
    iVar6 = iVar6 + -1;
    pfVar5[-2] = pfVar3[1] * local_a0[3] +
                 *pfVar3 * local_a0[2] + pfVar3[-1] * local_a0[1] + pfVar3[-2] * local_a0[0];
    pfVar5[-1] = pfVar3[1] * local_84 +
                 *pfVar3 * local_88 + pfVar3[-1] * local_8c + pfVar3[-2] * local_90;
    *pfVar5 = pfVar3[1] * local_74 +
              local_78 * *pfVar3 + pfVar3[-1] * local_7c + pfVar3[-2] * local_80;
    pfVar5[1] = pfVar3[1] * local_64 +
                local_68 * *pfVar3 + pfVar3[-1] * local_6c + pfVar3[-2] * local_70;
    pfVar3 = pfVar3 + 4;
    pfVar5 = pfVar5 + 4;
  } while (iVar6 != 0);
  pfVar3 = local_50;
  pfVar5 = local_a0;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  FUN_009da0f0();
  iVar6 = 4;
  pfVar3 = (float *)(param_2 * 0x40 + 8 + local_58);
  pfVar5 = (float *)(param_3 + 8);
  do {
    iVar6 = iVar6 + -1;
    pfVar5[-2] = local_a0[3] * pfVar3[1] +
                 *pfVar3 * local_a0[2] + local_a0[1] * pfVar3[-1] + local_a0[0] * pfVar3[-2];
    pfVar5[-1] = local_84 * pfVar3[1] +
                 *pfVar3 * local_88 + local_8c * pfVar3[-1] + local_90 * pfVar3[-2];
    *pfVar5 = local_74 * pfVar3[1] +
              *pfVar3 * local_78 + local_7c * pfVar3[-1] + local_80 * pfVar3[-2];
    pfVar5[1] = local_64 * pfVar3[1] +
                *pfVar3 * local_68 + local_6c * pfVar3[-1] + local_70 * pfVar3[-2];
    pfVar3 = pfVar3 + 4;
    pfVar5 = pfVar5 + 4;
  } while (iVar6 != 0);
  return;
}

