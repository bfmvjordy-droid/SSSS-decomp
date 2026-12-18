// rea decompile_all
// name: FUN_00bbe720
// address: 0xbbe720
// body: available
// range: 0xbbe720-0xbbe80c inclusive
// range: 0xbbe810-0xbbe848 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00bbe720(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  pfVar1 = (float *)(**(code **)(**(int **)(in_ECX + 0x18) + 0x34))(param_1);
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x30))();
  iVar6 = 0;
  if (3 < iVar2) {
    iVar3 = (iVar2 - 4U >> 2) + 1;
    iVar6 = iVar3 * 4;
    pfVar4 = param_1;
    pfVar5 = pfVar1;
    do {
      pfVar1 = pfVar5 + 0x10;
      param_1 = pfVar4 + 0x10;
      iVar3 = iVar3 + -1;
      *pfVar4 = *(float *)(in_ECX + 0x20) + *pfVar5;
      pfVar4[1] = pfVar5[1] + *(float *)(in_ECX + 0x24);
      pfVar4[2] = pfVar5[2] + *(float *)(in_ECX + 0x28);
      pfVar4[3] = pfVar5[3] + *(float *)(in_ECX + 0x2c);
      pfVar4[4] = pfVar5[4] + *(float *)(in_ECX + 0x20);
      pfVar4[5] = pfVar5[5] + *(float *)(in_ECX + 0x24);
      pfVar4[6] = pfVar5[6] + *(float *)(in_ECX + 0x28);
      pfVar4[7] = pfVar5[7] + *(float *)(in_ECX + 0x2c);
      pfVar4[8] = pfVar5[8] + *(float *)(in_ECX + 0x20);
      pfVar4[9] = pfVar5[9] + *(float *)(in_ECX + 0x24);
      pfVar4[10] = pfVar5[10] + *(float *)(in_ECX + 0x28);
      pfVar4[0xb] = pfVar5[0xb] + *(float *)(in_ECX + 0x2c);
      pfVar4[0xc] = pfVar5[0xc] + *(float *)(in_ECX + 0x20);
      pfVar4[0xd] = pfVar5[0xd] + *(float *)(in_ECX + 0x24);
      pfVar4[0xe] = pfVar5[0xe] + *(float *)(in_ECX + 0x28);
      pfVar4[0xf] = pfVar5[0xf] + *(float *)(in_ECX + 0x2c);
      pfVar4 = param_1;
      pfVar5 = pfVar1;
    } while (iVar3 != 0);
  }
  if (iVar6 < iVar2) {
    iVar2 = iVar2 - iVar6;
    pfVar4 = param_1 + 2;
    pfVar5 = pfVar1 + 2;
    do {
      iVar2 = iVar2 + -1;
      pfVar4[-2] = *(float *)((int)pfVar1 + (-8 - (int)param_1) + (int)pfVar4) +
                   *(float *)(in_ECX + 0x20);
      pfVar4[-1] = pfVar5[-1] + *(float *)(in_ECX + 0x24);
      *pfVar4 = *pfVar5 + *(float *)(in_ECX + 0x28);
      pfVar4[1] = pfVar5[1] + *(float *)(in_ECX + 0x2c);
      pfVar4 = pfVar4 + 4;
      pfVar5 = pfVar5 + 4;
    } while (iVar2 != 0);
  }
  return unaff_retaddr;
}

