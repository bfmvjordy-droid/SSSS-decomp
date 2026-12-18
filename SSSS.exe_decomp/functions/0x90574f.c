// rea decompile_all
// name: FUN_0090574f
// address: 0x90574f
// body: available
// range: 0x90574f-0x9057ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090574f(int *param_1,ushort param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  ushort uVar8;
  
  iVar3 = *param_1;
  puVar7 = (undefined1 *)
           (*(int *)(iVar3 + 0x14) * (uint)param_2 + (uint)**(ushort **)(iVar3 + 0x24) +
           *(int *)(iVar3 + 8));
  *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]) +
             *(int *)(iVar3 + 0xc);
  iVar3 = *param_1;
  pbVar5 = (byte *)(*(int *)(iVar3 + 8) +
                   *(int *)(iVar3 + 0x14) * (uint)param_2 +
                   (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 2));
  bVar1 = pbVar5[1];
  bVar2 = *pbVar5;
  uVar4 = (ushort)bVar2 << 8;
  *(ushort *)(param_3 + 1) = CONCAT11(bVar2,bVar1);
  uVar8 = (ushort)bVar1 | uVar4 & 0x7fff;
  uVar6 = uVar8 / 10000;
  if (uVar6 == 1) {
    uVar8 = uVar8 + 0xdcd8;
  }
  else if (uVar6 == 2) {
    uVar8 = uVar8 + 0xb9b0;
  }
  else if (uVar6 == 3) {
    uVar8 = uVar8 + 0x9688;
  }
  *(ushort *)(param_3 + 1) = (uVar4 & 0x8000) + uVar8;
  return;
}

