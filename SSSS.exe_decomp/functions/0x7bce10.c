// rea decompile_all
// name: FUN_007bce10
// address: 0x7bce10
// body: available
// range: 0x7bce10-0x7bcee2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bce10(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (*(int *)(in_ECX + 0x18) < *(int *)(*(int *)(in_ECX + 0x14) + 0x14)) {
    puVar1 = (undefined4 *)(in_ECX + 0x1c);
    FUN_007bcc60(*(int *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x10),puVar1);
    iVar5 = *(int *)(in_ECX + 0x18) + 1;
    if ((iVar5 < *(int *)(*(int *)(in_ECX + 0x14) + 0x14)) &&
       (piVar4 = (int *)FUN_007bcab0(iVar5), piVar4 != (int *)0x0)) {
      fVar6 = (float10)FUN_007af730();
      fVar2 = (float)fVar6;
      fVar7 = (float10)*piVar4 - (float10)1.0;
      if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
        do {
          *puVar1 = 0;
          *(undefined4 *)(in_ECX + 0x20) = 0xbf800000;
          *(int *)(in_ECX + 0x18) = iVar5;
          FUN_007325b0();
          FUN_00732370();
          FUN_007bcc60(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x10),puVar1);
          iVar5 = *(int *)(in_ECX + 0x18) + 1;
          if (*(int *)(*(int *)(in_ECX + 0x14) + 0x14) <= iVar5) {
            return;
          }
          piVar4 = (int *)FUN_007bcab0(iVar5);
          if (piVar4 == (int *)0x0) {
            return;
          }
          fVar3 = (float)*piVar4 - 1.0;
        } while ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2));
      }
    }
  }
  return;
}

