// rea decompile_all
// name: FUN_00929230
// address: 0x929230
// body: available
// range: 0x929230-0x9295d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00929230(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *local_8;
  
  iVar1 = param_1 + 0x400;
  iVar5 = param_1 + 0x500;
  iVar6 = param_3 + 0x100;
  iVar2 = param_1 + 0x100;
  FUN_00929af0(param_2,param_1 + 0x200,iVar1);
  local_8 = (float *)&DAT_018585b8;
  pfVar4 = (float *)(param_1 + 0x504);
  pfVar3 = (float *)(param_3 + 8);
  pfVar7 = (float *)(param_1 + 0x10);
  do {
    pfVar3[-2] = pfVar4[-1] * *local_8 + pfVar7[-4];
    *(float *)((int)pfVar4 + (param_3 - iVar5)) =
         *(float *)((int)pfVar4 + ((int)&DAT_018585b8 - iVar5)) * *pfVar4 +
         *(float *)((int)pfVar4 + (param_1 - iVar5));
    *pfVar3 = *(float *)((int)pfVar4 + ((int)&DAT_018585bc - iVar5)) * pfVar4[1] +
              *(float *)((int)pfVar3 + (param_1 - param_3));
    pfVar3[1] = *(float *)((int)pfVar4 + ((int)&DAT_018585c0 - iVar5)) * pfVar4[2] + pfVar7[-1];
    pfVar3[2] = *(float *)((int)pfVar4 + ((int)&DAT_018585c4 - iVar5)) * pfVar4[3] + *pfVar7;
    pfVar3[3] = *(float *)((int)pfVar4 + ((int)&DAT_018585c8 - iVar5)) * pfVar4[4] + pfVar7[1];
    pfVar3[4] = *(float *)((int)pfVar4 + ((int)&DAT_018585cc - iVar5)) * pfVar4[5] + pfVar7[2];
    local_8 = local_8 + 8;
    pfVar3[5] = *(float *)((int)pfVar4 + ((int)&DAT_018585d0 - iVar5)) * pfVar4[6] + pfVar7[3];
    pfVar4 = pfVar4 + 8;
    pfVar3 = pfVar3 + 8;
    pfVar7 = pfVar7 + 8;
  } while ((int)local_8 < 0x18586b8);
  pfVar4 = (float *)(param_3 + 0x10c);
  param_3 = 8;
  pfVar3 = (float *)(param_1 + 0x104);
  pfVar7 = (float *)(param_1 + 0x5f8);
  do {
    param_3 = param_3 + -1;
    pfVar4[-3] = *(float *)((int)pfVar3 + ((int)&DAT_018586b4 - iVar2)) * pfVar7[1] - pfVar3[-1];
    *(float *)((int)pfVar3 + (iVar6 - iVar2)) =
         *(float *)((int)pfVar3 + ((int)&DAT_018586b8 - iVar2)) * *pfVar7 - *pfVar3;
    pfVar4[-1] = *(float *)((int)pfVar3 + ((int)&DAT_018586bc - iVar2)) * pfVar7[-1] - pfVar3[1];
    *pfVar4 = *(float *)((int)pfVar3 + ((int)&DAT_018586c0 - iVar2)) * pfVar7[-2] - pfVar3[2];
    pfVar4[1] = *(float *)((int)pfVar3 + ((int)&DAT_018586c4 - iVar2)) * pfVar7[-3] - pfVar3[3];
    pfVar4[2] = *(float *)((int)pfVar3 + ((int)&DAT_018586c8 - iVar2)) * pfVar7[-4] - pfVar3[4];
    pfVar4[3] = *(float *)((int)pfVar3 + ((int)&DAT_018586cc - iVar2)) * pfVar7[-5] - pfVar3[5];
    pfVar4[4] = *(float *)((int)pfVar3 + ((int)&DAT_018586d0 - iVar2)) * pfVar7[-6] - pfVar3[6];
    pfVar3 = pfVar3 + 8;
    pfVar7 = pfVar7 + -8;
    pfVar4 = pfVar4 + 8;
  } while (param_3 != 0);
  param_3 = 8;
  pfVar4 = (float *)(param_1 + 0x4fc);
  pfVar3 = (float *)(param_1 + 8);
  do {
    pfVar7 = pfVar4 + -8;
    param_3 = param_3 + -1;
    pfVar3[-2] = *(float *)(((int)&DAT_018586b8 - iVar1) + (int)pfVar4) * *pfVar4;
    pfVar3[-1] = *(float *)(((int)&UNK_018586d4 - iVar1) + (int)pfVar7) * pfVar4[-1];
    *pfVar3 = *(float *)(((int)&DAT_018586d0 - iVar1) + (int)pfVar7) * pfVar4[-2];
    pfVar3[1] = *(float *)(((int)&DAT_018586cc - iVar1) + (int)pfVar7) * pfVar4[-3];
    pfVar3[2] = *(float *)(((int)&DAT_018586c8 - iVar1) + (int)pfVar7) * pfVar4[-4];
    pfVar3[3] = *(float *)(((int)&DAT_018586c4 - iVar1) + (int)pfVar7) * pfVar4[-5];
    pfVar3[4] = *(float *)(((int)&DAT_018586c0 - iVar1) + (int)pfVar7) * pfVar4[-6];
    pfVar3[5] = *(float *)(((int)&DAT_018586bc - iVar1) + (int)pfVar7) * pfVar4[-7];
    pfVar4 = pfVar7;
    pfVar3 = pfVar3 + 8;
  } while (param_3 != 0);
  iVar5 = 0xf8;
  pfVar4 = (float *)(param_1 + 0x104);
  pfVar3 = (float *)(param_1 + 0x40c);
  do {
    iVar6 = iVar5 + -0x20;
    pfVar4[-1] = *(float *)(&DAT_018585bc + iVar5) * pfVar3[-3];
    *pfVar4 = *(float *)((int)&DAT_018585b8 + iVar5) * *(float *)((int)pfVar4 + (iVar1 - iVar2));
    pfVar4[1] = *(float *)(&UNK_018585b4 + iVar5) * pfVar3[-1];
    pfVar4[2] = *(float *)(&UNK_018585b0 + iVar5) * *pfVar3;
    pfVar4[3] = *(float *)(&UNK_018585ac + iVar5) * pfVar3[1];
    pfVar4[4] = *(float *)(&UNK_018585a8 + iVar5) * pfVar3[2];
    pfVar4[5] = *(float *)(&UNK_018585a4 + iVar5) * pfVar3[3];
    pfVar4[6] = *(float *)(&UNK_018585a0 + iVar5) * pfVar3[4];
    iVar5 = iVar6;
    pfVar4 = pfVar4 + 8;
    pfVar3 = pfVar3 + 8;
  } while (-8 < iVar6);
  return;
}

