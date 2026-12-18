// rea decompile_all
// name: FUN_008a3590
// address: 0x8a3590
// body: available
// range: 0x8a3590-0x8a36f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008a3590(code *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_EDI;
  uint local_14;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)unaff_EDI[0xb];
  piVar1 = (int *)unaff_EDI[0xe];
  iVar3 = piVar1[in_EAX * 2 + 1];
  if (((int)param_2 <= piVar1[1]) && (iVar3 <= (int)param_3)) {
    local_c = -unaff_EDI[1] & piVar1[1];
    if ((int)param_3 < (int)local_c) {
      local_c = param_3;
    }
    local_14 = param_2;
    if ((int)param_2 <= iVar3) {
      local_14 = unaff_EDI[1] + -1 + iVar3 & -unaff_EDI[1];
      param_2 = local_14;
      if ((ushort)((ushort)iVar3 & *(short *)(unaff_EDI + 1) - 1U) == 0) {
        if (*(char *)((int)unaff_EDI + 0x5b) != '\0') {
          local_8 = local_8 + -1;
          *(undefined1 *)((int)unaff_EDI + 0x5b) = 0;
        }
        *local_8 = piVar1[in_EAX * 2];
        local_8 = local_8 + 1;
        param_2 = local_14 + unaff_EDI[1];
      }
    }
    if (*(char *)((int)unaff_EDI + 0x5a) != '\0') {
      *(int *)(unaff_EDI[0x17] + 0x14) = (int)local_14 >> ((byte)*unaff_EDI & 0x1f);
      *(undefined1 *)((int)unaff_EDI + 0x5a) = 0;
    }
    if ((int)param_2 <= (int)local_c) {
      piVar4 = piVar1;
      if ((int *)unaff_EDI[10] <=
          local_8 + ((int)(local_c - param_2) >> ((byte)*unaff_EDI & 0x1f)) + 1) {
        unaff_EDI[0xc] = 0x62;
        unaff_EDI[0xb] = local_8;
        return CONCAT31((int3)((uint)(in_EAX * 8) >> 8),1);
      }
      do {
        if ((int)local_c < (int)param_2) break;
        *(undefined1 *)((int)unaff_EDI + 0x5b) = 0;
        uVar2 = piVar4[1];
        if ((int)param_2 < (int)uVar2) {
          iVar3 = uVar2 - piVar4[in_EAX * 2 + 1];
          if (iVar3 < (int)unaff_EDI[5]) {
            *local_8 = (int)((*piVar4 - piVar4[in_EAX * 2]) * (param_2 - piVar4[in_EAX * 2 + 1])) /
                       iVar3 + piVar4[in_EAX * 2];
            local_8 = local_8 + 1;
            piVar4 = piVar4 + in_EAX * -2;
            param_2 = param_2 + unaff_EDI[1];
          }
          else {
            (*param_1)(piVar4);
            piVar4 = piVar4 + in_EAX * 2;
          }
        }
        else {
          if (uVar2 == param_2) {
            *(undefined1 *)((int)unaff_EDI + 0x5b) = 1;
            *local_8 = *piVar4;
            local_8 = local_8 + 1;
            param_2 = param_2 + unaff_EDI[1];
          }
          piVar4 = piVar4 + in_EAX * -2;
        }
      } while (piVar1 <= piVar4);
    }
  }
  unaff_EDI[0xe] = unaff_EDI[0xe] + in_EAX * -8;
  unaff_EDI[0xb] = local_8;
  return in_EAX * 8 & 0xffffff00;
}

