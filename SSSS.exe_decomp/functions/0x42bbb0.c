// rea decompile_all
// name: FUN_0042bbb0
// address: 0x42bbb0
// body: available
// range: 0x42bbb0-0x42bbd6 inclusive
// range: 0x42bbe0-0x42bc5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042bbb0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int local_14;
  int local_10;
  
  local_10 = *(int *)(in_ECX + 0x18);
  iVar4 = 0;
  if (local_10 != 0) {
    local_14 = 0;
    do {
      pfVar6 = (float *)(*(int *)(in_ECX + 0x24) + local_14);
      pfVar5 = (float *)(*(int *)(in_ECX + 0x28) + iVar4);
      FUN_004298a0(pfVar6 + 4);
      fVar1 = pfVar6[8];
      fVar2 = pfVar6[9];
      fVar3 = pfVar6[10];
      local_14 = local_14 + 0x30;
      *pfVar5 = fVar1 * *pfVar5;
      pfVar5[1] = fVar1 * pfVar5[1];
      pfVar5[2] = fVar1 * pfVar5[2];
      pfVar5[3] = fVar1 * pfVar5[3];
      pfVar5[4] = fVar2 * pfVar5[4];
      pfVar5[5] = fVar2 * pfVar5[5];
      pfVar5[6] = fVar2 * pfVar5[6];
      pfVar5[7] = fVar2 * pfVar5[7];
      pfVar5[8] = fVar3 * pfVar5[8];
      pfVar5[9] = fVar3 * pfVar5[9];
      pfVar5[10] = fVar3 * pfVar5[10];
      pfVar5[0xb] = fVar3 * pfVar5[0xb];
      pfVar5[0xc] = *pfVar6;
      pfVar5[0xd] = pfVar6[1];
      pfVar5[0xe] = pfVar6[2];
      iVar4 = iVar4 + 0x40;
      local_10 = local_10 + -1;
      pfVar5[0xf] = pfVar6[3];
    } while (local_10 != 0);
  }
  return;
}

