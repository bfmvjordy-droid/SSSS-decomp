// rea decompile_all
// name: FUN_004aae20
// address: 0x4aae20
// body: available
// range: 0x4aae20-0x4aaf89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004aae20(void)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  int unaff_EBX;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  if ((*(byte *)(in_ECX + 0xbb) & 8) == 0) {
    (**(code **)(*in_ECX + 0x9c))();
    iVar2 = (**(code **)(*(int *)in_ECX[0x126] + 0x40))
                      ((int *)in_ECX[0x126],in_ECX[0x123],in_ECX[0x124],in_ECX[0x122],in_ECX[0x125],
                       in_ECX + 0x174,in_ECX + 0x127);
    if (iVar2 < 0) {
      return -0x30001;
    }
  }
  else {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    piVar4 = (int *)in_ECX[0x127];
    local_18 = 0;
    (**(code **)(*piVar4 + 0x24))(piVar4,&local_18);
    in_ECX[0x124] = uStack_1c;
    in_ECX[0x125] = local_14;
    in_ECX[0x123] = unaff_EBX;
    piVar3 = (int *)0x0;
    (**(code **)(*(int *)in_ECX[0x127] + 0x38))
              ((int *)in_ECX[0x127],0,(int)register0x00000010 + -0x24);
    (**(code **)(*piVar4 + 0x24))(piVar4,in_ECX + 0x174);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  iVar2 = (**(code **)(*in_ECX + 0xa0))();
  if (iVar2 != 0) {
    (**(code **)(*in_ECX + 0xa4))();
    return iVar2;
  }
  iVar2 = FUN_004abe70();
  if (iVar2 == 0) {
    pcVar1 = *(code **)(*in_ECX + 0xa8);
    in_ECX[0x9b] = 1;
    (*pcVar1)(in_ECX + 0xdb);
    return 0;
  }
  FUN_004abf90(in_ECX);
  return iVar2;
}

