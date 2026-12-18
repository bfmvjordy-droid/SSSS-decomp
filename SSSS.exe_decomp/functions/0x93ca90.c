// rea decompile_all
// name: FUN_0093ca90
// address: 0x93ca90
// body: available
// range: 0x93ca90-0x93cc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093ca90(int param_1,int param_2)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  
  uVar1 = FUN_00e6efc8(*(undefined4 *)(param_1 + 0x1124),*in_EAX,in_EAX[1]);
  uVar2 = FUN_00e6e630(uVar1,0,"framerate_n");
  uVar3 = FUN_00e6e630(uVar1,0,"framerate_d");
  unaff_EDI[4] = uVar2;
  unaff_EDI[5] = uVar3;
  uVar2 = FUN_00e6e630(uVar1,0,"total_frames");
  unaff_EDI[6] = uVar2;
  uVar2 = FUN_00e6e630(uVar1,0,"width");
  *unaff_EDI = uVar2;
  uVar2 = FUN_00e6e630(uVar1,0,"height");
  unaff_EDI[1] = uVar2;
  uVar4 = FUN_00e6e630(uVar1,0,"ixsize");
  if (*(uint *)(param_2 + 4) < uVar4) {
    *(uint *)(param_2 + 4) = uVar4;
  }
  iVar5 = FUN_00e6e1ab(uVar1,"pre_padding");
  if (iVar5 < 1) {
    unaff_EDI[0xb] = 0x40;
  }
  else {
    uVar2 = FUN_00e6e630(uVar1,0,"pre_padding");
    unaff_EDI[0xb] = uVar2;
  }
  uVar2 = FUN_00e6e630(uVar1,0,"alpha_type");
  unaff_EDI[7] = uVar2;
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    FUN_0091eafb(0,"E12042000M:Unknown alpha type",0,0,param_1);
  }
  uVar2 = FUN_00e6e630(uVar1,0,"mpeg_codec");
  unaff_EDI[8] = uVar2;
  uVar2 = FUN_00e6e630(uVar1,0,"metadata_count");
  unaff_EDI[9] = uVar2;
  uVar2 = FUN_00e6e630(uVar1,0,"metadata_size");
  unaff_EDI[10] = uVar2;
  iVar5 = FUN_00e6e630(uVar1,0,"disp_width");
  unaff_EDI[2] = iVar5;
  if (iVar5 == 0) {
    unaff_EDI[2] = *unaff_EDI;
  }
  iVar5 = FUN_00e6e630(uVar1,0,"disp_height");
  unaff_EDI[3] = iVar5;
  if (iVar5 == 0) {
    unaff_EDI[3] = unaff_EDI[1];
  }
  iVar5 = FUN_00e6e630(uVar1,0,"color_space");
  unaff_EDI[0xc] = (uint)(iVar5 != 0);
  iVar5 = FUN_00e6e1ab(uVar1,"max_picture_size");
  if (iVar5 < 1) {
    unaff_EDI[0xd] = 0xffffffff;
    FUN_00e6df6c(uVar1);
    return;
  }
  uVar2 = FUN_00e6e630(uVar1,0,"max_picture_size");
  unaff_EDI[0xd] = uVar2;
  FUN_00e6df6c(uVar1);
  return;
}

