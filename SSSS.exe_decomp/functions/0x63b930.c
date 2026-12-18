// rea decompile_all
// name: FUN_0063b930
// address: 0x63b930
// body: available
// range: 0x63b930-0x63b9bc inclusive
// range: 0x63b9c0-0x63ba3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063b930(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 *puVar8;
  int in_ECX;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  undefined4 *local_8;
  
  if ((*(short **)(in_ECX + 4) != (short *)0x0) &&
     (FUN_0063b840((int)**(short **)(in_ECX + 4),0xffffffff), param_1 != 0)) {
    local_8 = (undefined4 *)
              FUN_00617a20(*(int *)(in_ECX + 4),*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
    FUN_0042a520();
    sVar2 = **(short **)(in_ECX + 4);
    iVar10 = 0;
    iVar3 = FUN_0062f780();
    param_1 = 0;
    if (0 < sVar2) {
      do {
        pbVar4 = (byte *)FUN_00619920(local_8,*local_8);
        for (; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          uVar5 = FUN_0043baf0(iVar10,0);
          pbVar6 = (byte *)FUN_0063a170(uVar5);
          pbVar9 = pbVar4;
          do {
            bVar1 = *pbVar6;
            bVar11 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_0063b9f6:
              iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_0063b9fb;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar11 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_0063b9f6;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar7 = 0;
LAB_0063b9fb:
          if (iVar7 == 0) {
            puVar8 = (undefined2 *)FUN_0063a1b0(param_1);
            *puVar8 = (short)iVar10;
            break;
          }
        }
        if (iVar10 == iVar3) {
          iVar10 = 0;
        }
        local_8 = local_8 + 2;
        param_1 = param_1 + 1;
      } while (param_1 < sVar2);
    }
  }
  return;
}

