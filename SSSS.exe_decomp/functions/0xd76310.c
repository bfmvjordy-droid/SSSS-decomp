// rea decompile_all
// name: FUN_00d76310
// address: 0xd76310
// body: available
// range: 0xd76310-0xd76554 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d76310(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  bool bVar17;
  float *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  float *in_stack_0000001c;
  
  fVar13 = (in_stack_00000010[3] -
           (*(float *)(in_stack_00000014 + 0x28) * in_stack_00000010[6] +
            *(float *)(in_stack_00000018 + 0x28) * in_stack_00000010[10] +
            in_stack_00000010[2] *
            (*(float *)(in_stack_00000014 + 0x18) - *(float *)(in_stack_00000018 + 0x18)) +
           *(float *)(in_stack_00000018 + 0x24) * in_stack_00000010[9] +
           *(float *)(in_stack_00000014 + 0x24) * in_stack_00000010[5] +
           in_stack_00000010[1] *
           (*(float *)(in_stack_00000014 + 0x14) - *(float *)(in_stack_00000018 + 0x14)) +
           *(float *)(in_stack_00000018 + 0x20) * in_stack_00000010[8] +
           *(float *)(in_stack_00000014 + 0x20) * in_stack_00000010[4] +
           *in_stack_00000010 *
           (*(float *)(in_stack_00000014 + 0x10) - *(float *)(in_stack_00000018 + 0x10)))) *
           in_stack_00000010[7];
  fVar2 = ABS(fVar13);
  fVar1 = in_stack_00000010[0xc];
  if (fVar2 <= fVar1) {
    fVar2 = 1.0;
  }
  else {
    fVar16 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                    0x7f000000U - (int)fVar2);
    fVar16 = (2.0 - fVar16 * fVar2) * fVar16;
    fVar16 = (2.0 - fVar16 * fVar2) * fVar16;
    fVar2 = fVar16 * (2.0 - fVar16 * fVar2) * fVar1;
    bVar17 = (int)fVar13 < 0;
    fVar13 = fVar1;
    if (bVar17) {
      fVar13 = -fVar1;
    }
  }
  in_stack_0000001c[1] = fVar2;
  fVar1 = *(float *)(in_stack_00000014 + 0x30);
  fVar2 = *(float *)(in_stack_00000014 + 0x34);
  fVar16 = *(float *)(in_stack_00000014 + 0x38);
  fVar14 = *(float *)(in_stack_00000014 + 0x3c) * fVar13;
  fVar3 = *(float *)(in_stack_00000018 + 0x30);
  fVar4 = *(float *)(in_stack_00000018 + 0x34);
  fVar5 = *(float *)(in_stack_00000018 + 0x38);
  fVar15 = *(float *)(in_stack_00000018 + 0x3c) * fVar13;
  fVar6 = in_stack_00000010[1];
  fVar7 = in_stack_00000010[2];
  fVar8 = in_stack_00000010[3];
  fVar9 = *in_stack_00000010;
  fVar10 = in_stack_00000010[1];
  fVar11 = in_stack_00000010[2];
  fVar12 = in_stack_00000010[3];
  *(float *)(in_stack_00000014 + 0x10) =
       *in_stack_00000010 * fVar14 + *(float *)(in_stack_00000014 + 0x10);
  *(float *)(in_stack_00000014 + 0x14) = *(float *)(in_stack_00000014 + 0x14) + fVar6 * fVar14;
  *(float *)(in_stack_00000014 + 0x18) = *(float *)(in_stack_00000014 + 0x18) + fVar7 * fVar14;
  *(float *)(in_stack_00000014 + 0x1c) = *(float *)(in_stack_00000014 + 0x1c) + fVar14 * fVar8;
  *(float *)(in_stack_00000018 + 0x10) = *(float *)(in_stack_00000018 + 0x10) - fVar9 * fVar15;
  *(float *)(in_stack_00000018 + 0x14) = *(float *)(in_stack_00000018 + 0x14) - fVar10 * fVar15;
  *(float *)(in_stack_00000018 + 0x18) = *(float *)(in_stack_00000018 + 0x18) - fVar11 * fVar15;
  *(float *)(in_stack_00000018 + 0x1c) = *(float *)(in_stack_00000018 + 0x1c) - fVar15 * fVar12;
  fVar6 = in_stack_00000010[5];
  fVar7 = in_stack_00000010[6];
  fVar8 = in_stack_00000010[7];
  fVar9 = in_stack_00000010[8];
  fVar10 = in_stack_00000010[9];
  fVar11 = in_stack_00000010[10];
  fVar12 = in_stack_00000010[0xb];
  *(float *)(in_stack_00000014 + 0x20) =
       *(float *)(in_stack_00000014 + 0x20) + in_stack_00000010[4] * fVar13 * fVar1;
  *(float *)(in_stack_00000014 + 0x24) =
       fVar6 * fVar2 * fVar13 + *(float *)(in_stack_00000014 + 0x24);
  *(float *)(in_stack_00000014 + 0x28) =
       fVar7 * fVar16 * fVar13 + *(float *)(in_stack_00000014 + 0x28);
  *(float *)(in_stack_00000014 + 0x2c) = fVar8 * fVar14 + *(float *)(in_stack_00000014 + 0x2c);
  *(float *)(in_stack_00000018 + 0x20) =
       *(float *)(in_stack_00000018 + 0x20) + fVar9 * fVar3 * fVar13;
  *(float *)(in_stack_00000018 + 0x24) =
       *(float *)(in_stack_00000018 + 0x24) + fVar10 * fVar4 * fVar13;
  *(float *)(in_stack_00000018 + 0x28) =
       *(float *)(in_stack_00000018 + 0x28) + fVar11 * fVar5 * fVar13;
  *(float *)(in_stack_00000018 + 0x2c) = fVar12 * fVar15 + *(float *)(in_stack_00000018 + 0x2c);
  *in_stack_0000001c = fVar13 + *in_stack_0000001c;
  return;
}

