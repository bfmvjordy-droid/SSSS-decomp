// rea decompile_all
// name: FUN_00df9a50
// address: 0xdf9a50
// body: available
// range: 0xdf9a50-0xdf9caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df9a50(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int in_ECX;
  float fVar7;
  float *pfVar8;
  float fStack_74;
  float fStack_6c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar4 = *(int *)(in_ECX + 0x1c);
  iVar5 = *(int *)(in_ECX + 0x18);
  FUN_009dab80(iVar5 + 0xf0,in_ECX + 0x30);
  FUN_009dab80(iVar4 + 0xf0,in_ECX + 0x40);
  local_50 = local_50 - local_40;
  local_4c = local_4c - local_3c;
  local_48 = local_48 - local_38;
  fVar2 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
  if ((0.0 < fVar2) && (fVar2 = SQRT(fVar2), 0.001 <= fVar2)) {
    fVar7 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2
                   );
    fVar7 = (2.0 - fVar7 * fVar2) * fVar7;
    fVar7 = (2.0 - fVar7 * fVar2) * fVar7;
    fVar7 = (2.0 - fVar7 * fVar2) * fVar7;
    fVar6 = fVar7 * local_50;
    fVar1 = *(float *)(in_ECX + 0x50);
    if (((*(char *)(in_ECX + 0x5c) != '\0') || (fVar1 <= fVar2)) &&
       ((*(char *)(in_ECX + 0x5d) != '\0' || (fVar2 <= fVar1)))) {
      FUN_0063c630(&local_40,&local_20);
      FUN_0063c630(&local_50,&local_30);
      pfVar8 = (float *)(in_ECX + 0x20);
      fVar1 = (fVar2 - fVar1) * *(float *)(in_ECX + 0x54) +
              ((local_30 - local_20) * fVar6 + (local_2c - local_1c) * local_4c * fVar7 +
              (local_28 - local_18) * local_48 * fVar7) * *(float *)(in_ECX + 0x58);
      fVar2 = -fVar1;
      *pfVar8 = fVar2 * fVar6;
      *(float *)(in_ECX + 0x24) = fVar2 * local_4c * fVar7;
      *(float *)(in_ECX + 0x28) = local_48 * fVar7 * fVar2;
      *(float *)(in_ECX + 0x2c) = fVar2 * (local_44 - local_34) * fVar7;
      fVar2 = *(float *)(param_1 + 8);
      FUN_00c56270();
      (**(code **)(*(int *)(iVar4 + 0xe0) + 0x68))(fVar2,pfVar8,&local_50);
      *pfVar8 = fStack_6c * fStack_74;
      *(float *)(in_ECX + 0x24) = fVar1 * fStack_74;
      *(float *)(in_ECX + 0x28) = fVar2 * fStack_74;
      *(float *)(in_ECX + 0x2c) = fStack_74 * fVar6;
      uVar3 = *(undefined4 *)(param_1 + 8);
      FUN_00c56270();
      (**(code **)(*(int *)(iVar5 + 0xe0) + 0x68))(uVar3,pfVar8,&local_4c);
      return;
    }
  }
  return;
}

