// rea decompile_all
// name: FUN_004dd620
// address: 0x4dd620
// body: available
// range: 0x4dd620-0x4ddcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dd620(float *param_1)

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
  float fVar16;
  float fVar17;
  float fVar18;
  int in_ECX;
  int unaff_EDI;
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
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_004d9850(&local_60,*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x50));
  uVar1 = *(uint *)(unaff_EDI + 0x80);
  uVar2 = *(uint *)(unaff_EDI + 0x84);
  FUN_004134e0(uVar1 ^ 0x80000000,uVar2,0,0x3f800000);
  FUN_004134e0(uVar1,uVar2,0,0x3f800000);
  FUN_004134e0(uVar1 ^ 0x80000000,uVar2 ^ 0x80000000,0,0x3f800000);
  FUN_004134e0(uVar1,uVar2 ^ 0x80000000,0,0x3f800000);
  fVar3 = *(float *)(unaff_EDI + 0x78);
  fVar4 = *(float *)(unaff_EDI + 0x5c);
  fVar5 = *(float *)(unaff_EDI + 0x4c);
  fVar6 = *(float *)(unaff_EDI + 0x6c);
  fVar7 = *(float *)(unaff_EDI + 0x7c);
  fVar8 = *(float *)(unaff_EDI + 0x58);
  fVar9 = *(float *)(unaff_EDI + 0x48);
  fVar10 = *(float *)(unaff_EDI + 0x68);
  fVar11 = *(float *)(unaff_EDI + 0x54);
  fVar12 = *(float *)(unaff_EDI + 0x44);
  fVar13 = *(float *)(unaff_EDI + 100);
  fVar14 = *(float *)(unaff_EDI + 0x74);
  fVar15 = *(float *)(unaff_EDI + 0x50);
  fVar16 = *(float *)(unaff_EDI + 0x40);
  fVar17 = *(float *)(unaff_EDI + 0x60);
  fVar18 = *(float *)(unaff_EDI + 0x70);
  FUN_004134e0(fVar15 * fStack_4c + fVar16 * local_50 + fStack_48 * fVar17 + fVar18 * fStack_44,
               fVar11 * fStack_4c + fVar12 * local_50 + fStack_48 * fVar13 + fVar14 * fStack_44,
               fVar8 * fStack_4c + fVar9 * local_50 + fStack_48 * fVar10 + fVar3 * fStack_44,
               fVar4 * fStack_4c + fVar5 * local_50 + fVar6 * fStack_48 + fVar7 * fStack_44);
  FUN_004134e0(local_40 * fVar16 + fStack_3c * fVar15 + fStack_38 * fVar17 + fStack_34 * fVar18,
               local_40 * fVar12 + fStack_3c * fVar11 + fStack_38 * fVar13 + fStack_34 * fVar14,
               fVar9 * local_40 + fVar8 * fStack_3c + fStack_38 * fVar10 + fStack_34 * fVar3,
               fVar5 * local_40 + fVar4 * fStack_3c + fVar6 * fStack_38 + fVar7 * fStack_34);
  FUN_004134e0(local_30 * fVar16 + fStack_2c * fVar15 + fStack_28 * fVar17 + fStack_24 * fVar18,
               local_30 * fVar12 + fStack_2c * fVar11 + fStack_28 * fVar13 + fStack_24 * fVar14,
               fVar9 * local_30 + fVar8 * fStack_2c + fStack_28 * fVar10 + fStack_24 * fVar3,
               fVar5 * local_30 + fVar4 * fStack_2c + fVar6 * fStack_28 + fVar7 * fStack_24);
  FUN_004134e0(local_20 * fVar16 + fStack_1c * fVar15 + fStack_18 * fVar17 + fStack_14 * fVar18,
               local_20 * fVar12 + fStack_1c * fVar11 + fStack_18 * fVar13 + fStack_14 * fVar14,
               fVar9 * local_20 + fVar8 * fStack_1c + fStack_18 * fVar10 + fStack_14 * fVar3,
               fVar5 * local_20 + fVar4 * fStack_1c + fVar6 * fStack_18 + fVar7 * fStack_14);
  *param_1 = local_60 + local_50;
  param_1[1] = fStack_5c + fStack_4c;
  param_1[2] = fStack_58 + fStack_48;
  param_1[3] = fStack_54 + fStack_44;
  *(ulonglong *)(param_1 + 4) = CONCAT44(fStack_5c + fStack_3c,local_60 + local_40);
  *(ulonglong *)(param_1 + 6) = CONCAT44(fStack_54 + fStack_34,fStack_58 + fStack_38);
  *(ulonglong *)(param_1 + 8) = CONCAT44(fStack_5c + fStack_2c,local_60 + local_30);
  *(ulonglong *)(param_1 + 0xc) = CONCAT44(fStack_5c + fStack_1c,local_60 + local_20);
  *(ulonglong *)(param_1 + 10) = CONCAT44(fStack_54 + fStack_24,fStack_58 + fStack_28);
  *(ulonglong *)(param_1 + 0xe) = CONCAT44(fStack_54 + fStack_14,fStack_58 + fStack_18);
  return;
}

