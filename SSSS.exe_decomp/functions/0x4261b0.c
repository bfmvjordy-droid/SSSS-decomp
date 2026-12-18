// rea decompile_all
// name: FUN_004261b0
// address: 0x4261b0
// body: available
// range: 0x4261b0-0x426443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004261b0(int param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  ushort *local_4c;
  int local_48;
  int local_44;
  
  local_48 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar11 = 0;
    local_4c = (ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 10);
    local_44 = 0;
    do {
      if ((*local_4c & 0x8004) == 0) {
        iVar4 = *(int *)(param_1 + 0x20);
        if ((*(uint *)(iVar11 + iVar4) & 0x80000000) == 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
          sVar3 = *(short *)(local_44 + iVar5);
          iVar9 = sVar3 * 0x40;
          if ((*(uint *)(iVar9 + iVar4) & 0x80000000) != 0) {
            iVar7 = *(int *)(param_1 + 0x1c);
            pfVar12 = (float *)(iVar7 + local_44);
            if ((*(uint *)(iVar11 + iVar4) & 0x10001) == 0) {
              *pfVar12 = *(float *)(local_44 + 0x10 + iVar5);
              pfVar12[1] = *(float *)(local_44 + 0x14 + iVar5);
              pfVar12[2] = *(float *)(local_44 + 0x18 + iVar5);
              fVar10 = *(float *)(local_44 + 0x1c + iVar5);
            }
            else {
              *pfVar12 = *(float *)(iVar11 + 0x10 + iVar4);
              pfVar12[1] = *(float *)(iVar11 + 0x14 + iVar4);
              pfVar12[2] = *(float *)(iVar11 + 0x18 + iVar4);
              fVar10 = *(float *)(iVar11 + 0x1c + iVar4);
            }
            pfVar12[3] = fVar10;
            if ((*(uint *)(iVar11 + iVar4) & 0x20002) == 0) {
              pfVar12[4] = *(float *)(local_44 + 0x20 + iVar5);
              pfVar12[5] = *(float *)(local_44 + 0x24 + iVar5);
              pfVar12[6] = *(float *)(local_44 + 0x28 + iVar5);
              pfVar12[7] = *(float *)(local_44 + 0x2c + iVar5);
            }
            else {
              pfVar8 = (float *)(iVar11 + 0x20 + iVar4);
              FUN_00429b10(*pfVar8 * 0.017453292,pfVar8[1] * 0.017453292,pfVar8[2] * 0.017453292);
            }
            puVar6 = PTR_DAT_01ed7c3c;
            if ((*(uint *)(iVar11 + iVar4) & 0x40004) == 0) {
              pfVar12[8] = *(float *)PTR_DAT_01ed7c3c;
              pfVar12[9] = *(float *)(puVar6 + 4);
              pfVar12[10] = *(float *)(puVar6 + 8);
              pfVar12[0xb] = *(float *)(puVar6 + 0xc);
            }
            else {
              pfVar12[8] = *(float *)(iVar11 + 0x30 + iVar4);
              pfVar12[9] = *(float *)(iVar11 + 0x34 + iVar4);
              pfVar12[10] = *(float *)(iVar11 + 0x38 + iVar4);
              pfVar12[0xb] = *(float *)(iVar11 + 0x3c + iVar4);
            }
            if ((*(uint *)(iVar11 + iVar4) & 0x10000) == 0) {
              FUN_004135f0(pfVar12,*(int *)(param_1 + 0x30) + iVar9);
            }
            iVar7 = sVar3 * 0x30 + iVar7;
            if ((*(uint *)(iVar11 + iVar4) & 0x20000) == 0) {
              pfVar8 = (float *)FUN_004299c0(pfVar12 + 4);
              pfVar12[4] = *pfVar8;
              pfVar12[5] = pfVar8[1];
              pfVar12[6] = pfVar8[2];
              pfVar12[7] = pfVar8[3];
            }
            if ((*(uint *)(iVar11 + iVar4) & 0x40000) == 0) {
              fVar10 = *(float *)(iVar7 + 0x24);
              fVar1 = *(float *)(iVar7 + 0x28);
              fVar2 = *(float *)(iVar7 + 0x2c);
              pfVar12[8] = *(float *)(iVar7 + 0x20) * pfVar12[8];
              pfVar12[9] = fVar10 * pfVar12[9];
              pfVar12[10] = fVar1 * pfVar12[10];
              pfVar12[0xb] = fVar2 * pfVar12[0xb];
            }
            pfVar8 = (float *)(*(int *)(param_1 + 0x30) + iVar11);
            FUN_004298a0(pfVar12 + 4);
            fVar10 = pfVar12[8];
            fVar1 = pfVar12[9];
            fVar2 = pfVar12[10];
            *pfVar8 = fVar10 * *pfVar8;
            pfVar8[1] = fVar10 * pfVar8[1];
            pfVar8[2] = fVar10 * pfVar8[2];
            pfVar8[3] = fVar10 * pfVar8[3];
            pfVar8[4] = fVar1 * pfVar8[4];
            pfVar8[5] = fVar1 * pfVar8[5];
            pfVar8[6] = fVar1 * pfVar8[6];
            pfVar8[7] = fVar1 * pfVar8[7];
            pfVar8[8] = fVar2 * pfVar8[8];
            pfVar8[9] = fVar2 * pfVar8[9];
            pfVar8[10] = fVar2 * pfVar8[10];
            pfVar8[0xb] = fVar2 * pfVar8[0xb];
            pfVar8[0xc] = *pfVar12;
            pfVar8[0xd] = pfVar12[1];
            pfVar8[0xe] = pfVar12[2];
            pfVar8[0xf] = pfVar12[3];
            *(uint *)(iVar11 + iVar4) = *(uint *)(iVar11 + iVar4) | 0x80000000;
          }
        }
      }
      local_4c = local_4c + 0x28;
      local_48 = local_48 + 1;
      local_44 = local_44 + 0x30;
      iVar11 = iVar11 + 0x40;
    } while (local_48 < *(int *)(param_1 + 0x44));
  }
  return;
}

