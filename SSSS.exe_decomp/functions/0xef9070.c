// rea decompile_all
// name: FUN_00ef9070
// address: 0xef9070
// body: available
// range: 0xef9070-0xef93e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef9070(int param_1,int param_2)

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
  float fVar48;
  float *pfVar49;
  float *pfVar50;
  int in_ECX;
  float *pfVar51;
  float *pfVar52;
  int iVar53;
  int iVar54;
  
  pfVar49 = (float *)(in_ECX + 0x18);
  pfVar51 = (float *)(param_1 + 0x48);
  iVar54 = 2;
  do {
    pfVar52 = (float *)(param_2 + 0x78);
    iVar53 = 2;
    pfVar50 = pfVar49;
    do {
      fVar1 = pfVar52[-0x1e];
      fVar2 = pfVar51[-0x12];
      fVar3 = pfVar51[-0x11];
      fVar4 = pfVar51[-0x10];
      fVar5 = pfVar51[-0xf];
      fVar6 = pfVar52[-0x1d];
      fVar7 = pfVar51[-0xe];
      fVar8 = pfVar51[-0xd];
      fVar9 = pfVar51[-0xc];
      fVar10 = pfVar51[-0xb];
      fVar11 = pfVar52[-0x1c];
      fVar12 = pfVar51[-10];
      fVar13 = pfVar51[-9];
      fVar14 = pfVar51[-8];
      fVar15 = pfVar51[-7];
      fVar16 = pfVar52[-0x1a];
      fVar17 = pfVar51[-0x12];
      fVar18 = pfVar51[-0x11];
      fVar19 = pfVar51[-0x10];
      fVar20 = pfVar51[-0xf];
      fVar21 = pfVar52[-0x19];
      fVar22 = pfVar51[-0xe];
      fVar23 = pfVar51[-0xd];
      fVar24 = pfVar51[-0xc];
      fVar25 = pfVar51[-0xb];
      fVar26 = pfVar52[-0x18];
      fVar27 = pfVar51[-10];
      fVar28 = pfVar51[-9];
      fVar29 = pfVar51[-8];
      fVar30 = pfVar51[-7];
      fVar31 = pfVar52[-0x16];
      fVar32 = pfVar51[-0x12];
      fVar33 = pfVar51[-0x11];
      fVar34 = pfVar51[-0x10];
      fVar35 = pfVar51[-0xf];
      fVar36 = pfVar52[-0x15];
      fVar37 = pfVar51[-0xe];
      fVar38 = pfVar51[-0xd];
      fVar39 = pfVar51[-0xc];
      fVar40 = pfVar51[-0xb];
      fVar41 = pfVar52[-0x14];
      fVar42 = pfVar51[-10];
      fVar43 = pfVar51[-9];
      fVar44 = pfVar51[-8];
      fVar45 = pfVar51[-7];
      fVar46 = pfVar52[-5];
      fVar47 = pfVar52[-4];
      fVar48 = pfVar52[-6];
      pfVar50[-6] = fVar48 * pfVar51[-6];
      pfVar50[-5] = pfVar51[-5] * fVar48;
      pfVar50[-4] = pfVar51[-4] * fVar48;
      pfVar50[-3] = fVar48 * pfVar51[-3];
      pfVar50[-6] = fVar46 * pfVar51[-2] + pfVar50[-6];
      pfVar50[-5] = pfVar51[-1] * fVar46 + pfVar50[-5];
      pfVar50[-4] = *pfVar51 * fVar46 + pfVar50[-4];
      pfVar50[-3] = pfVar51[1] * fVar46 + pfVar50[-3];
      pfVar50[-6] = fVar47 * pfVar51[2] + pfVar50[-6];
      pfVar50[-5] = pfVar51[3] * fVar47 + pfVar50[-5];
      pfVar50[-4] = pfVar51[4] * fVar47 + pfVar50[-4];
      pfVar50[-3] = fVar47 * pfVar51[5] + pfVar50[-3];
      fVar46 = pfVar52[-1];
      fVar47 = *pfVar52;
      fVar48 = pfVar52[-2];
      pfVar50[-2] = fVar48 * pfVar51[-6];
      pfVar50[-1] = pfVar51[-5] * fVar48;
      *pfVar50 = pfVar51[-4] * fVar48;
      pfVar50[1] = fVar48 * pfVar51[-3];
      pfVar50[-2] = fVar46 * pfVar51[-2] + pfVar50[-2];
      pfVar50[-1] = pfVar51[-1] * fVar46 + pfVar50[-1];
      *pfVar50 = *pfVar51 * fVar46 + *pfVar50;
      pfVar50[1] = pfVar51[1] * fVar46 + pfVar50[1];
      pfVar50[-2] = fVar47 * pfVar51[2] + pfVar50[-2];
      pfVar50[-1] = pfVar51[3] * fVar47 + pfVar50[-1];
      *pfVar50 = pfVar51[4] * fVar47 + *pfVar50;
      pfVar50[1] = fVar47 * pfVar51[5] + pfVar50[1];
      fVar46 = pfVar52[3];
      fVar47 = pfVar52[4];
      fVar48 = pfVar52[2];
      pfVar50[2] = fVar48 * pfVar51[-6];
      pfVar50[3] = pfVar51[-5] * fVar48;
      pfVar50[4] = pfVar51[-4] * fVar48;
      pfVar50[5] = fVar48 * pfVar51[-3];
      pfVar50[2] = fVar46 * pfVar51[-2] + pfVar50[2];
      pfVar50[3] = pfVar51[-1] * fVar46 + pfVar50[3];
      pfVar50[4] = *pfVar51 * fVar46 + pfVar50[4];
      pfVar50[5] = pfVar51[1] * fVar46 + pfVar50[5];
      pfVar52 = pfVar52 + 0xc;
      pfVar49 = pfVar50 + 0xc;
      iVar53 = iVar53 + -1;
      pfVar50[2] = fVar47 * pfVar51[2] + pfVar50[2];
      pfVar50[3] = pfVar51[3] * fVar47 + pfVar50[3];
      pfVar50[4] = pfVar51[4] * fVar47 + pfVar50[4];
      pfVar50[5] = fVar47 * pfVar51[5] + pfVar50[5];
      pfVar50[-6] = pfVar50[-6] + fVar11 * fVar12 + fVar6 * fVar7 + fVar1 * fVar2;
      pfVar50[-5] = fVar13 * fVar11 + fVar8 * fVar6 + fVar1 * fVar3 + pfVar50[-5];
      pfVar50[-4] = fVar14 * fVar11 + fVar9 * fVar6 + fVar1 * fVar4 + pfVar50[-4];
      pfVar50[-3] = fVar11 * fVar15 + fVar6 * fVar10 + fVar1 * fVar5 + pfVar50[-3];
      pfVar50[-2] = pfVar50[-2] + fVar26 * fVar27 + fVar21 * fVar22 + fVar16 * fVar17;
      pfVar50[-1] = pfVar50[-1] + fVar28 * fVar26 + fVar23 * fVar21 + fVar16 * fVar18;
      *pfVar50 = *pfVar50 + fVar29 * fVar26 + fVar24 * fVar21 + fVar16 * fVar19;
      pfVar50[1] = pfVar50[1] + fVar26 * fVar30 + fVar21 * fVar25 + fVar16 * fVar20;
      pfVar50[2] = pfVar50[2] + fVar41 * fVar42 + fVar36 * fVar37 + fVar31 * fVar32;
      pfVar50[3] = fVar43 * fVar41 + fVar38 * fVar36 + fVar31 * fVar33 + pfVar50[3];
      pfVar50[4] = fVar44 * fVar41 + fVar39 * fVar36 + fVar31 * fVar34 + pfVar50[4];
      pfVar50[5] = pfVar50[5] + fVar41 * fVar45 + fVar36 * fVar40 + fVar31 * fVar35;
      pfVar50 = pfVar49;
    } while (iVar53 != 0);
    pfVar51 = pfVar51 + 0x18;
    iVar54 = iVar54 + -1;
  } while (iVar54 != 0);
  return;
}

