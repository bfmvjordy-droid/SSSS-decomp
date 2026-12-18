// rea decompile_all
// name: FUN_00bdf680
// address: 0xbdf680
// body: available
// range: 0xbdf680-0xbdf8fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdf680(ushort *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_2 - 1;
  if (-1 < iVar4) {
    if (3 < (int)param_2) {
      param_2 = param_2 >> 2;
      iVar4 = iVar4 + param_2 * -4;
      pfVar2 = param_3;
      puVar3 = param_1;
      do {
        iVar5 = (*(int *)(&DAT_01ed0904 + (uint)*puVar3 * 4) + 2) * 0x10;
        *pfVar2 = *(float *)(iVar5 + in_ECX);
        pfVar2[1] = *(float *)(iVar5 + 4 + in_ECX);
        pfVar2[2] = *(float *)(iVar5 + 8 + in_ECX);
        pfVar2[3] = *(float *)(iVar5 + in_ECX + 0xc);
        fVar1 = *(float *)(&DAT_01ed08d8 + (uint)*puVar3 * 4);
        *pfVar2 = fVar1 * *(float *)(in_ECX + 0x50) + *pfVar2;
        pfVar2[1] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar2[1];
        pfVar2[2] = fVar1 * *(float *)(in_ECX + 0x58) + pfVar2[2];
        pfVar2[3] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar2[3];
        pfVar2[3] = (float)(*puVar3 | 0x3f000000);
        iVar5 = (*(int *)(&DAT_01ed0904 + (uint)puVar3[1] * 4) + 2) * 0x10;
        pfVar2[4] = *(float *)(iVar5 + in_ECX);
        pfVar2[5] = *(float *)(iVar5 + 4 + in_ECX);
        pfVar2[6] = *(float *)(iVar5 + 8 + in_ECX);
        pfVar2[7] = *(float *)(iVar5 + in_ECX + 0xc);
        fVar1 = *(float *)(&DAT_01ed08d8 + (uint)puVar3[1] * 4);
        pfVar2[4] = fVar1 * *(float *)(in_ECX + 0x50) + pfVar2[4];
        pfVar2[5] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar2[5];
        pfVar2[6] = fVar1 * *(float *)(in_ECX + 0x58) + pfVar2[6];
        pfVar2[7] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar2[7];
        pfVar2[7] = (float)(puVar3[1] | 0x3f000000);
        iVar5 = (*(int *)(&DAT_01ed0904 + (uint)puVar3[2] * 4) + 2) * 0x10;
        iVar6 = iVar5 + in_ECX;
        pfVar2[8] = *(float *)(iVar5 + in_ECX);
        pfVar2[9] = *(float *)(iVar6 + 4);
        pfVar2[10] = *(float *)(iVar6 + 8);
        pfVar2[0xb] = *(float *)(iVar6 + 0xc);
        fVar1 = *(float *)(&DAT_01ed08d8 + (uint)puVar3[2] * 4);
        param_1 = puVar3 + 4;
        param_3 = pfVar2 + 0x10;
        pfVar2[8] = fVar1 * *(float *)(in_ECX + 0x50) + pfVar2[8];
        pfVar2[9] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar2[9];
        pfVar2[10] = fVar1 * *(float *)(in_ECX + 0x58) + pfVar2[10];
        pfVar2[0xb] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar2[0xb];
        pfVar2[0xb] = (float)(puVar3[2] | 0x3f000000);
        iVar5 = (*(int *)(&DAT_01ed0904 + (uint)puVar3[3] * 4) + 2) * 0x10;
        pfVar2[0xc] = *(float *)(iVar5 + in_ECX);
        pfVar2[0xd] = *(float *)(iVar5 + 4 + in_ECX);
        pfVar2[0xe] = *(float *)(iVar5 + 8 + in_ECX);
        pfVar2[0xf] = *(float *)(iVar5 + in_ECX + 0xc);
        fVar1 = *(float *)(&DAT_01ed08d8 + (uint)puVar3[3] * 4);
        pfVar2[0xc] = fVar1 * *(float *)(in_ECX + 0x50) + pfVar2[0xc];
        pfVar2[0xd] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar2[0xd];
        pfVar2[0xe] = fVar1 * *(float *)(in_ECX + 0x58) + pfVar2[0xe];
        pfVar2[0xf] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar2[0xf];
        param_2 = param_2 - 1;
        pfVar2[0xf] = (float)(puVar3[3] | 0x3f000000);
        pfVar2 = param_3;
        puVar3 = param_1;
      } while (param_2 != 0);
    }
    if (-1 < iVar4) {
      pfVar2 = param_3 + 2;
      do {
        iVar5 = (*(int *)(&DAT_01ed0904 + (uint)*param_1 * 4) + 2) * 0x10;
        pfVar2[-2] = *(float *)(iVar5 + in_ECX);
        pfVar2[-1] = *(float *)(iVar5 + 4 + in_ECX);
        *pfVar2 = *(float *)(iVar5 + 8 + in_ECX);
        pfVar2[1] = *(float *)(iVar5 + in_ECX + 0xc);
        fVar1 = *(float *)(&DAT_01ed08d8 + (uint)*param_1 * 4);
        pfVar2[-2] = fVar1 * *(float *)(in_ECX + 0x50) + pfVar2[-2];
        pfVar2[-1] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar2[-1];
        *pfVar2 = fVar1 * *(float *)(in_ECX + 0x58) + *pfVar2;
        pfVar2[1] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar2[1];
        iVar4 = iVar4 + -1;
        pfVar2[1] = (float)(*param_1 | 0x3f000000);
        pfVar2 = pfVar2 + 4;
        param_1 = param_1 + 1;
      } while (-1 < iVar4);
    }
  }
  return;
}

