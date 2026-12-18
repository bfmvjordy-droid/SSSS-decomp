// rea decompile_all
// name: FUN_00d574f0
// address: 0xd574f0
// body: available
// range: 0xd574f0-0xd5799c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d574f0(float *param_1)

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
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = in_ECX[3];
  fVar2 = unaff_ESI[3];
  fVar3 = in_ECX[4];
  fVar4 = *in_ECX;
  fVar5 = in_ECX[5];
  fVar6 = in_ECX[1];
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[2];
  fVar9 = in_ECX[7];
  fVar10 = in_ECX[3];
  fVar11 = *unaff_ESI;
  fVar12 = unaff_ESI[1];
  fVar13 = unaff_ESI[2];
  fVar14 = unaff_ESI[3];
  fVar15 = *in_ECX;
  fVar16 = in_ECX[8];
  fVar17 = in_ECX[9];
  fVar18 = in_ECX[1];
  fVar19 = in_ECX[10];
  fVar20 = in_ECX[2];
  fVar21 = in_ECX[0xb];
  fVar22 = in_ECX[3];
  fVar23 = *unaff_ESI;
  fVar24 = unaff_ESI[1];
  fVar25 = unaff_ESI[2];
  fVar26 = unaff_ESI[3];
  fVar27 = in_ECX[4];
  fVar28 = in_ECX[5];
  fVar29 = in_ECX[6];
  fVar30 = in_ECX[7];
  fVar31 = *unaff_ESI;
  fVar32 = unaff_ESI[1];
  fVar33 = unaff_ESI[2];
  fVar34 = unaff_ESI[3];
  fVar35 = in_ECX[4];
  fVar36 = in_ECX[8];
  fVar37 = in_ECX[5];
  fVar38 = in_ECX[9];
  fVar39 = in_ECX[6];
  fVar40 = in_ECX[10];
  fVar41 = in_ECX[7];
  fVar42 = in_ECX[0xb];
  fVar43 = *unaff_ESI;
  fVar44 = unaff_ESI[1];
  fVar45 = unaff_ESI[2];
  fVar46 = unaff_ESI[3];
  fVar47 = in_ECX[8];
  fVar48 = in_ECX[9];
  fVar49 = in_ECX[10];
  fVar50 = in_ECX[0xb];
  fVar51 = *unaff_ESI;
  fVar52 = unaff_ESI[1];
  fVar53 = unaff_ESI[2];
  fVar54 = unaff_ESI[3];
  fVar55 = in_EAX[3];
  fVar56 = param_1[3];
  fVar57 = *in_EAX;
  fVar58 = in_EAX[4];
  fVar59 = in_EAX[1];
  fVar60 = in_EAX[5];
  fVar61 = in_EAX[2];
  fVar62 = in_EAX[6];
  fVar63 = in_EAX[3];
  fVar64 = in_EAX[7];
  fVar65 = *param_1;
  fVar66 = param_1[1];
  fVar67 = param_1[2];
  fVar68 = param_1[3];
  fVar69 = *in_EAX;
  fVar70 = in_EAX[8];
  fVar71 = in_EAX[1];
  fVar72 = in_EAX[9];
  fVar73 = in_EAX[2];
  fVar74 = in_EAX[10];
  fVar75 = in_EAX[3];
  fVar76 = in_EAX[0xb];
  fVar77 = *param_1;
  fVar78 = param_1[1];
  fVar79 = param_1[2];
  fVar80 = param_1[3];
  fVar81 = in_EAX[4];
  fVar82 = in_EAX[5];
  fVar83 = in_EAX[6];
  fVar84 = in_EAX[7];
  fVar85 = *param_1;
  fVar86 = param_1[1];
  fVar87 = param_1[2];
  fVar88 = param_1[3];
  fVar89 = in_EAX[8];
  fVar90 = in_EAX[4];
  fVar91 = in_EAX[5];
  fVar92 = in_EAX[9];
  fVar93 = in_EAX[6];
  fVar94 = in_EAX[10];
  fVar95 = in_EAX[7];
  fVar96 = in_EAX[0xb];
  fVar97 = *param_1;
  fVar98 = param_1[1];
  fVar99 = param_1[2];
  fVar100 = param_1[3];
  fVar101 = in_EAX[8];
  fVar102 = in_EAX[9];
  fVar103 = in_EAX[10];
  fVar104 = in_EAX[0xb];
  fVar105 = *param_1;
  fVar106 = param_1[1];
  fVar107 = param_1[2];
  fVar108 = param_1[3];
  *unaff_EDI = param_1[1] * in_EAX[1] * in_EAX[1] + in_ECX[1] * in_ECX[1] * unaff_ESI[1] +
               *param_1 * *in_EAX * *in_EAX + *unaff_ESI * *in_ECX * *in_ECX +
               in_EAX[2] * in_EAX[2] * param_1[2] + in_ECX[2] * in_ECX[2] * unaff_ESI[2];
  fVar3 = fVar66 * fVar59 * fVar60 + fVar5 * fVar6 * fVar12 +
          fVar57 * fVar58 * fVar65 + fVar11 * fVar3 * fVar4 +
          fVar61 * fVar62 * fVar67 + fVar7 * fVar8 * fVar13;
  unaff_EDI[1] = fVar3;
  fVar4 = fVar78 * fVar71 * fVar72 + fVar17 * fVar18 * fVar24 +
          fVar69 * fVar70 * fVar77 + fVar15 * fVar16 * fVar23 +
          fVar73 * fVar74 * fVar79 + fVar19 * fVar20 * fVar25;
  unaff_EDI[2] = fVar4;
  unaff_EDI[3] = fVar63 * fVar64 * fVar68 + fVar9 * fVar10 * fVar14 +
                 fVar55 * fVar55 * fVar56 + fVar1 * fVar1 * fVar2 +
                 fVar75 * fVar76 * fVar80 + fVar21 * fVar22 * fVar26;
  fVar1 = fVar98 * fVar91 * fVar92 + fVar37 * fVar38 * fVar44 +
          fVar89 * fVar90 * fVar97 + fVar35 * fVar36 * fVar43 +
          fVar93 * fVar94 * fVar99 + fVar39 * fVar40 * fVar45;
  unaff_EDI[4] = fVar3;
  unaff_EDI[5] = fVar83 * fVar83 * fVar87 + fVar29 * fVar29 * fVar33 +
                 fVar86 * fVar82 * fVar82 + fVar28 * fVar28 * fVar32 +
                 fVar85 * fVar81 * fVar81 + fVar31 * fVar27 * fVar27;
  unaff_EDI[6] = fVar1;
  unaff_EDI[7] = fVar1;
  unaff_EDI[9] = fVar1;
  unaff_EDI[8] = fVar4;
  unaff_EDI[10] =
       fVar106 * fVar102 * fVar102 + fVar48 * fVar48 * fVar52 +
       fVar105 * fVar101 * fVar101 + fVar51 * fVar47 * fVar47 +
       fVar103 * fVar103 * fVar107 + fVar49 * fVar49 * fVar53;
  unaff_EDI[0xb] =
       fVar95 * fVar96 * fVar100 + fVar41 * fVar42 * fVar46 +
       fVar84 * fVar84 * fVar88 + fVar30 * fVar30 * fVar34 +
       fVar104 * fVar104 * fVar108 + fVar50 * fVar50 * fVar54;
  return;
}

