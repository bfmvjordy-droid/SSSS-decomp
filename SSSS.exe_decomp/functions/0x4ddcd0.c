// rea decompile_all
// name: FUN_004ddcd0
// address: 0x4ddcd0
// body: available
// range: 0x4ddcd0-0x4de541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ddcd0(float *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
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
  int in_EAX;
  int unaff_EDI;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  int local_14;
  
  local_14 = *(int *)(in_EAX + 0x20);
  FUN_004d9850(&local_80,*(undefined4 *)(local_14 + 0x50));
  uVar1 = *(uint *)(unaff_EDI + 0x80);
  uVar2 = *(uint *)(unaff_EDI + 0x84);
  FUN_004134e0(uVar1 ^ 0x80000000,uVar2,0,0x3f800000);
  FUN_004134e0(uVar1,uVar2,0,0x3f800000);
  FUN_004134e0(uVar1 ^ 0x80000000,uVar2 ^ 0x80000000,0,0x3f800000);
  FUN_004134e0(uVar1,uVar2 ^ 0x80000000,0,0x3f800000);
  fVar3 = *(float *)(unaff_EDI + 0x68);
  local_68 = *(float *)(unaff_EDI + 0x5c);
  local_6c = *(float *)(unaff_EDI + 0x4c);
  local_64 = *(float *)(unaff_EDI + 0x6c);
  fVar4 = *(float *)(unaff_EDI + 0x7c);
  fVar5 = *(float *)(unaff_EDI + 0x58);
  fVar6 = *(float *)(unaff_EDI + 0x48);
  fVar7 = *(float *)(unaff_EDI + 0x78);
  fVar8 = *(float *)(unaff_EDI + 0x54);
  fVar9 = *(float *)(unaff_EDI + 0x44);
  fVar10 = *(float *)(unaff_EDI + 100);
  fVar11 = *(float *)(unaff_EDI + 0x74);
  fVar12 = *(float *)(unaff_EDI + 0x50);
  fVar13 = *(float *)(unaff_EDI + 0x40);
  fVar14 = *(float *)(unaff_EDI + 0x60);
  fVar15 = *(float *)(unaff_EDI + 0x70);
  FUN_004134e0(fVar12 * fStack_5c + fVar13 * local_60 + fVar14 * fStack_58 + fVar15 * fStack_54,
               fVar8 * fStack_5c + fVar9 * local_60 + fVar10 * fStack_58 + fVar11 * fStack_54,
               fVar5 * fStack_5c + fVar6 * local_60 + fVar3 * fStack_58 + fVar7 * fStack_54,
               fStack_5c * local_68 + local_6c * local_60 + fStack_58 * local_64 + fStack_54 * fVar4
              );
  FUN_004134e0(local_50 * fVar13 + fStack_4c * fVar12 + fStack_48 * fVar14 + fStack_44 * fVar15,
               local_50 * fVar9 + fStack_4c * fVar8 + fStack_48 * fVar10 + fStack_44 * fVar11,
               local_50 * fVar6 + fStack_4c * fVar5 + fStack_48 * fVar3 + fStack_44 * fVar7,
               local_50 * local_6c + fStack_4c * local_68 + fStack_48 * local_64 + fStack_44 * fVar4
              );
  FUN_004134e0(local_40 * fVar13 + fStack_3c * fVar12 + fStack_38 * fVar14 + fStack_34 * fVar15,
               local_40 * fVar9 + fStack_3c * fVar8 + fStack_38 * fVar10 + fStack_34 * fVar11,
               local_40 * fVar6 + fStack_3c * fVar5 + fStack_38 * fVar3 + fStack_34 * fVar7,
               local_40 * local_6c + fStack_3c * local_68 + fStack_38 * local_64 + fStack_34 * fVar4
              );
  FUN_004134e0(local_30 * fVar13 + fStack_2c * fVar12 + fStack_28 * fVar14 + fStack_24 * fVar15,
               local_30 * fVar9 + fStack_2c * fVar8 + fStack_28 * fVar10 + fStack_24 * fVar11,
               local_30 * fVar6 + fStack_2c * fVar5 + fStack_28 * fVar3 + fStack_24 * fVar7,
               local_30 * local_6c + fStack_2c * local_68 + fStack_28 * local_64 + fStack_24 * fVar4
              );
  *param_1 = local_80 + local_60;
  param_1[1] = fStack_7c + fStack_5c;
  param_1[2] = fStack_78 + fStack_58;
  param_1[3] = fStack_74 + fStack_54;
  *(ulonglong *)(param_1 + 4) = CONCAT44(fStack_7c + fStack_4c,local_80 + local_50);
  *(ulonglong *)(param_1 + 6) = CONCAT44(fStack_74 + fStack_44,fStack_78 + fStack_48);
  fVar16 = local_80 + local_40;
  fVar17 = fStack_7c + fStack_3c;
  fVar18 = fStack_78 + fStack_38;
  fVar19 = fStack_74 + fStack_34;
  local_80 = local_80 + local_30;
  fStack_7c = fStack_7c + fStack_2c;
  fStack_78 = fStack_78 + fStack_28;
  fStack_74 = fStack_74 + fStack_24;
  *(ulonglong *)(param_1 + 8) = CONCAT44(fVar17,fVar16);
  *(ulonglong *)(param_1 + 0xc) = CONCAT44(fStack_7c,local_80);
  *(ulonglong *)(param_1 + 10) = CONCAT44(fVar19,fVar18);
  *(ulonglong *)(param_1 + 0xe) = CONCAT44(fStack_74,fStack_78);
  FUN_004134e0(0,0,0xbf800000,0x3f800000);
  FUN_004134e0(fVar12 * fStack_7c + fVar13 * local_80 + fVar14 * fStack_78 + fVar15 * fStack_74,
               fVar8 * fStack_7c + fVar9 * local_80 + fVar10 * fStack_78 + fVar11 * fStack_74,
               fVar5 * fStack_7c + fVar6 * local_80 + fVar3 * fStack_78 + fVar7 * fStack_74,
               fStack_7c * local_68 + local_6c * local_80 + fStack_78 * local_64 + fStack_74 * fVar4
              );
  FUN_0041c0c0();
  *param_2 = CONCAT44(fStack_5c,local_60);
  param_2[1] = CONCAT44(fStack_54,fStack_58);
  param_2[2] = CONCAT44(fStack_4c,local_50);
  param_2[3] = CONCAT44(fStack_44,fStack_48);
  param_2[4] = CONCAT44(fStack_3c,local_40);
  param_2[5] = CONCAT44(fStack_34,fStack_38);
  param_2[6] = CONCAT44(fStack_2c,local_30);
  param_2[7] = CONCAT44(fStack_24,fStack_28);
  FUN_004d9770(&local_80,*(undefined4 *)(local_14 + 0x84));
  return;
}

