// rea decompile_all
// name: FUN_00419640
// address: 0x419640
// body: available
// range: 0x419640-0x4197ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00419640(float param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  float *pfVar4;
  undefined4 *puVar5;
  int in_ECX;
  float fVar6;
  int iVar7;
  float local_10;
  float *local_c;
  
  if (((in_EAX != -0xa64) && (in_ECX != 0)) && (uVar1 = in_ECX * 8 + 4, uVar1 < 0x10000)) {
    if (*(int *)(in_EAX + 0xa6c) == 0) {
      local_c = (float *)0x0;
    }
    else {
      local_c = (float *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x14))(uVar1 * 0x10,0x10);
    }
    fVar2 = (float)in_ECX;
    if (in_ECX < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar7 = -in_ECX;
    fVar2 = -(param_1 * fVar2);
    if (iVar7 < in_ECX + 1) {
      pfVar4 = local_c;
      fVar3 = fVar2;
      local_10 = fVar2;
      while( true ) {
        fVar6 = param_2;
        if (iVar7 == 0) {
          fVar6 = param_3;
        }
        pfVar4[3] = fVar6;
        *pfVar4 = local_10;
        iVar7 = iVar7 + 1;
        pfVar4[1] = 0.0;
        pfVar4[2] = fVar2;
        pfVar4[7] = fVar6;
        pfVar4[4] = local_10;
        pfVar4[5] = 0.0;
        pfVar4[6] = -fVar2;
        pfVar4[0xb] = fVar6;
        pfVar4[8] = fVar2;
        pfVar4[9] = 0.0;
        pfVar4[10] = fVar3;
        pfVar4[0xf] = fVar6;
        pfVar4[0xc] = -fVar2;
        pfVar4[0xd] = 0.0;
        pfVar4[0xe] = fVar3;
        local_10 = param_1 + local_10;
        fVar3 = param_1 + fVar3;
        if (in_ECX + 1 <= iVar7) break;
        pfVar4 = pfVar4 + 0x10;
      }
    }
    puVar5 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(6,4);
    *puVar5 = 0x210006;
    puVar5[1] = 2;
    puVar5[2] = uVar1 >> 1;
    puVar5[3] = 0;
    puVar5[4] = 0x10;
    puVar5[5] = local_c;
  }
  return;
}

