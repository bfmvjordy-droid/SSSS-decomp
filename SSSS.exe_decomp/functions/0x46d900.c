// rea decompile_all
// name: FUN_0046d900
// address: 0x46d900
// body: available
// range: 0x46d900-0x46da0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046d900(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int unaff_ESI;
  undefined1 auStackY_554 [128];
  undefined1 auStack_4b4 [72];
  undefined4 uStack_46c;
  undefined1 auStack_468 [8];
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  short asStack_244 [274];
  uint uStack_20;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_4b4;
  memset((void *)(unaff_ESI + 4),0,0x228);
  iVar2 = (**(code **)(**(int **)(unaff_ESI + 0x57c) + 0x24))();
  if (-1 < iVar2) {
    (**(code **)(**(int **)(unaff_ESI + 0x57c) + 0x10))(*(int **)(unaff_ESI + 0x57c),FUN_0046db50);
  }
  uStack_46c = 0x44c;
  memset(auStack_468,0,0x448);
  iVar2 = (**(code **)(**(int **)(unaff_ESI + 0x57c) + 0x3c))(*(int **)(unaff_ESI + 0x57c));
  if (-1 < iVar2) {
    piVar3 = (int *)(unaff_ESI + 0x4e0);
    if (0xf < *(uint *)(unaff_ESI + 0x4f4)) {
      piVar3 = (int *)*piVar3;
    }
    *(undefined4 *)(unaff_ESI + 0x21c) = uStack_460;
    *(int **)(unaff_ESI + 0x10) = piVar3;
    *(undefined4 *)(unaff_ESI + 0x220) = uStack_45c;
    *(undefined4 *)(unaff_ESI + 0x224) = uStack_458;
    psVar4 = asStack_244;
    *(undefined4 *)(unaff_ESI + 0x228) = uStack_454;
    iVar2 = (unaff_ESI + 0x14) - (int)psVar4;
    do {
      sVar1 = *psVar4;
      *(short *)(iVar2 + (int)psVar4) = sVar1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
  }
  FUN_0046ce70();
  FUN_00491d30();
  __security_check_cookie(uStack_20 ^ (uint)(auStackY_554 + 0x8c));
  return;
}

