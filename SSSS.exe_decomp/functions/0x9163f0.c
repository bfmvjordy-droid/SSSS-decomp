// rea decompile_all
// name: FUN_009163f0
// address: 0x9163f0
// body: available
// range: 0x9163f0-0x91647d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009163f0(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  int in_EAX;
  float *pfVar48;
  float *pfVar49;
  int in_EDX;
  float *pfVar50;
  int iVar51;
  int iVar52;
  
  if (param_1 != 0) {
    pfVar49 = (float *)(in_EAX + 0x20);
    pfVar50 = (float *)(in_EDX + 0x40);
    iVar51 = (in_EAX - param_3) + -0x20;
    pfVar48 = (float *)(param_3 + 0x20);
    iVar52 = (param_1 - 1U >> 4) + 1;
    do {
      fVar3 = pfVar48[-4];
      fVar4 = pfVar48[-3];
      fVar5 = pfVar48[-2];
      fVar6 = pfVar48[-1];
      fVar7 = *pfVar48;
      fVar8 = pfVar48[1];
      fVar9 = pfVar48[2];
      fVar10 = pfVar48[3];
      fVar11 = pfVar48[4];
      fVar12 = pfVar48[5];
      fVar13 = pfVar48[6];
      fVar14 = pfVar48[7];
      fVar15 = pfVar48[-7];
      fVar16 = pfVar48[-6];
      fVar17 = pfVar48[-5];
      fVar18 = pfVar50[-8];
      fVar19 = pfVar50[-7];
      fVar20 = pfVar50[-6];
      fVar21 = pfVar50[-5];
      fVar22 = pfVar49[-4];
      fVar23 = pfVar49[-3];
      fVar24 = pfVar49[-2];
      fVar25 = pfVar49[-1];
      fVar26 = *pfVar50;
      fVar27 = pfVar50[1];
      fVar28 = pfVar50[2];
      fVar29 = pfVar50[3];
      fVar30 = *pfVar49;
      fVar31 = pfVar49[1];
      fVar32 = pfVar49[2];
      fVar33 = pfVar49[3];
      fVar34 = pfVar50[8];
      fVar35 = pfVar50[9];
      fVar36 = pfVar50[10];
      fVar37 = pfVar50[0xb];
      fVar38 = pfVar49[4];
      fVar39 = pfVar49[5];
      fVar40 = pfVar49[6];
      fVar41 = pfVar49[7];
      fVar42 = pfVar50[-0xf];
      fVar43 = pfVar50[-0xe];
      fVar44 = pfVar50[-0xd];
      pfVar1 = (float *)(iVar51 + (int)pfVar48);
      fVar45 = pfVar1[1];
      fVar46 = pfVar1[2];
      fVar47 = pfVar1[3];
      pfVar2 = (float *)(iVar51 + (int)pfVar48);
      *pfVar2 = pfVar48[-8] * param_2 * pfVar50[-0x10] + *pfVar1;
      pfVar2[1] = fVar15 * param_2 * fVar42 + fVar45;
      pfVar2[2] = fVar16 * param_2 * fVar43 + fVar46;
      pfVar2[3] = fVar17 * param_2 * fVar44 + fVar47;
      pfVar49[-4] = fVar3 * param_2 * fVar18 + fVar22;
      pfVar49[-3] = fVar4 * param_2 * fVar19 + fVar23;
      pfVar49[-2] = fVar5 * param_2 * fVar20 + fVar24;
      pfVar49[-1] = fVar6 * param_2 * fVar21 + fVar25;
      *pfVar49 = fVar7 * param_2 * fVar26 + fVar30;
      pfVar49[1] = fVar8 * param_2 * fVar27 + fVar31;
      pfVar49[2] = fVar9 * param_2 * fVar28 + fVar32;
      pfVar49[3] = fVar10 * param_2 * fVar29 + fVar33;
      pfVar49[4] = fVar11 * param_2 * fVar34 + fVar38;
      pfVar49[5] = fVar12 * param_2 * fVar35 + fVar39;
      pfVar49[6] = fVar13 * param_2 * fVar36 + fVar40;
      pfVar49[7] = fVar14 * param_2 * fVar37 + fVar41;
      pfVar48 = pfVar48 + 0x10;
      pfVar49 = pfVar49 + 0x10;
      pfVar50 = pfVar50 + 0x20;
      iVar52 = iVar52 + -1;
    } while (iVar52 != 0);
  }
  return;
}

