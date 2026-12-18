// rea decompile_all
// name: FUN_00e1c280
// address: 0xe1c280
// body: available
// range: 0xe1c280-0xe1c2d8 inclusive
// range: 0xe1c2e0-0xe1c528 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1c280(undefined4 param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  float fVar9;
  undefined4 *puVar10;
  int local_54;
  int local_50;
  int local_4c;
  int local_44;
  undefined4 *local_40;
  undefined1 local_20 [28];
  
  iVar2 = *(int *)(in_ECX + 0x18);
  local_54 = 0;
  if ('\0' < *(char *)(*(int *)(in_ECX + 0x1c) + 0x20)) {
    puVar10 = (undefined4 *)(param_2 + 0x10);
    local_40 = (undefined4 *)(param_2 + 0x2c);
    local_4c = 0;
    local_44 = 0;
    local_50 = 0x2c;
    do {
      iVar8 = *(int *)(in_ECX + 0x4c);
      *(undefined4 *)(iVar8 + 0x70 + local_44) = puVar10[0xe];
      iVar8 = iVar8 + local_44;
      iVar3 = *(int *)(in_ECX + 0x4c);
      *(undefined4 *)(iVar3 + local_44) = puVar10[-4];
      *(undefined4 *)(iVar3 + 4 + local_44) = puVar10[-3];
      *(undefined4 *)(iVar3 + 8 + local_44) = puVar10[-2];
      *(undefined4 *)(iVar3 + 0xc + local_44) = puVar10[-1];
      *(undefined4 *)(iVar3 + 0x10 + local_44) = *puVar10;
      *(undefined4 *)(iVar3 + 0x14 + local_44) = puVar10[1];
      *(undefined4 *)(iVar3 + local_44 + 0x18) = puVar10[2];
      *(undefined4 *)(iVar3 + local_44 + 0x1c) = puVar10[3];
      *(undefined4 *)(local_44 + 0x20 + *(int *)(in_ECX + 0x4c)) = puVar10[4];
      *(undefined4 *)(local_44 + 0x24 + *(int *)(in_ECX + 0x4c)) = puVar10[5];
      *(undefined4 *)(local_50 + -4 + *(int *)(in_ECX + 0x4c)) = local_40[-1];
      *(undefined4 *)(local_50 + *(int *)(in_ECX + 0x4c)) = *local_40;
      *(undefined4 *)(local_50 + 4 + *(int *)(in_ECX + 0x4c)) = local_40[1];
      *(undefined4 *)(local_50 + 8 + *(int *)(in_ECX + 0x4c)) = local_40[2];
      *(undefined4 *)(local_50 + 0xc + *(int *)(in_ECX + 0x4c)) = local_40[3];
      *(undefined4 *)(local_50 + 0x10 + *(int *)(in_ECX + 0x4c)) = local_40[4];
      *(undefined4 *)(local_50 + 0x14 + *(int *)(in_ECX + 0x4c)) = local_40[5];
      *(undefined4 *)(local_50 + 0x18 + *(int *)(in_ECX + 0x4c)) = local_40[6];
      pfVar1 = (float *)(*(int *)(*(int *)(in_ECX + 0x34) + 8) + 0x10 + local_4c);
      fVar4 = *(float *)(*(int *)(in_ECX + 0x80) + local_54 * 4) * 0.5;
      fVar6 = fVar4 * *pfVar1;
      fVar7 = pfVar1[1] * fVar4;
      fVar4 = pfVar1[2] * fVar4;
      fVar9 = fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6 + 1.0;
      if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
        fVar5 = fVar9 * 0.5;
        fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
        fVar9 = fVar9 * 1.5 - fVar9 * fVar5 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar5 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar5;
      }
      else {
        fVar9 = 0.0;
      }
      *(float *)(iVar8 + 0xb0) = fVar9 * fVar6;
      *(float *)(iVar8 + 0xb4) = fVar9 * fVar7;
      *(float *)(iVar8 + 0xb8) = fVar9 * fVar4;
      *(float *)(iVar8 + 0xbc) = fVar9;
      iVar3 = *(int *)(in_ECX + 0x1c);
      *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined4 *)(iVar8 + 0x94) = *(undefined4 *)(iVar3 + 0x54);
      *(undefined4 *)(iVar8 + 0x98) = *(undefined4 *)(iVar3 + 0x58);
      *(undefined4 *)(iVar8 + 0x9c) = *(undefined4 *)(iVar3 + 0x5c);
      FUN_009db1a0((float *)(iVar8 + 0xb0),(undefined4 *)(iVar8 + 0x90));
      FUN_009daaf0(iVar2 + 0xf0,local_20);
      local_50 = local_50 + 0xe0;
      local_4c = local_4c + 0x30;
      local_54 = local_54 + 1;
      local_44 = local_44 + 0xe0;
      local_40 = local_40 + 0x18;
      puVar10 = puVar10 + 0x18;
    } while (local_54 < *(char *)(*(int *)(in_ECX + 0x1c) + 0x20));
  }
  return;
}

