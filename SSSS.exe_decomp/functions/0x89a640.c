// rea decompile_all
// name: FUN_0089a640
// address: 0x89a640
// body: available
// range: 0x89a640-0x89a7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089a640(int param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  int *in_EDX;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  piVar8 = (int *)(param_1 + 0x4c);
  *piVar8 = *in_EAX * 4;
  *(int *)(param_1 + 0x50) = in_EAX[1] * 4;
  *(int *)(param_1 + 0x54) = *in_ECX * 4;
  *(int *)(param_1 + 0x58) = in_ECX[1] * 4;
  *(int *)(param_1 + 0x5c) = *in_EDX * 4;
  *(int *)(param_1 + 0x60) = in_EDX[1] * 4;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x44);
  do {
    while( true ) {
      iVar1 = piVar8[1];
      iVar4 = piVar8[3];
      iVar6 = iVar1;
      if (iVar4 < iVar1) {
        iVar6 = iVar4;
      }
      if (iVar1 < iVar4) {
        iVar1 = iVar4;
      }
      iVar4 = piVar8[5];
      if (iVar4 < iVar6) {
        iVar6 = iVar4;
      }
      if (iVar1 < iVar4) {
        iVar1 = iVar4;
      }
      iVar4 = piVar8[7];
      if (iVar4 < iVar6) {
        iVar6 = iVar4;
      }
      if (iVar1 < iVar4) {
        iVar1 = iVar4;
      }
      if ((*(int *)(param_1 + 0x14) <= iVar6 >> 8) || (iVar1 >> 8 < *(int *)(param_1 + 0x10)))
      break;
      uVar3 = piVar8[6] - *piVar8;
      uVar7 = iVar4 - piVar8[1];
      iVar6 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      iVar1 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      iVar4 = iVar6;
      if ((iVar6 <= iVar1) && (iVar4 = iVar1, iVar6 < iVar1)) {
        iVar1 = iVar6;
      }
      iVar1 = iVar1 * 0x61 + iVar4 * 0xec >> 8;
      if (iVar1 < 0x8000) {
        iVar1 = iVar1 * 0x15;
        uVar2 = (piVar8[2] - *piVar8) * uVar7 - (piVar8[3] - piVar8[1]) * uVar3;
        uVar5 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar5) - uVar5) <= iVar1) {
          uVar2 = (piVar8[4] - *piVar8) * uVar7 - (piVar8[5] - piVar8[1]) * uVar3;
          uVar5 = (int)uVar2 >> 0x1f;
          if (((((int)((uVar2 ^ uVar5) - uVar5) <= iVar1) &&
               (-1 < (int)((piVar8[3] - piVar8[1]) * uVar7 + (piVar8[2] - *piVar8) * uVar3))) &&
              (-1 < (int)((piVar8[5] - piVar8[1]) * uVar7 + (piVar8[4] - *piVar8) * uVar3))) &&
             ((-1 < (int)((piVar8[7] - piVar8[3]) * uVar7 + (piVar8[6] - piVar8[2]) * uVar3) &&
              (-1 < (int)((piVar8[6] - piVar8[4]) * uVar3 + (piVar8[7] - piVar8[5]) * uVar7)))))
          break;
        }
      }
      FUN_0089a590();
      piVar8 = piVar8 + 6;
    }
    FUN_0089a190(*piVar8,piVar8[1]);
    if (piVar8 == (int *)(param_1 + 0x4c)) {
      return;
    }
    piVar8 = piVar8 + -6;
  } while( true );
}

