// rea decompile_all
// name: FUN_007bfdf0
// address: 0x7bfdf0
// body: available
// range: 0x7bfdf0-0x7bff4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bfdf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  iVar1 = FUN_005bc7f0();
  FUN_007a2580();
  if (iVar1 != 0) {
    fVar3 = (float10)FUN_007bd210(2,param_1,param_2);
    fVar4 = (float10)FUN_007bd210(3,param_1,extraout_EDX);
    fVar5 = (float10)FUN_007bd210(4,param_1,extraout_EDX_00);
    fVar6 = (float10)FUN_007bd210(5,param_1,extraout_EDX_01);
    uVar13 = FUN_007bd1e0(6,param_1,extraout_EDX_02);
    uVar14 = FUN_007bd1e0(7,param_1,(int)((ulonglong)uVar13 >> 0x20));
    fVar7 = (float10)FUN_007bd210(8,param_1,(int)((ulonglong)uVar14 >> 0x20));
    fVar8 = (float10)FUN_007bd210(9,param_1,extraout_EDX_03);
    fVar9 = (float10)FUN_007bd210(10,param_1,extraout_EDX_04);
    uVar15 = FUN_007bd1e0(0xb,param_1,extraout_EDX_05);
    fVar10 = (float10)FUN_007bd210(0xc,param_1,(int)((ulonglong)uVar15 >> 0x20));
    fVar11 = (float10)FUN_007bd210(0xd,param_1,extraout_EDX_06);
    fVar12 = (float10)FUN_007bd210(0xe,param_1,extraout_EDX_07);
    uVar16 = 0;
    uVar2 = FUN_007bd1e0(1,param_1,extraout_EDX_08,0);
    FUN_0068eed0(uVar2,uVar16);
    FUN_0068ef10((float)fVar3,(float)fVar4);
    FUN_0068ef60((float)fVar5,(float)fVar6,(int)uVar13,(int)uVar14,(float)fVar7);
    FUN_0068efd0((float)fVar8,(float)fVar9,(int)uVar15 != 0);
    FUN_0068f030((float)fVar10,(float)fVar11,(float)fVar12);
  }
  return;
}

