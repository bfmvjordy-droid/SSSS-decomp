// rea decompile_all
// name: FUN_00edf880
// address: 0xedf880
// body: available
// range: 0xedf880-0xedfafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00edf880(void)

{
  undefined4 *puVar1;
  float fVar2;
  char *pcVar3;
  float *pfVar4;
  float *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  bool bVar12;
  undefined1 local_31;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  fVar11 = in_ECX[2];
  iVar7 = 0;
  if (fVar11 == 0.0) {
    return (float10)*in_ECX;
  }
  local_20 = (float)((uint)local_20 & 0xffffff00);
  if (1 < (int)fVar11) {
    FUN_00eded10(in_ECX[1],0,(int)fVar11 + -1,local_20);
  }
  fVar11 = in_ECX[2];
  uVar8 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_28 = 0;
  local_24 = 1.4013e-45;
  if (0 < (int)fVar11) {
    local_30 = 0xc;
    bVar12 = SBORROW4(1,(int)fVar11);
    iVar10 = 1 - (int)fVar11;
    do {
      fVar11 = local_24;
      if (bVar12 == iVar10 < 0) {
LAB_00edf915:
        fVar2 = 0.0;
        iVar6 = (int)fVar11 - local_28;
        iVar10 = 0;
        local_2c = 0.0;
        if (3 < iVar6) {
          iVar5 = (iVar6 - 4U >> 2) + 1;
          iVar10 = iVar5 * 4;
          pfVar4 = (float *)((int)in_ECX[1] + 4 + iVar7);
          pfVar9 = (float *)((int)in_ECX[1] + 0x18 + iVar7);
          do {
            iVar5 = iVar5 + -1;
            fVar2 = (pfVar4[9] - pfVar9[3]) +
                    (pfVar4[6] - *pfVar9) + (pfVar4[3] - pfVar4[2]) + (*pfVar4 - pfVar9[-6]) + fVar2
            ;
            pfVar4 = pfVar4 + 0xc;
            pfVar9 = pfVar9 + 0xc;
          } while (iVar5 != 0);
          local_2c = fVar2;
        }
        if (iVar10 < iVar6) {
          iVar6 = iVar6 - iVar10;
          pfVar4 = (float *)((int)in_ECX[1] + (iVar10 + local_28) * 0xc);
          do {
            iVar6 = iVar6 + -1;
            local_2c = (pfVar4[1] - *pfVar4) + local_2c;
            pfVar4 = pfVar4 + 3;
          } while (iVar6 != 0);
        }
        local_4 = *(undefined4 *)(iVar7 + 8 + (int)in_ECX[1]);
        local_c = 0;
        local_28 = 0;
        local_1c = 1.0;
        local_20 = local_2c;
        if (local_2c < 0.0) {
          local_20 = 0.0;
        }
        if (1.0 <= local_20) {
          local_20 = 1.0;
        }
        local_8 = local_20;
        if (local_14 == (local_10 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_18,0xc);
        }
        puVar1 = (undefined4 *)(local_18 + local_14 * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_c;
          puVar1[1] = local_8;
          puVar1[2] = local_4;
        }
        uVar8 = local_14 + 1;
        local_28 = (int)local_24;
        iVar7 = local_30;
        fVar11 = local_24;
        local_14 = uVar8;
      }
      else {
        pcVar3 = (char *)FUN_00edaa80(&local_31,(int)in_ECX[1] + iVar7,(int)in_ECX[1] + local_30);
        if (*pcVar3 != '\0') goto LAB_00edf915;
      }
      fVar2 = in_ECX[2];
      local_30 = local_30 + 0xc;
      local_24 = (float)((int)fVar11 + 1);
      bVar12 = SBORROW4((int)local_24,(int)fVar2);
      iVar10 = (int)local_24 - (int)fVar2;
    } while ((int)local_24 <= (int)fVar2);
  }
  local_20 = 3.1415927;
  bVar12 = false;
  iVar7 = 0;
  local_24 = 3.1415927;
  if (0 < (int)uVar8) {
    iVar10 = 0;
    do {
      if (0.6 <= *(float *)(iVar10 + 4 + local_18) - *(float *)(iVar10 + local_18)) {
        local_1c = *(float *)(iVar10 + 8 + local_18);
        local_20 = local_1c;
        if (local_24 <= local_1c) {
          local_20 = local_24;
        }
        bVar12 = true;
        uVar8 = local_14;
        local_24 = local_20;
      }
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + 0xc;
    } while (iVar7 < (int)uVar8);
    if (bVar12) goto LAB_00edfac1;
  }
  local_20 = 0.0;
LAB_00edfac1:
  local_14 = 0;
  if (-1 < (int)local_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,(local_10 & 0x3fffffff) * 0xc);
  }
  return (float10)local_20;
}

