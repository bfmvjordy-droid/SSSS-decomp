// rea decompile_all
// name: FUN_0054f920
// address: 0x54f920
// body: available
// range: 0x54f920-0x54fa16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054f920(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  char *_Format;
  undefined4 uVar3;
  undefined *puVar4;
  char local_104 [256];
  
  if ((param_1 < 2) && (param_3 < 2)) {
    iVar2 = *(int *)(in_ECX + 0x164 + param_1 * 4);
    *(int *)(in_ECX + 0x164 + param_1 * 4) = param_2;
    *(uint *)(in_ECX + 0x16c + param_1 * 4) = param_3;
    if ((iVar2 == param_2) || (*(int *)(in_ECX + 0x1e0) == 0)) {
      FUN_0054f700(param_1);
    }
    else {
      uVar3 = 0x11;
      FUN_00506da0(0x11);
      iVar2 = FUN_00506c10(uVar3);
      if (iVar2 != 0) {
        iVar2 = FUN_0051efd0(iVar2,*(undefined4 *)(in_ECX + 0x164 + param_1 * 4));
        if (((iVar2 != 0) && (uVar1 = *(uint *)(iVar2 + 0x10), -1 < (int)uVar1)) && (uVar1 < 0x9a))
        {
          if ((param_1 == 1) && (uVar1 == 0x7d)) {
            _Format = "resource\\ui\\battle_assist\\%s_2P.emb";
            puVar4 = PTR_s_AF_face_AIZ00_01ad6d4c;
          }
          else {
            puVar4 = (&PTR_s_AF_face_SEY00_0116c5b3_1_01ad6b58)[uVar1];
            _Format = "resource\\ui\\battle_assist\\%s.emb";
          }
          sprintf(local_104,_Format,puVar4);
          uVar3 = FUN_007dc290(local_104,0);
          *(undefined4 *)(in_ECX + 0x1d0 + param_1 * 4) = uVar3;
          return;
        }
      }
    }
  }
  return;
}

