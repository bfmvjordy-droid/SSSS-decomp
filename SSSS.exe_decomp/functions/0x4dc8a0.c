// rea decompile_all
// name: FUN_004dc8a0
// address: 0x4dc8a0
// body: available
// range: 0x4dc8a0-0x4dca60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004dc8a0(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  float *unaff_EDI;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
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
  
  FUN_004d9850(&local_60,*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x40));
  FUN_0041c000(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x84);
  pfVar2 = (float *)FUN_0041c140(&local_20,fVar1);
  local_30 = local_60 + *pfVar2;
  fStack_2c = fStack_5c + pfVar2[1];
  fStack_28 = fStack_58 + pfVar2[2];
  fStack_24 = fStack_54 + pfVar2[3];
  FUN_004134e0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48),0x3f800000);
  local_40 = local_60 - local_70;
  fStack_3c = fStack_5c - fStack_6c;
  fStack_38 = fStack_58 - fStack_68;
  fStack_34 = fStack_54 - fStack_64;
  FUN_0041bf80(&local_50,&local_40);
  FUN_0041c0c0();
  FUN_0045f0f0(&local_40,*(undefined4 *)(param_2 + 0x88),&local_70);
  FUN_0045f0f0(&local_20,*(undefined4 *)(param_2 + 0x80),&local_70);
  FUN_0041c140(&local_50,*(float *)(param_1 + 0x5c) * fVar1);
  *(ulonglong *)(unaff_EDI + 4) =
       CONCAT44(fStack_2c + fStack_3c + fStack_4c,local_30 + local_40 + local_50);
  *(ulonglong *)(unaff_EDI + 6) =
       CONCAT44(fStack_24 + fStack_34 + fStack_44,fStack_28 + fStack_38 + fStack_48);
  *(ulonglong *)(unaff_EDI + 8) = CONCAT44(fStack_5c - fStack_1c,local_60 - local_20);
  *(ulonglong *)(unaff_EDI + 0xc) = CONCAT44(fStack_5c + fStack_1c,local_60 + local_20);
  *unaff_EDI = (local_30 - local_40) + local_50;
  unaff_EDI[1] = (fStack_2c - fStack_3c) + fStack_4c;
  unaff_EDI[2] = (fStack_28 - fStack_38) + fStack_48;
  unaff_EDI[3] = (fStack_24 - fStack_34) + fStack_44;
  *(ulonglong *)(unaff_EDI + 10) = CONCAT44(fStack_54 - fStack_14,fStack_58 - fStack_18);
  *(ulonglong *)(unaff_EDI + 0xe) = CONCAT44(fStack_54 + fStack_14,fStack_58 + fStack_18);
  return;
}

