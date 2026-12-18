// rea decompile_all
// name: FUN_008e5d32
// address: 0x8e5d32
// body: available
// range: 0x8e5d32-0x8e5eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e5d32(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int unaff_EDI;
  uint local_18;
  int local_c;
  int local_8;
  
  uVar2 = *(uint *)(unaff_EDI + 4);
  uVar3 = *(uint *)(unaff_EDI + 8);
  bVar4 = true;
  local_18 = 0;
  if (uVar2 != 0) {
    local_8 = unaff_EDI + 0x10;
    uVar5 = uVar3 & 0xfffffff0;
    local_c = 0;
    do {
      fVar1 = *(float *)(param_2 + local_18 * 4);
      if (fVar1 != 0.0) {
        if (fVar1 == 1.0) {
          if (bVar4) {
            FUN_00912476();
            if (uVar5 < uVar3) {
              FUN_009123f0(param_1 + uVar5 * 4,unaff_EDI + 0x10 + (local_c + uVar5) * 4,
                           uVar3 - uVar5);
            }
LAB_008e5e3d:
            bVar4 = false;
          }
          else {
            FUN_009121f8(param_1,local_8,uVar5);
            if (uVar5 < uVar3) {
              FUN_0091216c(param_1 + uVar5 * 4,unaff_EDI + 0x10 + (local_c + uVar5) * 4,
                           uVar3 - uVar5);
            }
          }
        }
        else {
          if (bVar4) {
            FUN_009124e0();
            if (uVar5 < uVar3) {
              FUN_0091240f(param_1 + uVar5 * 4,unaff_EDI + 0x10 + (local_c + uVar5) * 4,
                           uVar3 - uVar5,fVar1);
            }
            goto LAB_008e5e3d;
          }
          FUN_0091226d(param_1,local_8,uVar5,fVar1);
          if (uVar5 < uVar3) {
            FUN_0091218d(param_1 + uVar5 * 4,unaff_EDI + 0x10 + (local_c + uVar5) * 4,uVar3 - uVar5,
                         fVar1);
          }
        }
      }
      local_8 = local_8 + 0x400;
      local_c = local_c + 0x100;
      local_18 = local_18 + 1;
    } while (local_18 < uVar2);
    if (!bVar4) {
      return;
    }
  }
  FUN_0091f259(param_1,uVar3 << 2);
  return;
}

