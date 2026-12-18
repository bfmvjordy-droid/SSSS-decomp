// rea decompile_all
// name: FUN_005715f0
// address: 0x5715f0
// body: available
// range: 0x5715f0-0x57188c inclusive
// range: 0x571890-0x571a54 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005715f0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  undefined1 local_b0 [64];
  undefined1 local_70 [16];
  undefined1 local_60 [20];
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  char local_25;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_60 + 0x5c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0894e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = (int *)FUN_00607c90();
  piVar2 = (int *)FUN_00404d30();
  iVar3 = FUN_0051d650(0);
  local_25 = iVar3 != 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 != 0)) {
    local_25 = '\x01';
  }
  fVar6 = (float10)FUN_00503f80();
  local_2c = (float)fVar6;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  switch(*(undefined4 *)(in_ECX + 0x160)) {
  case 1:
    *(undefined4 *)(in_ECX + 0x160) = 2;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x160) = 3;
    break;
  case 3:
    FUN_00571010(1);
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x160) = 5;
    break;
  case 5:
    iVar3 = FUN_00571010(0);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x160) = 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x228) = 0;
  if ((*(int *)(in_ECX + 0x224) != 0) && (*(int *)(in_ECX + 0x198) != 0)) {
    fVar6 = (float10)FUN_00519700();
    fVar6 = (float10)FUN_00423680((float)(fVar6 * (float10)0.5));
    local_24 = (int *)(float)fVar6;
    fVar6 = (float10)FUN_0056ff30();
    local_44 = (float)(fVar6 * (float10)(float)local_24);
    FUN_005701b0(local_70,0);
    local_48 = FUN_0045ef00();
    FUN_00413370(local_60,local_70);
    puVar4 = (undefined4 *)FUN_005196e0();
    local_40 = *puVar4;
    local_3c = puVar4[1];
    local_38 = puVar4[2];
    local_34 = puVar4[3];
    FUN_0041c0c0();
    fVar6 = (float10)FUN_004239a0(&local_40);
    local_24 = (int *)(float)fVar6;
    if (((float10)0 <= fVar6) && (fVar6 <= (float10)*(float *)(in_ECX + 0x22c))) {
      fVar6 = (float10)FUN_00570150();
      local_4c = (float)fVar6;
      FUN_0041c140(local_60,local_24);
      FUN_00413370(&local_40,local_60);
      FUN_00413370(local_60,&local_40);
      fVar6 = (float10)FUN_00413450();
      fVar6 = (float10)FUN_00429070((float)(fVar6 - (float10)(float)local_24 * (float10)local_44),0)
      ;
      if (fVar6 <= (float10)local_4c) goto LAB_0057180e;
    }
    *(undefined4 *)(in_ECX + 0x228) = 1;
  }
LAB_0057180e:
  if ((DAT_01ee3618 & 1) == 0) {
    DAT_01ee3618 = DAT_01ee3618 | 1;
    local_14 = 0;
    FUN_00503fe0();
    DAT_01ee3614 = FUN_00e6bbf0();
    local_14 = 0xffffffff;
  }
  if ((local_25 == '\0') &&
     (((*(int *)(in_ECX + 0x228) == 0 ||
       (uVar5 = *(uint *)(in_ECX + 0x230) % DAT_01ee3614,
       *(uint *)(in_ECX + 0x230) = *(uint *)(in_ECX + 0x230) + 1, uVar5 == 0)) &&
      (*(int *)(in_ECX + 0x198) != 0)))) {
    local_24 = (int *)(in_ECX + 0x1fc);
    iVar3 = 0;
    do {
      iVar1 = local_24[3];
      if (*local_24 != iVar1) {
        *local_24 = iVar1;
        FUN_007719a0(iVar3,iVar1);
      }
      iVar3 = iVar3 + 1;
      local_24 = local_24 + 1;
    } while (iVar3 < 3);
    local_24 = (int *)(in_ECX + 0x214);
    iVar3 = 0;
    do {
      iVar1 = local_24[2];
      if (*local_24 != iVar1) {
        *local_24 = iVar1;
        FUN_007719c0(iVar3,iVar1);
      }
      iVar3 = iVar3 + 1;
      local_24 = local_24 + 1;
    } while (iVar3 < 2);
    local_40 = *(undefined4 *)(in_ECX + 0x1b0);
    local_3c = *(undefined4 *)(in_ECX + 0x1b4);
    local_38 = *(undefined4 *)(in_ECX + 0x1b8);
    local_34 = *(undefined4 *)(in_ECX + 0x1bc);
    FUN_00570810(*(undefined4 *)(in_ECX + 0x1c0));
    FUN_004d5ba0(local_b0);
    FUN_00434ca0(*(undefined4 *)(in_ECX + 0x1c4));
    FUN_004d5ba0(local_b0);
    FUN_00413a50();
    FUN_00721750(local_b0,&local_40,PTR_DAT_01ed7e14);
    FUN_005700d0(in_ECX + 0x1a0);
    FUN_00570100(local_b0);
    FUN_00570120(in_ECX + 0x1b0);
    FUN_007745e0();
    if (*(int *)(in_ECX + 0x184) != 0) {
      FUN_00770d80(*(float *)(in_ECX + 0x1a4) - 1.0,0);
      FUN_005708c0(local_2c,0);
      FUN_005708f0(local_2c);
      FUN_00570920(local_2c);
      FUN_00774d40();
      FUN_00774fc0(local_2c,0);
      FUN_0076fa30();
    }
  }
  FUN_00545fa0();
  ExceptionList = local_1c;
  return;
}

