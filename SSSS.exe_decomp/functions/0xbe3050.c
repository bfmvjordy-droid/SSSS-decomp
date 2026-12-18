// rea decompile_all
// name: FUN_00be3050
// address: 0xbe3050
// body: available
// range: 0xbe3050-0xbe32ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be3050(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  int iVar9;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *(char *)(in_ECX + 0x40) = param_1;
  if (param_1 != '\0') {
    local_50 = DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_44 = DAT_01b057dc;
    local_40 = DAT_01b05820;
    iVar9 = 0;
    local_3c = DAT_01b05824;
    local_38 = DAT_01b05828;
    local_34 = DAT_01b0582c;
    if (*(int *)(in_ECX + 0x48) < 1) {
      fVar8 = DAT_01b0582c;
    }
    else {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar9 * 4) + 0x14))
                  (&DAT_01b05790,0,&local_30);
        fVar1 = local_30;
        if (local_50 <= local_30) {
          fVar1 = local_50;
        }
        fVar2 = fStack_2c;
        if (local_4c <= fStack_2c) {
          fVar2 = local_4c;
        }
        fVar3 = fStack_28;
        if (local_48 <= fStack_28) {
          fVar3 = local_48;
        }
        fVar4 = fStack_24;
        if (local_44 <= fStack_24) {
          fVar4 = local_44;
        }
        fVar5 = fStack_20;
        if (fStack_20 < local_40) {
          fVar5 = local_40;
        }
        fVar6 = fStack_1c;
        if (fStack_1c < local_3c) {
          fVar6 = local_3c;
        }
        fVar7 = fStack_18;
        if (fStack_18 < local_38) {
          fVar7 = local_38;
        }
        fVar8 = fStack_14;
        if (fStack_14 < local_34) {
          fVar8 = local_34;
        }
        iVar9 = iVar9 + 1;
        local_50 = fVar1;
        local_4c = fVar2;
        local_48 = fVar3;
        local_44 = fVar4;
        local_40 = fVar5;
        local_3c = fVar6;
        local_38 = fVar7;
        local_34 = fVar8;
      } while (iVar9 < *(int *)(in_ECX + 0x48));
    }
    fVar1 = _DAT_01b056e0;
    *(float *)(in_ECX + 0x30) = _DAT_01b056e0 * (local_40 + local_50);
    *(float *)(in_ECX + 0x34) = (local_3c + local_4c) * fVar1;
    *(float *)(in_ECX + 0x38) = (local_48 + local_38) * fVar1;
    *(float *)(in_ECX + 0x3c) = (fVar8 + local_44) * fVar1;
    fVar1 = _DAT_01b056e0;
    *(float *)(in_ECX + 0x20) = _DAT_01b056e0 * (local_40 - local_50);
    *(float *)(in_ECX + 0x24) = (local_3c - local_4c) * fVar1;
    *(float *)(in_ECX + 0x28) = (local_38 - local_48) * fVar1;
    *(float *)(in_ECX + 0x2c) = (fVar8 - local_44) * fVar1;
  }
  return;
}

