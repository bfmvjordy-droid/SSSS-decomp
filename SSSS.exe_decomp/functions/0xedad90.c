// rea decompile_all
// name: FUN_00edad90
// address: 0xedad90
// body: available
// range: 0xedad90-0xedaeaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00edad90(int param_1,float *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = param_3;
  iVar1 = (param_3 % 3) * 0x10;
  *param_4 = *(undefined4 *)(iVar1 + param_1);
  param_4[1] = *(undefined4 *)(iVar1 + 4 + param_1);
  param_4[2] = *(undefined4 *)(iVar1 + param_1 + 8);
  param_4[3] = *(undefined4 *)(iVar1 + param_1 + 0xc);
  iVar1 = param_3 + 1;
  param_3 = 3;
  iVar1 = (iVar1 % 3) * 0x10;
  iVar3 = iVar1 + param_1;
  param_4[4] = *(undefined4 *)(iVar1 + param_1);
  param_4[5] = *(undefined4 *)(iVar3 + 4);
  param_4[6] = *(undefined4 *)(iVar3 + 8);
  param_4[7] = *(undefined4 *)(iVar3 + 0xc);
  pfVar5 = (float *)(param_4 + 0xc);
  iVar1 = ((iVar4 + 2) % 3) * 0x10;
  iVar4 = iVar1 + param_1;
  param_4[8] = *(undefined4 *)(iVar1 + param_1);
  param_4[9] = *(undefined4 *)(iVar4 + 4);
  param_4[10] = *(undefined4 *)(iVar4 + 8);
  param_4[0xb] = *(undefined4 *)(iVar4 + 0xc);
  iVar1 = 0;
  do {
    iVar4 = 0;
    pfVar2 = (float *)(param_4 + 2);
    do {
      if ((pfVar2[-2] - *param_2) * (pfVar2[-2] - *param_2) +
          (pfVar2[-1] - param_2[1]) * (pfVar2[-1] - param_2[1]) +
          (*pfVar2 - param_2[2]) * (*pfVar2 - param_2[2]) == 0.0) {
        *(int *)(param_5 + iVar4 * 4) = iVar1;
        goto LAB_00edae8f;
      }
      iVar4 = iVar4 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar4 < 2);
    param_3 = param_3 + 1;
    *pfVar5 = *param_2;
    pfVar5[1] = param_2[1];
    pfVar5[2] = param_2[2];
    pfVar5[3] = param_2[3];
    pfVar5 = pfVar5 + 4;
LAB_00edae8f:
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 4;
    if (2 < iVar1) {
      return param_3;
    }
  } while( true );
}

