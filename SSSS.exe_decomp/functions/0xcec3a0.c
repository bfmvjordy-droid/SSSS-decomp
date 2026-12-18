// rea decompile_all
// name: FUN_00cec3a0
// address: 0xcec3a0
// body: available
// range: 0xcec3a0-0xcec3fc inclusive
// range: 0xcec400-0xcec60d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00cec3a0(float param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  byte bVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float local_1c;
  float local_14;
  
  bVar7 = (byte)(0x484c4840 >> (*(byte *)(in_ECX + 0x158) & 0x1f)) & 3;
  uVar11 = (uint)bVar7;
  bVar8 = '\x01' << bVar7;
  bVar7 = *(byte *)(in_ECX + 0x158) >> bVar7;
  if (*(short *)(*(int *)((int)param_1 + 0x20) + 0x1c) == 0) {
    bVar1 = 0;
    if (bVar7 != 0) {
      iVar5 = (((int)param_1 + uVar11 * -0x30) - in_ECX) + -0x10;
      pfVar9 = (float *)(uVar11 * 0x30 + 0x2c + in_ECX);
      do {
        if ((bVar7 & 1) != 0) {
          pfVar6 = pfVar9 + -7;
          local_1c = 0.0;
          iVar10 = 3;
          local_14 = *pfVar9;
          do {
            fVar2 = (*(float *)((int)pfVar6 + iVar5) - *pfVar6) * pfVar6[8];
            fVar3 = (*(float *)((int)pfVar6 + iVar5 + 0x10) - *pfVar6) * pfVar6[8];
            if (fVar2 <= fVar3) {
              if (fVar2 < local_1c) {
                fVar2 = local_1c;
              }
              if (local_14 <= fVar3) {
                fVar3 = local_14;
              }
              local_1c = fVar2;
            }
            else {
              fVar4 = fVar3;
              if (fVar3 < local_1c) {
                fVar4 = local_1c;
              }
              fVar3 = fVar2;
              if (local_14 <= fVar2) {
                fVar3 = local_14;
              }
              local_1c = fVar4;
            }
            pfVar6 = pfVar6 + 1;
            iVar10 = iVar10 + -1;
            local_14 = fVar3;
          } while (iVar10 != 0);
          if (local_1c <= fVar3) {
            bVar1 = bVar1 | bVar8;
          }
        }
        iVar5 = iVar5 + -0x30;
        pfVar9 = pfVar9 + 0xc;
        bVar8 = bVar8 * '\x02';
        bVar7 = bVar7 >> 1;
      } while (bVar7 != 0);
    }
    *(byte *)(in_ECX + 0x158) = bVar1;
    return bVar1;
  }
  if (bVar7 != 0) {
    iVar5 = (((int)param_1 + uVar11 * -0x30) - in_ECX) + -0x10;
    pfVar9 = (float *)(uVar11 * 0x30 + 0x2c + in_ECX);
    do {
      pfVar6 = pfVar9 + -7;
      param_1 = 0.0;
      iVar10 = 3;
      local_1c = *pfVar9;
      do {
        fVar2 = (*(float *)(iVar5 + (int)pfVar6) - *pfVar6) * pfVar6[8];
        fVar3 = (*(float *)(iVar5 + 0x10 + (int)pfVar6) - *pfVar6) * pfVar6[8];
        if (fVar2 <= fVar3) {
          if (fVar2 < param_1) {
            fVar2 = param_1;
          }
          if (local_1c <= fVar3) {
            fVar3 = local_1c;
          }
          param_1 = fVar2;
        }
        else {
          fVar4 = fVar3;
          if (fVar3 < param_1) {
            fVar4 = param_1;
          }
          fVar3 = fVar2;
          if (local_1c <= fVar2) {
            fVar3 = local_1c;
          }
          param_1 = fVar4;
        }
        pfVar6 = pfVar6 + 1;
        iVar10 = iVar10 + -1;
        local_1c = fVar3;
      } while (iVar10 != 0);
      if (param_1 <= fVar3) {
        bVar7 = bVar7 << ((byte)uVar11 & 0x1f);
        *(byte *)(in_ECX + 0x158) = bVar7;
        return bVar7;
      }
      uVar11 = uVar11 + 1;
      iVar5 = iVar5 + -0x30;
      pfVar9 = pfVar9 + 0xc;
      bVar7 = bVar7 >> 1;
    } while (bVar7 != 0);
  }
  *(undefined1 *)(in_ECX + 0x158) = 0;
  return 0;
}

