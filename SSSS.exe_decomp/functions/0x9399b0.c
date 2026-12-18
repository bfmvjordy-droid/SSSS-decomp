// rea decompile_all
// name: FUN_009399b0
// address: 0x9399b0
// body: available
// range: 0x9399b0-0x939bc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009399b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  
  uVar2 = FUN_00e6efc8(*(undefined4 *)(param_1 + 0x1124),*in_EAX,in_EAX[1]);
  uVar3 = FUN_00e6e630(uVar2,0,"mpeg_codec");
  in_ECX[10] = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"framerate_n");
  uVar4 = FUN_00e6e630(uVar2,0,"framerate_d");
  in_ECX[4] = uVar3;
  in_ECX[5] = uVar4;
  uVar3 = FUN_00e6e630(uVar2,0,"total_frames");
  in_ECX[6] = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"width");
  *in_ECX = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"height");
  in_ECX[1] = uVar3;
  uVar5 = FUN_00e6e630(uVar2,0,"ixsize");
  if (*(uint *)(param_2 + 4) < uVar5) {
    *(uint *)(param_2 + 4) = uVar5;
  }
  iVar6 = FUN_00e6e1ab(uVar2,"pre_padding");
  if (iVar6 < 1) {
    in_ECX[0xe] = 0x40;
  }
  else {
    uVar3 = FUN_00e6e630(uVar2,0,"pre_padding");
    in_ECX[0xe] = uVar3;
  }
  iVar6 = FUN_00e6e630(uVar2,0,"mat_width");
  in_ECX[7] = iVar6;
  if (iVar6 == 0) {
    in_ECX[7] = *in_ECX;
  }
  iVar6 = FUN_00e6e630(uVar2,0,"mat_height");
  in_ECX[8] = iVar6;
  if (iVar6 == 0) {
    in_ECX[8] = in_ECX[1];
  }
  uVar3 = FUN_00e6e630(uVar2,0,"scrn_width");
  in_ECX[9] = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"mpeg_dcprec");
  in_ECX[0xb] = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"metadata_count");
  in_ECX[0xc] = uVar3;
  uVar3 = FUN_00e6e630(uVar2,0,"metadata_size");
  in_ECX[0xd] = uVar3;
  iVar6 = FUN_00e6e630(uVar2,0,"disp_width");
  in_ECX[2] = iVar6;
  if (iVar6 == 0) {
    in_ECX[2] = *in_ECX;
  }
  iVar6 = FUN_00e6e630(uVar2,0,"disp_height");
  in_ECX[3] = iVar6;
  if (iVar6 == 0) {
    in_ECX[3] = in_ECX[1];
  }
  iVar6 = FUN_00e6e630(uVar2,0,"color_space");
  if (iVar6 == 2) {
    in_ECX[0xf] = 1;
  }
  else {
    in_ECX[0xf] = 0;
  }
  iVar6 = FUN_00e6e1ab(uVar2,"max_picture_size");
  if (iVar6 < 1) {
    in_ECX[0x10] = 0xffffffff;
  }
  else {
    uVar3 = FUN_00e6e630(uVar2,0,"max_picture_size");
    in_ECX[0x10] = uVar3;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1310);
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[3] != 0)) {
    iVar6 = FUN_00e6e630(uVar2,0,"alpha_type");
    if (iVar6 != 0x7fffffff) {
      (*(code *)puVar1[3])(iVar6,*puVar1);
    }
  }
  FUN_00e6df6c(uVar2);
  return;
}

