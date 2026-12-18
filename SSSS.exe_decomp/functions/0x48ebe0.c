// rea decompile_all
// name: FUN_0048ebe0
// address: 0x48ebe0
// body: available
// range: 0x48ebe0-0x48ee0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0048ebe0(undefined4 param_1,float param_2,float param_3,float param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 8);
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  puVar8 = *(undefined4 **)(unaff_ESI + 4);
  *(undefined4 *)(unaff_ESI + 0x30) = 0;
  do {
    if (puVar8 == puVar1) {
      if (1.0 < *(float *)(unaff_ESI + 0x34)) {
        *(undefined4 *)(unaff_ESI + 0x34) = 0x3f800000;
      }
      if (*(float *)(unaff_ESI + 0x34) < -1.0) {
        *(undefined4 *)(unaff_ESI + 0x34) = 0xbf800000;
      }
      bVar9 = *(int *)(unaff_ESI + 0x30) != 0;
      *(undefined4 *)(unaff_ESI + 0x40) = *(undefined4 *)(unaff_ESI + 0x38);
      *(undefined4 *)(unaff_ESI + 0x44) = *(undefined4 *)(unaff_ESI + 0x3c);
      bVar3 = *(byte *)(unaff_ESI + 0x40) ^ bVar9;
      bVar4 = bVar3 & *(byte *)(unaff_ESI + 0x40);
      bVar3 = bVar3 & bVar9;
      *(bool *)(unaff_ESI + 0x38) = bVar9;
      *(byte *)(unaff_ESI + 0x39) = bVar3;
      *(byte *)(unaff_ESI + 0x3a) = bVar4;
      *(undefined1 *)(unaff_ESI + 0x3b) = 0;
      if ((bVar3 == 0) && (bVar4 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      *(undefined4 *)(unaff_ESI + 0x3c) = *(undefined4 *)(unaff_ESI + 0x44);
      if (bVar2) {
        *(byte *)(unaff_ESI + 0x3b) = bVar3;
        *(float *)(unaff_ESI + 0x3c) = -param_3;
      }
      if (((bVar9) &&
          (param_2 = *(float *)(unaff_ESI + 0x3c) + param_2, *(float *)(unaff_ESI + 0x3c) = param_2,
          0.0 <= param_2)) && (*(float *)(unaff_ESI + 0x44) < 0.0)) {
        *(undefined1 *)(unaff_ESI + 0x3b) = 1;
        *(float *)(unaff_ESI + 0x3c) = -param_4;
        return;
      }
      return;
    }
    switch(puVar8[1]) {
    case 0:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      uVar6 = *(uint *)(iVar7 + 0x18);
      goto LAB_0048ed38;
    case 1:
      uVar6 = puVar8[2];
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(uint *)(unaff_ESI + 0x30) =
           *(uint *)(unaff_ESI + 0x30) | (uint)((*(uint *)(iVar7 + 0x18) & uVar6) == uVar6);
      break;
    case 2:
      pfVar5 = (float *)(**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *pfVar5 + *(float *)(unaff_ESI + 0x34);
      break;
    case 3:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *(float *)(iVar7 + 4) + *(float *)(unaff_ESI + 0x34);
      break;
    case 4:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *(float *)(iVar7 + 8) + *(float *)(unaff_ESI + 0x34);
      break;
    case 5:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *(float *)(iVar7 + 0xc) + *(float *)(unaff_ESI + 0x34);
      break;
    case 6:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *(float *)(iVar7 + 0x10) + *(float *)(unaff_ESI + 0x34);
      break;
    case 7:
      iVar7 = (**(code **)(*DAT_026b62f0 + 0x28))(*puVar8,param_1);
      *(float *)(unaff_ESI + 0x34) = *(float *)(iVar7 + 0x14) + *(float *)(unaff_ESI + 0x34);
      break;
    case 8:
      uVar6 = (**(code **)(*DAT_026b62f4 + 0x28))(puVar8[2]);
      *(uint *)(unaff_ESI + 0x30) = *(uint *)(unaff_ESI + 0x30) | uVar6;
      break;
    case 9:
      iVar7 = (**(code **)(*DAT_026b62f8 + 0x2c))();
      uVar6 = *(uint *)(iVar7 + 0x10);
LAB_0048ed38:
      *(uint *)(unaff_ESI + 0x30) = *(uint *)(unaff_ESI + 0x30) | uVar6 & puVar8[2];
    }
    puVar8 = puVar8 + 3;
  } while( true );
}

