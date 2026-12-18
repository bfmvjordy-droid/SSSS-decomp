// rea decompile_all
// name: FUN_00bdcc10
// address: 0xbdcc10
// body: available
// range: 0xbdcc10-0xbdce3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00bdcc10(undefined1 *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  byte bVar6;
  int in_ECX;
  float fVar7;
  byte bVar8;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtrcPlane";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  fVar3 = *(float *)(in_ECX + 0x18) * param_2[2] +
          *(float *)(in_ECX + 0x14) * param_2[1] + *(float *)(in_ECX + 0x10) * *param_2 +
          *(float *)(in_ECX + 0x1c);
  fVar4 = *(float *)(in_ECX + 0x18) * param_2[6] +
          *(float *)(in_ECX + 0x14) * param_2[5] + *(float *)(in_ECX + 0x10) * param_2[4] +
          *(float *)(in_ECX + 0x1c);
  if ((!NAN(fVar3) && 0.0 < fVar3 != (fVar3 == 0.0)) && (fVar4 < 0.0)) {
    fVar4 = fVar3 - fVar4;
    fVar7 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4
                   );
    fVar7 = (2.0 - fVar7 * fVar4) * fVar7;
    fVar7 = (2.0 - fVar7 * fVar4) * fVar7;
    fVar3 = fVar7 * (2.0 - fVar7 * fVar4) * fVar3;
    if (fVar3 < (float)param_3[4]) {
      fVar4 = ABS(((param_2[6] - param_2[2]) * fVar3 + param_2[2]) - *(float *)(in_ECX + 0x28));
      if (*(float *)(in_ECX + 0x34) <
          ABS(((param_2[5] - param_2[1]) * fVar3 + param_2[1]) - *(float *)(in_ECX + 0x24))) {
        bVar8 = 0;
      }
      else {
        bVar8 = 2;
      }
      fVar7 = *(float *)(in_ECX + 0x38);
      if ((NAN(fVar4) || NAN(fVar7)) || fVar4 < fVar7 == (fVar4 == fVar7)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 4;
      }
      if ((byte)(bVar6 | bVar8 |
                ABS(((param_2[4] - *param_2) * fVar3 + *param_2) - *(float *)(in_ECX + 0x20)) <=
                *(float *)(in_ECX + 0x30)) == 7) {
        param_3[4] = fVar3;
        *param_3 = *(undefined4 *)(in_ECX + 0x10);
        param_3[1] = *(undefined4 *)(in_ECX + 0x14);
        param_3[2] = *(undefined4 *)(in_ECX + 0x18);
        param_3[3] = *(undefined4 *)(in_ECX + 0x1c);
        param_3[param_3[0x10] + 8] = 0xffffffff;
        puVar1 = *(undefined4 **)((int)pvVar5 + 4);
        *param_1 = 1;
        if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
          *puVar1 = &DAT_0186626c;
          uVar2 = rdtsc();
          puVar1[1] = (int)uVar2;
          *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
          return param_1;
        }
        return param_1;
      }
    }
  }
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  *param_1 = 0;
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return param_1;
}

