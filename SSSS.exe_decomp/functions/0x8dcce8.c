// rea decompile_all
// name: FUN_008dcce8
// address: 0x8dcce8
// body: available
// range: 0x8dcce8-0x8dcdb0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008dcce8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  int iVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  undefined1 local_38 [4];
  undefined4 local_34;
  int local_30;
  undefined4 *local_18;
  undefined1 local_14 [4];
  uint local_10;
  
  (**(code **)(*(int *)*unaff_ESI + 100))((int *)*unaff_ESI,local_14);
  uVar1 = unaff_ESI[0xe];
  if (local_10 < uVar1) {
    uVar2 = unaff_ESI[6];
    iVar3 = FUN_0090b15a(unaff_ESI[3],param_1,in_EAX >> 2,unaff_ESI[1],
                         unaff_ESI[uVar2 % uVar1 + 8] + (unaff_ESI[0xf] & 0xfffffffc),
                         unaff_ESI[0xc] - unaff_ESI[0xf]);
    unaff_ESI[0xf] = unaff_ESI[0xf] + unaff_ESI[1] * iVar3 * 4;
    if ((*(char *)((int)unaff_ESI + 0x42) != '\0') || ((int)unaff_ESI[0xc] <= (int)unaff_ESI[0xf]))
    {
      memset(local_38,0,0x24);
      local_18 = unaff_ESI + 7;
      local_34 = unaff_ESI[0xf];
      local_30 = unaff_ESI[uVar2 % uVar1 + 8];
      iVar4 = (**(code **)(*(int *)*unaff_ESI + 0x54))((int *)*unaff_ESI,local_38,0);
      if (iVar4 < 0) {
        FUN_0091ebd3(0,
                     "E2011081901:IXAudio2SourceVoice_SubmitSourceBuffer function has failed. (HRESULT = 0x%08X)"
                     ,iVar4);
      }
      else {
        unaff_ESI[6] = unaff_ESI[6] + 1;
        unaff_ESI[0xf] = 0;
      }
    }
    iVar3 = iVar3 << 2;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

