// rea decompile_all
// name: FUN_00b991f0
// address: 0xb991f0
// body: available
// range: 0xb991f0-0xb99385 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b991f0(undefined4 *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int in_ECX;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float local_40;
  uint local_3c;
  float local_24;
  
  fVar1 = *(float *)(in_ECX + 0x3c);
  uVar2 = param_1[1];
  local_40 = DAT_01b057d0;
  local_3c = 0;
  uVar7 = uVar2;
  if ((int)uVar2 < 1) {
LAB_00b9937b:
    return uVar7 & 0xffffff00;
  }
  do {
    fVar3 = *param_2;
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    uVar7 = param_1[1];
    local_24 = param_2[3];
    uVar9 = 0;
    if ((int)uVar7 < 1) {
LAB_00b9936e:
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
    pfVar8 = (float *)*param_1;
    uVar10 = uVar7;
    do {
      fVar6 = pfVar8[2] * fVar5 + fVar3 * *pfVar8 + pfVar8[1] * fVar4 + pfVar8[3];
      if (fVar1 <= fVar6) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0xf;
      }
      if ((uVar7 & 1) != 0) {
        fVar3 = fVar3 - fVar6 * *pfVar8;
      }
      if ((uVar7 & 2) != 0) {
        fVar4 = fVar4 - pfVar8[1] * fVar6;
      }
      if ((uVar7 & 4) != 0) {
        fVar5 = fVar5 - pfVar8[2] * fVar6;
      }
      if ((uVar7 & 8) != 0) {
        local_24 = local_24 - fVar6 * pfVar8[3];
      }
      uVar9 = uVar9 | uVar7;
      pfVar8 = pfVar8 + 4;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (uVar9 == 0) goto LAB_00b9936e;
    fVar6 = (param_2[2] - fVar5) * (param_2[2] - fVar5) +
            (*param_2 - fVar3) * (*param_2 - fVar3) + (param_2[1] - fVar4) * (param_2[1] - fVar4);
    uVar7 = (uint)(ushort)((ushort)(local_40 < fVar6) << 8 |
                           (ushort)(NAN(local_40) || NAN(fVar6)) << 10 |
                          (ushort)(local_40 == fVar6) << 0xe);
    if (local_40 < fVar6) goto LAB_00b9937b;
    *param_2 = fVar3;
    param_2[1] = fVar4;
    param_2[2] = fVar5;
    local_3c = local_3c + 1;
    param_2[3] = local_24;
    local_40 = fVar6;
    if ((int)uVar2 <= (int)local_3c) {
      return local_3c & 0xffffff00;
    }
  } while( true );
}

