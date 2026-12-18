// rea decompile_all
// name: FUN_00e30500
// address: 0xe30500
// body: available
// range: 0xe30500-0xe3066e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e30500(int param_1)

{
  float *pfVar1;
  float *in_ECX;
  int iVar2;
  float *pfVar3;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [7];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = in_ECX;
  pfVar3 = local_90;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_009da0f0();
  iVar2 = 4;
  pfVar1 = (float *)(param_1 + 8);
  pfVar3 = local_50 + 2;
  do {
    iVar2 = iVar2 + -1;
    pfVar3[-2] = pfVar1[1] * local_90[3] +
                 *pfVar1 * local_90[2] + pfVar1[-1] * local_90[1] + pfVar1[-2] * local_90[0];
    pfVar3[-1] = pfVar1[1] * local_74 +
                 local_78 * *pfVar1 + pfVar1[-1] * local_7c + pfVar1[-2] * local_80;
    *pfVar3 = pfVar1[1] * local_64 +
              local_68 * *pfVar1 + pfVar1[-1] * local_6c + pfVar1[-2] * local_70;
    pfVar3[1] = pfVar1[1] * local_54 +
                local_58 * *pfVar1 + pfVar1[-1] * local_5c + pfVar1[-2] * local_60;
    pfVar1 = pfVar1 + 4;
    pfVar3 = pfVar3 + 4;
  } while (iVar2 != 0);
  *in_ECX = local_50[0];
  in_ECX[1] = local_50[1];
  in_ECX[2] = local_50[2];
  in_ECX[4] = local_50[4];
  in_ECX[3] = local_50[3];
  in_ECX[5] = local_50[5];
  in_ECX[6] = local_50[6];
  in_ECX[8] = local_30;
  in_ECX[7] = local_34;
  in_ECX[9] = local_2c;
  in_ECX[10] = local_28;
  in_ECX[0xc] = local_20;
  in_ECX[0xb] = local_24;
  in_ECX[0xd] = local_1c;
  in_ECX[0xe] = local_18;
  in_ECX[0xf] = local_14;
  return;
}

