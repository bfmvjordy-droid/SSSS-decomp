// rea decompile_all
// name: FUN_00442660
// address: 0x442660
// body: available
// range: 0x442660-0x442a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00442660(float *param_1)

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
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  float fVar135;
  float fVar136;
  float fVar137;
  float fVar138;
  float fVar139;
  float fVar140;
  float fVar141;
  float fVar142;
  float fVar143;
  float fVar144;
  float fVar145;
  float fVar146;
  float fVar147;
  float fVar148;
  float fVar149;
  float fVar150;
  float fVar151;
  float fVar152;
  float fVar153;
  float fVar154;
  float fVar155;
  float fVar156;
  float fVar157;
  float fVar158;
  float fVar159;
  float fVar160;
  float fVar161;
  float fVar162;
  float fVar163;
  float fVar164;
  float fVar165;
  float fVar166;
  float fVar167;
  float fVar168;
  float fVar169;
  float fVar170;
  float fVar171;
  float fVar172;
  float fVar173;
  float fVar174;
  float fVar175;
  float fVar176;
  float fVar177;
  float fVar178;
  float fVar179;
  float fVar180;
  float fVar181;
  float fVar182;
  float fVar183;
  float fVar184;
  float fVar185;
  float fVar186;
  float fVar187;
  float fVar188;
  float fVar189;
  float fVar190;
  float *in_ECX;
  float10 fVar191;
  
  fVar191 = (float10)FUN_00442590();
  fVar1 = (float)((float10)1 / fVar191);
  fVar2 = param_1[0xf];
  fVar3 = param_1[2];
  fVar4 = param_1[0xe];
  fVar5 = param_1[3];
  fVar6 = param_1[0xd];
  fVar7 = param_1[3];
  fVar8 = param_1[0xf];
  fVar9 = param_1[1];
  fVar10 = param_1[10];
  fVar11 = param_1[9];
  fVar12 = param_1[1];
  fVar13 = param_1[0xe];
  fVar14 = param_1[2];
  fVar15 = param_1[0xd];
  fVar16 = param_1[0xb];
  fVar17 = param_1[2];
  fVar18 = param_1[7];
  fVar19 = param_1[6];
  fVar20 = param_1[3];
  fVar21 = param_1[5];
  fVar22 = param_1[3];
  fVar23 = param_1[1];
  fVar24 = param_1[7];
  fVar25 = param_1[0xe];
  fVar26 = param_1[0xd];
  fVar27 = param_1[6];
  fVar28 = param_1[1];
  fVar29 = param_1[2];
  fVar30 = param_1[5];
  fVar31 = param_1[0xf];
  fVar32 = param_1[10];
  fVar33 = param_1[7];
  fVar34 = param_1[0xb];
  fVar35 = param_1[6];
  fVar36 = param_1[0xb];
  fVar37 = param_1[5];
  fVar38 = param_1[9];
  fVar39 = param_1[7];
  fVar40 = param_1[2];
  fVar41 = param_1[1];
  fVar42 = param_1[9];
  fVar43 = param_1[6];
  fVar44 = param_1[5];
  fVar45 = param_1[10];
  fVar46 = param_1[3];
  fVar47 = param_1[0xf];
  fVar48 = param_1[8];
  fVar49 = param_1[0xb];
  fVar50 = param_1[0xc];
  fVar51 = param_1[0xb];
  fVar52 = param_1[0xe];
  fVar53 = param_1[0xf];
  fVar54 = param_1[10];
  fVar55 = param_1[0xc];
  fVar56 = param_1[10];
  fVar57 = param_1[0xe];
  fVar58 = param_1[8];
  fVar59 = param_1[7];
  fVar60 = param_1[6];
  fVar61 = param_1[4];
  fVar62 = param_1[0xf];
  fVar63 = *param_1;
  fVar64 = param_1[0xc];
  fVar65 = param_1[3];
  fVar66 = param_1[2];
  fVar67 = param_1[0xc];
  fVar68 = *param_1;
  fVar69 = param_1[0xe];
  fVar70 = param_1[0xb];
  fVar71 = param_1[10];
  fVar72 = param_1[8];
  fVar73 = *param_1;
  fVar74 = param_1[7];
  fVar75 = param_1[4];
  fVar76 = param_1[3];
  fVar77 = param_1[4];
  fVar78 = param_1[2];
  fVar79 = param_1[6];
  fVar80 = *param_1;
  fVar81 = param_1[0xf];
  fVar82 = param_1[0xe];
  fVar83 = param_1[0xc];
  fVar84 = param_1[4];
  fVar85 = param_1[10];
  fVar86 = param_1[6];
  fVar87 = param_1[8];
  fVar88 = param_1[3];
  fVar89 = param_1[8];
  fVar90 = param_1[7];
  fVar91 = param_1[4];
  fVar92 = param_1[0xb];
  fVar93 = param_1[2];
  fVar94 = *param_1;
  fVar95 = param_1[0xf];
  fVar96 = param_1[9];
  fVar97 = param_1[0xb];
  fVar98 = param_1[0xd];
  fVar99 = param_1[0xd];
  fVar100 = param_1[8];
  fVar101 = param_1[9];
  fVar102 = param_1[0xc];
  fVar103 = param_1[7];
  fVar104 = param_1[4];
  fVar105 = param_1[5];
  fVar106 = *param_1;
  fVar107 = param_1[0xd];
  fVar108 = param_1[0xc];
  fVar109 = param_1[1];
  fVar110 = param_1[0xb];
  fVar111 = param_1[8];
  fVar112 = param_1[9];
  fVar113 = param_1[5];
  fVar114 = *param_1;
  fVar115 = param_1[4];
  fVar116 = param_1[1];
  fVar117 = param_1[1];
  fVar118 = param_1[7];
  fVar119 = param_1[5];
  fVar120 = param_1[3];
  fVar121 = param_1[0xc];
  fVar122 = param_1[0xf];
  fVar123 = param_1[0xd];
  fVar124 = param_1[5];
  fVar125 = param_1[8];
  fVar126 = param_1[9];
  fVar127 = param_1[4];
  fVar128 = param_1[9];
  fVar129 = param_1[7];
  fVar130 = param_1[0xb];
  fVar131 = param_1[5];
  fVar132 = *param_1;
  fVar133 = param_1[3];
  fVar134 = param_1[4];
  fVar135 = param_1[0xb];
  fVar136 = param_1[8];
  fVar137 = param_1[7];
  fVar138 = param_1[1];
  fVar139 = param_1[0xd];
  fVar140 = param_1[10];
  fVar141 = param_1[9];
  fVar142 = param_1[0xe];
  fVar143 = param_1[4];
  fVar144 = param_1[0xe];
  fVar145 = param_1[8];
  fVar146 = param_1[0xc];
  fVar147 = param_1[10];
  fVar148 = param_1[5];
  fVar149 = param_1[9];
  fVar150 = param_1[0xc];
  fVar151 = param_1[0xd];
  fVar152 = param_1[8];
  fVar153 = param_1[6];
  fVar154 = param_1[2];
  fVar155 = param_1[0xd];
  fVar156 = param_1[1];
  fVar157 = param_1[0xe];
  fVar158 = param_1[8];
  fVar159 = *param_1;
  fVar160 = param_1[0xe];
  fVar161 = param_1[2];
  fVar162 = param_1[0xc];
  fVar163 = param_1[9];
  fVar164 = param_1[0xc];
  fVar165 = param_1[1];
  fVar166 = *param_1;
  fVar167 = param_1[0xd];
  fVar168 = param_1[10];
  fVar169 = param_1[2];
  fVar170 = param_1[5];
  fVar171 = param_1[6];
  fVar172 = param_1[1];
  fVar173 = param_1[0xc];
  fVar174 = param_1[6];
  fVar175 = *param_1;
  fVar176 = param_1[4];
  fVar177 = param_1[2];
  fVar178 = param_1[0xd];
  fVar179 = param_1[0xe];
  fVar180 = param_1[6];
  fVar181 = param_1[8];
  fVar182 = param_1[4];
  fVar183 = param_1[10];
  fVar184 = param_1[1];
  fVar185 = param_1[5];
  fVar186 = param_1[10];
  fVar187 = param_1[9];
  fVar188 = param_1[6];
  fVar189 = *param_1;
  fVar190 = param_1[2];
  *in_ECX = ((param_1[9] * param_1[0xe] - param_1[9] * param_1[10]) * param_1[7] +
            (fVar53 * fVar54 - fVar51 * fVar52) * param_1[5] +
            (fVar97 * fVar98 - fVar95 * fVar96) * param_1[6]) * fVar1;
  in_ECX[1] = fVar1 * ((fVar12 * fVar13 - fVar14 * fVar15) * fVar16 +
                      (fVar2 * fVar3 - fVar4 * fVar5) * fVar11 +
                      (fVar6 * fVar7 - fVar8 * fVar9) * fVar10);
  in_ECX[2] = ((fVar27 * fVar28 - fVar29 * fVar30) * fVar31 +
              (fVar17 * fVar18 - fVar19 * fVar20) * fVar26 +
              (fVar21 * fVar22 - fVar23 * fVar24) * fVar25) * fVar1;
  in_ECX[3] = ((fVar42 * fVar43 - fVar44 * fVar45) * fVar46 +
              (fVar32 * fVar33 - fVar34 * fVar35) * fVar41 +
              (fVar36 * fVar37 - fVar38 * fVar39) * fVar40) * fVar1;
  in_ECX[4] = ((fVar51 * fVar52 - fVar53 * fVar54) * fVar61 +
              (fVar47 * fVar48 - fVar49 * fVar50) * fVar60 +
              (fVar55 * fVar56 - fVar57 * fVar58) * fVar59) * fVar1;
  in_ECX[5] = fVar1 * ((fVar62 * fVar63 - fVar64 * fVar65) * fVar71 +
                       (fVar66 * fVar67 - fVar68 * fVar69) * fVar70 +
                      fVar72 * (fVar4 * fVar5 - fVar2 * fVar3));
  in_ECX[6] = ((fVar19 * fVar20 - fVar17 * fVar18) * fVar83 +
              (fVar77 * fVar78 - fVar79 * fVar80) * fVar81 +
              fVar82 * (fVar73 * fVar74 - fVar75 * fVar76)) * fVar1;
  in_ECX[7] = ((fVar34 * fVar35 - fVar32 * fVar33) * fVar94 +
              (fVar89 * fVar90 - fVar91 * fVar92) * fVar93 +
              (fVar84 * fVar85 - fVar86 * fVar87) * fVar88) * fVar1;
  in_ECX[8] = fVar1 * ((fVar95 * fVar96 - fVar97 * fVar98) * fVar104 +
                       (fVar99 * fVar100 - fVar101 * fVar102) * fVar103 +
                      fVar105 * (fVar49 * fVar50 - fVar47 * fVar48));
  in_ECX[9] = fVar1 * ((fVar64 * fVar65 - fVar62 * fVar63) * fVar112 +
                      (fVar106 * fVar107 - fVar108 * fVar109) * fVar110 +
                      fVar111 * (fVar8 * fVar9 - fVar6 * fVar7));
  in_ECX[10] = fVar1 * ((fVar113 * fVar114 - fVar115 * fVar116) * fVar122 +
                        (fVar117 * fVar118 - fVar119 * fVar120) * fVar121 +
                       fVar123 * (fVar75 * fVar76 - fVar73 * fVar74));
  in_ECX[0xb] = ((fVar134 * fVar135 - fVar136 * fVar137) * fVar138 +
                (fVar124 * fVar125 - fVar126 * fVar127) * fVar133 +
                (fVar128 * fVar129 - fVar130 * fVar131) * fVar132) * fVar1;
  in_ECX[0xc] = ((fVar149 * fVar150 - fVar151 * fVar152) * fVar153 +
                (fVar144 * fVar145 - fVar146 * fVar147) * fVar148 +
                (fVar139 * fVar140 - fVar141 * fVar142) * fVar143) * fVar1;
  in_ECX[0xd] = ((fVar164 * fVar165 - fVar166 * fVar167) * fVar168 +
                (fVar159 * fVar160 - fVar161 * fVar162) * fVar163 +
                (fVar154 * fVar155 - fVar156 * fVar157) * fVar158) * fVar1;
  in_ECX[0xe] = ((fVar115 * fVar116 - fVar113 * fVar114) * fVar179 +
                (fVar174 * fVar175 - fVar176 * fVar177) * fVar178 +
                (fVar169 * fVar170 - fVar171 * fVar172) * fVar173) * fVar1;
  in_ECX[0xf] = ((fVar126 * fVar127 - fVar124 * fVar125) * fVar190 +
                (fVar185 * fVar186 - fVar187 * fVar188) * fVar189 +
                (fVar180 * fVar181 - fVar182 * fVar183) * fVar184) * fVar1;
  return;
}

