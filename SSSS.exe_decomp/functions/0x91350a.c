// rea decompile_all
// name: FUN_0091350a
// address: 0x91350a
// body: available
// range: 0x91350a-0x9135cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091350a(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_EAX;
  int in_ECX;
  int iVar4;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (in_ECX != 0) {
    param_3 = param_3 - (int)in_EAX;
    param_1 = param_1 - (int)in_EAX;
    param_2 = param_2 - (int)in_EAX;
    iVar4 = (in_ECX - 1U >> 3) + 1;
    do {
      pfVar1 = (float *)(param_1 + (int)in_EAX);
      pfVar2 = (float *)(param_2 + (int)in_EAX);
      pfVar3 = (float *)(param_3 + (int)in_EAX);
      fVar5 = *in_EAX + *pfVar1;
      fVar6 = in_EAX[1] + pfVar1[1];
      fVar7 = in_EAX[2] + pfVar1[2];
      fVar8 = in_EAX[3] + pfVar1[3];
      fVar9 = *pfVar1 - *in_EAX;
      fVar10 = pfVar1[1] - in_EAX[1];
      fVar11 = pfVar1[2] - in_EAX[2];
      fVar12 = pfVar1[3] - in_EAX[3];
      fVar17 = *pfVar3 + *pfVar2;
      fVar18 = pfVar3[1] + pfVar2[1];
      fVar19 = pfVar3[2] + pfVar2[2];
      fVar20 = pfVar3[3] + pfVar2[3];
      fVar13 = *pfVar2 - *pfVar3;
      fVar14 = pfVar2[1] - pfVar3[1];
      fVar15 = pfVar2[2] - pfVar3[2];
      fVar16 = pfVar2[3] - pfVar3[3];
      pfVar1 = (float *)(param_1 + (int)in_EAX);
      *pfVar1 = fVar17 + fVar5;
      pfVar1[1] = fVar18 + fVar6;
      pfVar1[2] = fVar19 + fVar7;
      pfVar1[3] = fVar20 + fVar8;
      *in_EAX = fVar13 + fVar9;
      in_EAX[1] = fVar14 + fVar10;
      in_EAX[2] = fVar15 + fVar11;
      in_EAX[3] = fVar16 + fVar12;
      pfVar1 = (float *)(param_2 + (int)in_EAX);
      *pfVar1 = fVar5 - fVar17;
      pfVar1[1] = fVar6 - fVar18;
      pfVar1[2] = fVar7 - fVar19;
      pfVar1[3] = fVar8 - fVar20;
      pfVar1 = (float *)(param_3 + (int)in_EAX);
      *pfVar1 = fVar9 - fVar13;
      pfVar1[1] = fVar10 - fVar14;
      pfVar1[2] = fVar11 - fVar15;
      pfVar1[3] = fVar12 - fVar16;
      pfVar1 = (float *)(param_1 + 0x10 + (int)in_EAX);
      pfVar2 = (float *)(param_3 + 0x10 + (int)in_EAX);
      pfVar3 = (float *)(param_2 + 0x10 + (int)in_EAX);
      fVar5 = in_EAX[4] + *pfVar1;
      fVar6 = in_EAX[5] + pfVar1[1];
      fVar7 = in_EAX[6] + pfVar1[2];
      fVar8 = in_EAX[7] + pfVar1[3];
      fVar9 = *pfVar1 - in_EAX[4];
      fVar10 = pfVar1[1] - in_EAX[5];
      fVar11 = pfVar1[2] - in_EAX[6];
      fVar12 = pfVar1[3] - in_EAX[7];
      fVar17 = *pfVar2 + *pfVar3;
      fVar18 = pfVar2[1] + pfVar3[1];
      fVar19 = pfVar2[2] + pfVar3[2];
      fVar20 = pfVar2[3] + pfVar3[3];
      fVar13 = *pfVar3 - *pfVar2;
      fVar14 = pfVar3[1] - pfVar2[1];
      fVar15 = pfVar3[2] - pfVar2[2];
      fVar16 = pfVar3[3] - pfVar2[3];
      pfVar1 = (float *)(param_1 + 0x10 + (int)in_EAX);
      *pfVar1 = fVar17 + fVar5;
      pfVar1[1] = fVar18 + fVar6;
      pfVar1[2] = fVar19 + fVar7;
      pfVar1[3] = fVar20 + fVar8;
      in_EAX[4] = fVar13 + fVar9;
      in_EAX[5] = fVar14 + fVar10;
      in_EAX[6] = fVar15 + fVar11;
      in_EAX[7] = fVar16 + fVar12;
      pfVar1 = (float *)(param_2 + 0x10 + (int)in_EAX);
      *pfVar1 = fVar5 - fVar17;
      pfVar1[1] = fVar6 - fVar18;
      pfVar1[2] = fVar7 - fVar19;
      pfVar1[3] = fVar8 - fVar20;
      pfVar1 = (float *)(param_3 + 0x10 + (int)in_EAX);
      *pfVar1 = fVar9 - fVar13;
      pfVar1[1] = fVar10 - fVar14;
      pfVar1[2] = fVar11 - fVar15;
      pfVar1[3] = fVar12 - fVar16;
      in_EAX = in_EAX + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

