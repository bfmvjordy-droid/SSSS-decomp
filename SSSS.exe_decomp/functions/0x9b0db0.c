// rea decompile_all
// name: FUN_009b0db0
// address: 0x9b0db0
// body: available
// range: 0x9b0db0-0x9b0dd8 inclusive
// range: 0x9b0de0-0x9b0f11 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009b0db0(char param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int in_ECX;
  uint uVar5;
  char *pcVar6;
  byte local_90;
  byte local_8f;
  
  iVar3 = FUN_009b0d90(&local_90,0);
  if (iVar3 == 0) {
    do {
      uVar5 = (uint)local_8f;
      switch(uVar5) {
      case 0:
      case 1:
      case 0xd:
        pcVar6 = "TtPhysics 2012";
        break;
      case 2:
        pcVar6 = "TtCollision Query";
        break;
      case 3:
        pcVar6 = "TtRayCast Query";
        break;
      case 4:
        pcVar6 = "TtAnimation Sample and Combine";
        break;
      case 5:
        pcVar6 = "TtAnimation Sample and Blend";
        break;
      case 6:
        pcVar6 = "TtAnimation Mapping";
        break;
      case 7:
        pcVar6 = "TtBehavior";
        break;
      case 8:
        pcVar6 = "TtCloth";
        break;
      case 9:
        pcVar6 = "TtDestruction";
        break;
      default:
        pcVar6 = "TtOther";
        break;
      case 0xb:
        pcVar6 = "TtCharacter Proxy";
        break;
      case 0xc:
        pcVar6 = "TtVehicle";
        break;
      case 0xe:
        pcVar6 = "TtUserJob";
      }
      pvVar4 = TlsGetValue(DAT_022a7d4c);
      if ((param_1 != '\0') &&
         (puVar1 = *(undefined4 **)((int)pvVar4 + 4), puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)))
      {
        *puVar1 = pcVar6;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      if (*(int *)(in_ECX + 0x20c) != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20c) + 4))(uVar5,local_90);
      }
      iVar3 = (**(code **)(*(int *)(in_ECX + 0x10c + uVar5 * 0x10) + (uint)local_90 * 4))
                        (in_ECX,&local_90);
      if (*(int *)(in_ECX + 0x20c) != 0) {
        (**(code **)(**(int **)(in_ECX + 0x20c) + 8))(uVar5);
      }
      if ((param_1 != '\0') &&
         (puVar1 = *(undefined4 **)((int)pvVar4 + 4), puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)))
      {
        *puVar1 = &DAT_0186626c;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
    } while (iVar3 == 0);
  }
  return iVar3;
}

