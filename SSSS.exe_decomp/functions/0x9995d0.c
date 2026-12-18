// rea decompile_all
// name: FUN_009995d0
// address: 0x9995d0
// body: available
// range: 0x9995d0-0x99983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0099972a) */
/* WARNING: Removing unreachable block (ram,0x0099972c) */
/* WARNING: Removing unreachable block (ram,0x00999735) */
/* WARNING: Removing unreachable block (ram,0x00999764) */
/* WARNING: Removing unreachable block (ram,0x00999775) */
/* WARNING: Removing unreachable block (ram,0x009997a0) */

void FUN_009995d0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int *unaff_EDI;
  size_t local_220;
  int local_21c;
  int *local_218;
  int local_214;
  undefined1 local_210 [520];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_210 + 0x20c);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (in_ECX != 0) {
    if ((unaff_EDI[2] == -1) && (unaff_EDI[1] == 0)) {
      FUN_0091ec08(0,"E2008073160",0xfffffffe);
    }
    else {
      FUN_0091eebb(DAT_0229f604);
      local_214 = FUN_009981ad();
      if (local_214 == 0) {
        local_214 = FUN_009986ba(*(undefined4 *)(in_ECX + 8));
      }
      FUN_0091ef07(DAT_0229f604);
      local_21c = 0;
      if (0 < unaff_EDI[0x8b]) {
        local_218 = unaff_EDI + 0xb;
        do {
          local_220 = 0;
          if (unaff_EDI[10] < local_218[1]) break;
          iVar3 = *local_218;
          if (((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 3)) &&
             ((*(char **)(iVar3 + 0x28) == (char *)0x0 ||
              (local_220 = strlen(*(char **)(iVar3 + 0x28)), local_220 < 0x208)))) {
            local_210[0] = 0;
            FUN_009a438e(local_210,0x208,*(undefined4 *)(iVar3 + 0x28),0);
            iVar1 = unaff_EDI[1];
            local_210[local_220] = 0;
            FUN_009a438e(local_210 + local_220,0x208 - local_220,*(undefined4 *)(iVar3 + 0x24),iVar1
                        );
            FUN_00996af7(local_210);
          }
          local_21c = local_21c + 1;
          local_218 = local_218 + 2;
        } while (local_21c < unaff_EDI[0x8b]);
      }
      if (((local_214 != 0) && (*(int *)(local_214 + 0x1c) == 2)) &&
         (iVar3 = *(int *)(local_214 + 0x3c), (*(byte *)(iVar3 + 0x1e4) & 2) != 0)) {
        FUN_00998beb(*(undefined4 *)(iVar3 + 0x20),&local_218);
        if (local_218 == (int *)0x0) {
          unaff_EDI[4] = 0;
          unaff_EDI[9] = 0;
        }
        if ((*unaff_EDI != 0) && (iVar3 = FUN_00997408(*(undefined4 *)(iVar3 + 0x20)), iVar3 != 0))
        {
          puVar2 = *(undefined4 **)(iVar3 + 0x3c);
          *(undefined4 *)*unaff_EDI = *puVar2;
          *(undefined4 *)(*unaff_EDI + 4) = puVar2[1];
        }
      }
      if ((param_2 != (undefined4 *)0x0) && (local_214 != 0)) {
        *param_2 = 1;
      }
      if (param_1 != (int *)0x0) {
        *param_1 = local_214;
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_210 + 0x20c));
  return;
}

