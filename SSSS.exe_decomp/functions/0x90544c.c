// rea decompile_all
// name: FUN_0090544c
// address: 0x90544c
// body: available
// range: 0x90544c-0x9055e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090544c(int *param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  uVar4 = param_2 & 0xffff;
  uVar1 = FUN_009228f7(*param_1,uVar4,0);
  *param_3 = uVar1;
  iVar2 = *param_1;
  iVar2 = *(int *)(iVar2 + 8) +
          *(int *)(iVar2 + 0x14) * uVar4 + (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 2);
  *(uint *)(param_3 + 4) =
       CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5)),
                         *(undefined1 *)(iVar2 + 6)),*(undefined1 *)(iVar2 + 7));
  iVar2 = *param_1;
  puVar3 = (undefined1 *)
           (*(int *)(iVar2 + 0x14) * uVar4 + (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 2) +
           *(int *)(iVar2 + 8));
  *(int *)(param_3 + 2) =
       CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) + *(int *)(iVar2 + 0x10);
  iVar2 = *param_1;
  iVar2 = *(int *)(iVar2 + 8) +
          *(int *)(iVar2 + 0x14) * (param_2 & 0xffff) +
          (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 4);
  *(uint *)(param_3 + 8) =
       CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5)),
                         *(undefined1 *)(iVar2 + 6)),*(undefined1 *)(iVar2 + 7));
  iVar2 = *param_1;
  puVar3 = (undefined1 *)
           (*(int *)(iVar2 + 8) +
           *(int *)(iVar2 + 0x14) * (param_2 & 0xffff) +
           (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 4));
  param_2 = param_2 & 0xffff;
  *(int *)(param_3 + 6) =
       CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]) + *(int *)(iVar2 + 0x10);
  FUN_00922a9a(*param_1,param_2,3,param_3 + 10,param_3 + 0xc);
  iVar2 = *param_1;
  puVar3 = (undefined1 *)
           (*(int *)(iVar2 + 8) +
           *(int *)(iVar2 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 8));
  *(uint *)(param_3 + 0xe) = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
  iVar2 = *param_1;
  puVar3 = (undefined1 *)
           (*(int *)(iVar2 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 10) +
           *(int *)(iVar2 + 8));
  *(uint *)(param_3 + 0x10) = CONCAT31(CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]),puVar3[3]);
  return;
}

