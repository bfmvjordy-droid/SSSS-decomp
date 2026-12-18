// rea decompile_all
// name: FUN_00c61500
// address: 0xc61500
// body: available
// range: 0xc61500-0xc61667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c61500(undefined1 *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_409;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  local_409 = 1;
  local_404 = 0;
  if (0 < param_3[1]) {
    local_408 = 0;
    do {
      piVar5 = (int *)(*param_3 + local_408);
      if (*(char *)(*piVar5 + 0x1c) == '\x05') {
        uVar2 = FUN_00d55fe0(param_2[1],piVar5[1],param_2[3],0x100,local_400);
        iVar3 = FUN_00c606b0(*(undefined4 *)(*param_2 + 8),piVar5,local_400,uVar2,param_4);
        if (-1 < iVar3) {
          if (param_5 == (int *)0x0) {
            *param_1 = 0;
            return;
          }
          local_409 = 0;
          if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_5,0xc);
          }
          iVar4 = param_5[1];
          param_5[1] = iVar4 + 1;
          piVar1 = (int *)(*param_5 + iVar4 * 0xc);
          *piVar1 = *piVar5;
          iVar4 = (**(code **)(**(int **)(*piVar5 + 0xc) + 0x10))();
          if (iVar4 == 0xb) {
            iVar4 = *(int *)(*piVar5 + 0xc);
            piVar1[1] = iVar3 * 0x20 + 0x30 + *(int *)(iVar4 + 0x28);
            iVar4 = *(int *)(iVar4 + 0x28);
            iVar3 = (uint)*(ushort *)(iVar4 + 6) * 0x20 + 0x30 +
                    (uint)*(byte *)(iVar4 + 10) * (int)(short)iVar3 + iVar4;
          }
          else {
            iVar3 = 0;
            piVar1[1] = 0;
          }
          piVar1[2] = iVar3;
        }
      }
      local_408 = local_408 + 0xc;
      local_404 = local_404 + 1;
    } while (local_404 < param_3[1]);
  }
  *param_1 = local_409;
  return;
}

