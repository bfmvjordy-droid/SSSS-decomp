// rea decompile_all
// name: FUN_00d40830
// address: 0xd40830
// body: available
// range: 0xd40830-0xd40a29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d40830(int param_1,float *param_2,float param_3,float param_4)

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
  int in_EAX;
  float *in_EDX;
  float fVar13;
  float *unaff_ESI;
  
  param_3 = param_3 * param_4;
  fVar13 = (float)((int)((int)param_3 + 0x7f800000U ^ (uint)param_3) >> 0x1f &
                  0x7f000000U - (int)param_3);
  fVar13 = (2.0 - fVar13 * param_3) * fVar13;
  fVar13 = (2.0 - fVar13 * param_3) * fVar13;
  fVar13 = fVar13 * (2.0 - fVar13 * param_3);
  *in_EDX = *unaff_ESI - *param_2;
  in_EDX[1] = unaff_ESI[1] - param_2[1];
  in_EDX[2] = unaff_ESI[2] - param_2[2];
  in_EDX[3] = unaff_ESI[3] - param_2[3];
  fVar3 = *param_2 - *(float *)(param_1 + 0x70);
  fVar5 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar2 = *unaff_ESI - *(float *)(in_EAX + 0x70);
  fVar1 = unaff_ESI[1] - *(float *)(in_EAX + 0x74);
  fVar6 = unaff_ESI[2] - *(float *)(in_EAX + 0x78);
  fVar7 = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x28) +
          *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x20) +
          *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x24);
  fVar8 = *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x28) +
          *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x20) +
          *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x24);
  fVar9 = *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x28) +
          *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x20) +
          *(float *)(param_1 + 100) * *(float *)(param_1 + 0x24);
  fVar10 = *(float *)(in_EAX + 0x48) * *(float *)(in_EAX + 0x28) +
           *(float *)(in_EAX + 0x40) * *(float *)(in_EAX + 0x20) +
           *(float *)(in_EAX + 0x44) * *(float *)(in_EAX + 0x24);
  fVar11 = *(float *)(in_EAX + 0x58) * *(float *)(in_EAX + 0x28) +
           *(float *)(in_EAX + 0x54) * *(float *)(in_EAX + 0x24) +
           *(float *)(in_EAX + 0x50) * *(float *)(in_EAX + 0x20);
  fVar12 = *(float *)(in_EAX + 0x68) * *(float *)(in_EAX + 0x28) +
           *(float *)(in_EAX + 100) * *(float *)(in_EAX + 0x24) +
           *(float *)(in_EAX + 0x20) * *(float *)(in_EAX + 0x60);
  *in_EDX = ((fVar12 * fVar1 - fVar11 * fVar6) * fVar13 + *in_EDX) -
            (fVar9 * fVar5 - fVar8 * fVar4) * fVar13;
  in_EDX[1] = ((fVar6 * fVar10 - fVar12 * fVar2) * fVar13 + in_EDX[1]) -
              (fVar4 * fVar7 - fVar9 * fVar3) * fVar13;
  in_EDX[2] = ((fVar11 * fVar2 - fVar1 * fVar10) * fVar13 + in_EDX[2]) -
              (fVar8 * fVar3 - fVar7 * fVar5) * fVar13;
  in_EDX[3] = (fVar13 * 0.0 + in_EDX[3]) - fVar13 * 0.0;
  return;
}

