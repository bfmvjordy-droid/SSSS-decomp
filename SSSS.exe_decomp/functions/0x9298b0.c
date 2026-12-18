// rea decompile_all
// name: FUN_009298b0
// address: 0x9298b0
// body: available
// range: 0x9298b0-0x929ae0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009298b0(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_EAX;
  float *pfVar4;
  float *in_ECX;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int local_28;
  float *local_24;
  int local_20;
  int local_1c;
  float *local_18;
  int local_10;
  float *local_c;
  float *local_8;
  
  local_10 = 0x80;
  local_28 = 0;
  iVar11 = 1;
  local_24 = in_EAX;
  local_18 = in_ECX;
  do {
    pfVar3 = local_18;
    pfVar2 = local_24;
    local_10 = local_10 >> 1;
    iVar1 = iVar11 * 2;
    iVar5 = iVar1 >> 1;
    local_8 = local_18;
    local_c = local_18 + iVar11 * 2 + -1;
    pfVar10 = (float *)((int)&DAT_018595f8 + local_28);
    pfVar14 = (float *)((int)&DAT_01858ef8 + local_28);
    if (local_10 != 0) {
      local_20 = local_10;
      pfVar7 = local_24;
      do {
        pfVar7 = pfVar7 + iVar5;
        local_1c = 0;
        if (3 < iVar5) {
          iVar11 = (iVar5 - 4U >> 2) + 1;
          local_1c = iVar11 * 4;
          pfVar4 = local_24;
          pfVar6 = pfVar7;
          pfVar9 = pfVar10;
          pfVar13 = pfVar14;
          pfVar16 = local_c;
          local_c = (float *)iVar11;
          do {
            pfVar12 = local_8 + 4;
            pfVar10 = pfVar9 + 4;
            pfVar14 = pfVar13 + 4;
            local_24 = pfVar4 + 4;
            pfVar7 = pfVar6 + 4;
            pfVar15 = pfVar16 + -4;
            local_c = (float *)((int)local_c + -1);
            *local_8 = *pfVar4 * *pfVar9 - *pfVar6 * *pfVar13;
            *pfVar16 = *pfVar6 * *pfVar9 + *pfVar4 * *pfVar13;
            local_8[1] = pfVar4[1] * pfVar9[1] - pfVar6[1] * pfVar13[1];
            pfVar16[-1] = pfVar6[1] * pfVar9[1] + pfVar13[1] * pfVar4[1];
            local_8[2] = pfVar4[2] * pfVar9[2] - pfVar6[2] * pfVar13[2];
            pfVar16[-2] = pfVar6[2] * pfVar9[2] + pfVar13[2] * pfVar4[2];
            local_8[3] = pfVar4[3] * pfVar9[3] - pfVar6[3] * pfVar13[3];
            pfVar16[-3] = pfVar6[3] * pfVar9[3] + pfVar13[3] * pfVar4[3];
            pfVar4 = local_24;
            pfVar6 = pfVar7;
            pfVar9 = pfVar10;
            pfVar13 = pfVar14;
            pfVar16 = pfVar15;
            local_8 = pfVar12;
          } while (local_c != (float *)0x0);
          local_c = pfVar15;
        }
        if (local_1c < iVar5) {
          local_1c = iVar5 - local_1c;
          pfVar4 = local_24;
          pfVar6 = pfVar7;
          pfVar9 = pfVar10;
          pfVar13 = pfVar14;
          pfVar16 = local_8;
          do {
            pfVar12 = local_c + -1;
            pfVar10 = pfVar9 + 1;
            pfVar14 = pfVar13 + 1;
            local_24 = pfVar4 + 1;
            pfVar7 = pfVar6 + 1;
            local_8 = pfVar16 + 1;
            local_1c = local_1c + -1;
            *pfVar16 = *pfVar4 * *pfVar9 - *pfVar6 * *pfVar13;
            *local_c = *pfVar6 * *pfVar9 + *pfVar4 * *pfVar13;
            pfVar4 = local_24;
            pfVar6 = pfVar7;
            pfVar9 = pfVar10;
            pfVar13 = pfVar14;
            pfVar16 = local_8;
            local_c = pfVar12;
          } while (local_1c != 0);
        }
        local_8 = local_8 + iVar5;
        local_c = local_c + iVar1 + iVar5;
        local_24 = local_24 + iVar5;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
    local_28 = local_28 + -0x100;
    local_24 = local_18;
    local_18 = pfVar2;
    iVar11 = iVar1;
  } while (-0x601 < local_28);
  iVar11 = 0x10;
  puVar8 = (undefined4 *)(param_1 + 4);
  pfVar10 = pfVar3 + 3;
  do {
    puVar8[-1] = pfVar10[-3];
    iVar11 = iVar11 + -1;
    *puVar8 = *(undefined4 *)((int)pfVar3 + (-0x20 - param_1) + (int)(puVar8 + 8));
    puVar8[1] = pfVar10[-1];
    puVar8[2] = *pfVar10;
    puVar8[3] = pfVar10[1];
    puVar8[4] = pfVar10[2];
    puVar8[5] = pfVar10[3];
    puVar8[6] = pfVar10[4];
    puVar8 = puVar8 + 8;
    pfVar10 = pfVar10 + 8;
  } while (iVar11 != 0);
  return;
}

