// rea decompile_all
// name: FUN_004277b0
// address: 0x4277b0
// body: available
// range: 0x4277b0-0x427ac9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004277b0(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int unaff_ESI;
  int unaff_EDI;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  sVar2 = *(short *)(unaff_EDI + 4);
  iVar3 = FUN_00426490(unaff_ESI);
  if (iVar3 == 0) {
    FUN_00426450((int)*(short *)(*(int *)(*(int *)(unaff_ESI + 0x10) + 8) + sVar2 * 0x50));
    FUN_00426490(unaff_ESI);
  }
  iVar3 = *(int *)(unaff_ESI + 0x30);
  iVar6 = (int)*(short *)(unaff_EDI + 4);
  iVar4 = *(short *)(unaff_EDI + 2) * 0x40;
  local_30 = *(float *)(iVar4 + 0x30 + iVar3);
  iVar4 = iVar4 + iVar3;
  fStack_2c = *(float *)(iVar4 + 0x34);
  fStack_28 = *(float *)(iVar4 + 0x38);
  fStack_24 = *(float *)(iVar4 + 0x3c);
  pfVar7 = (float *)(*(short *)(unaff_EDI + 8) * 0x40 + 0x30 + iVar3);
  iVar3 = *(int *)(*(int *)(unaff_ESI + 0x10) + 8);
  local_50 = *pfVar7 - local_30;
  fStack_4c = pfVar7[1] - fStack_2c;
  fStack_48 = pfVar7[2] - fStack_28;
  fStack_44 = pfVar7[3] - fStack_24;
  FUN_004134b0(*(undefined4 *)(iVar3 + 0xc + iVar6 * 0x50),0,0,0x3f800000);
  local_40 = *(float *)(*(int *)(unaff_ESI + 0x1c) + 0x20 + iVar6 * 0x30) * local_40;
  FUN_004135f0(&local_40,iVar4);
  local_40 = local_40 - local_30;
  fStack_3c = fStack_3c - fStack_2c;
  fStack_38 = fStack_38 - fStack_28;
  fStack_34 = fStack_34 - fStack_24;
  FUN_0041c000(&local_40);
  FUN_0041c000(&local_50);
  local_40 = local_50 - local_40;
  fStack_3c = fStack_4c - fStack_3c;
  fStack_38 = fStack_48 - fStack_38;
  fStack_34 = fStack_44 - fStack_34;
  if (1.1920929e-07 < local_40 * local_40 + fStack_3c * fStack_3c + fStack_38 * fStack_38) {
    FUN_0041c000(&local_40);
    FUN_0041bf80(&local_50,&local_40);
    FUN_0041bf80(&local_20,&local_50);
    pfVar7 = (float *)(iVar6 * 0x40 + *(int *)(unaff_ESI + 0x30));
    *pfVar7 = local_50;
    pfVar7[1] = fStack_4c;
    pfVar7[2] = fStack_48;
    pfVar7[3] = fStack_44;
    iVar4 = *(int *)(unaff_ESI + 0x30);
    iVar6 = *(short *)(unaff_EDI + 4) * 0x40;
    *(float *)(iVar6 + 0x10 + iVar4) = local_40;
    iVar4 = iVar6 + 0x10 + iVar4;
    *(float *)(iVar4 + 4) = fStack_3c;
    *(float *)(iVar4 + 8) = fStack_38;
    *(float *)(iVar4 + 0xc) = fStack_34;
    iVar4 = *(int *)(unaff_ESI + 0x30);
    iVar6 = *(short *)(unaff_EDI + 4) * 0x40;
    *(undefined4 *)(iVar6 + 0x20 + iVar4) = local_20;
    iVar4 = iVar6 + 0x20 + iVar4;
    *(undefined4 *)(iVar4 + 4) = local_1c;
    *(undefined4 *)(iVar4 + 8) = local_18;
    *(undefined4 *)(iVar4 + 0xc) = local_14;
    iVar4 = *(int *)(unaff_ESI + 0x30);
    iVar6 = *(short *)(unaff_EDI + 4) * 0x40;
    *(float *)(iVar6 + 0x30 + iVar4) = local_30;
    iVar4 = iVar6 + 0x30 + iVar4;
    *(float *)(iVar4 + 4) = fStack_2c;
    *(float *)(iVar4 + 8) = fStack_28;
    *(float *)(iVar4 + 0xc) = fStack_24;
    *(undefined4 *)(*(short *)(unaff_EDI + 4) * 0x40 + 0xc + *(int *)(unaff_ESI + 0x30)) = 0;
    *(undefined4 *)(*(short *)(unaff_EDI + 4) * 0x40 + 0x1c + *(int *)(unaff_ESI + 0x30)) = 0;
    *(undefined4 *)(*(short *)(unaff_EDI + 4) * 0x40 + 0x2c + *(int *)(unaff_ESI + 0x30)) = 0;
    *(undefined4 *)(*(short *)(unaff_EDI + 4) * 0x40 + 0x3c + *(int *)(unaff_ESI + 0x30)) =
         0x3f800000;
  }
  puVar1 = (undefined4 *)(*(short *)(unaff_EDI + 4) * 0x40 + 0x30 + *(int *)(unaff_ESI + 0x30));
  puVar5 = (undefined4 *)(*(short *)(unaff_EDI + 4) * 0x30 + *(int *)(unaff_ESI + 0x1c));
  *puVar5 = *puVar1;
  puVar5[1] = puVar1[1];
  puVar5[2] = puVar1[2];
  puVar5[3] = puVar1[3];
  FUN_004290e0(*(short *)(unaff_EDI + 4) * 0x40 + *(int *)(unaff_ESI + 0x30));
  iVar4 = *(short *)(unaff_EDI + 4) * 0x40;
  *(uint *)(*(int *)(unaff_ESI + 0x20) + iVar4) =
       *(uint *)(*(int *)(unaff_ESI + 0x20) + iVar4) & 0xfffffffc | 0xc0030000;
  FUN_004266e0((int)*(short *)(iVar3 + 2 + *(short *)(unaff_EDI + 4) * 0x50));
  return;
}

