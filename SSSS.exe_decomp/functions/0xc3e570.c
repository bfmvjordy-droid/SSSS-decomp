// rea decompile_all
// name: FUN_00c3e570
// address: 0xc3e570
// body: available
// range: 0xc3e570-0xc3ea71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c3e66c) */

undefined4 FUN_00c3e570(void)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_38;
  
  if (*(char *)(in_ECX + 0x200) == '\0') {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x210) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x218) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x21c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x220) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x224) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x228) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x22c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x230) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x238) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x23c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x240) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x244) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x248) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x250) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x254) = 0xffffffff;
  *(undefined4 *)(in_ECX + 600) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x25c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x260) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x264) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x268) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x26c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x270) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x274) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x278) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x27c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  FUN_00c3eec0();
  FUN_00c3ef60();
  cVar4 = (*(float *)(in_ECX + 0x148) == 0.0) + (*(float *)(in_ECX + 0x14c) == 0.0);
  bVar2 = *(float *)(in_ECX + 0x128) * *(float *)(in_ECX + 0x128) +
          *(float *)(in_ECX + 300) * *(float *)(in_ECX + 300) == 0.0;
  bVar1 = *(float *)(in_ECX + 300) - *(float *)(in_ECX + 0x128) < 6.2828712;
  if (((byte)(bVar2 + cVar4) < 3) &&
     ((*(char *)(in_ECX + 0xc2) != '\0' || (*(char *)(in_ECX + 0x112) != '\0')))) {
    FUN_00c3efe0();
  }
  if ((byte)(bVar2 + cVar4) == 3) {
    FUN_00c3f100();
  }
  else if (cVar4 == '\x02') {
    FUN_00c3f100();
    if (bVar1) {
      FUN_00c3f1c0();
    }
  }
  else if (cVar4 == '\x01') {
    if ((!bVar2) && (bVar1)) {
      FUN_00c3f1c0();
    }
    FUN_00c3f100();
    if (bVar2) {
      FUN_00c3d100();
      FUN_00c3d100();
    }
    else {
      FUN_00c3d100();
    }
    fVar3 = *(float *)(in_ECX + 0x14c);
    if (*(float *)(in_ECX + 0x14c) < *(float *)(in_ECX + 0x148)) {
      fVar3 = *(float *)(in_ECX + 0x148);
    }
    if (fVar3 < 3.1415927) {
      FUN_00c3f280();
    }
  }
  else {
    if (bVar1) {
      FUN_00c3f1c0();
    }
    FUN_00c3f340();
  }
  if (((*(float *)(in_ECX + 0x184) != 0.0) || (0.0 <= *(float *)(in_ECX + 0x18c))) &&
     ((char)((*(char *)(in_ECX + 0x12) != '\0') + (*(char *)(in_ECX + 0x11) != '\0') +
            (*(char *)(in_ECX + 0x10) != '\0')) != '\x03')) {
    iVar5 = 8;
    iVar6 = in_ECX + 400;
    local_38 = 3;
    do {
      if ((*(char *)(in_ECX + 8 + iVar5) == '\0') && (*(char *)(iVar6 + 2) != '\0')) {
        FUN_00c3f4e0();
      }
      iVar6 = iVar6 + 0x20;
      iVar5 = iVar5 + 1;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
    FUN_00c3f5b0();
    iVar6 = 0;
    do {
      if (*(char *)(iVar6 + 0x10 + in_ECX) != '\0') {
        FUN_00c3f670();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    return 1;
  }
  FUN_00c3f410();
  return 1;
}

