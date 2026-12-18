// rea decompile_all
// name: FUN_00936750
// address: 0x936750
// body: available
// range: 0x936750-0x936c90 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00936750(undefined4 *param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  uint local_24;
  uint local_1c;
  undefined4 local_14;
  undefined4 *local_10;
  uint local_c;
  int local_8;
  
  local_10 = (undefined4 *)0x0;
  if ((int)param_1[1] < 9) {
    uVar1 = FUN_00e6da91(*(undefined4 *)(in_ECX + 0x50),param_2,"CriManaSoundAtomVoice",8);
    *(undefined4 *)(in_ECX + 0x148) = uVar1;
    if (*(int *)(in_ECX + 0x148) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0090caae(*(undefined4 *)(in_ECX + 0x194),param_1,*(undefined4 *)(in_ECX + 0x148),
                           param_2);
      *(undefined4 *)(in_ECX + 0x144) = uVar1;
      if (*(int *)(in_ECX + 0x144) == 0) {
        FUN_0091ebbb(0,
                     "E2012012701M:Failed to create a sound module for CriMana. Check the number of channels or max number of sound resources."
                    );
        FUN_00936ce0();
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_009215d9(in_ECX + 0x10c);
        *(undefined4 *)(in_ECX + 0x108) = uVar1;
        if (*(int *)(in_ECX + 0x194) == 2) {
          local_14 = *(undefined4 *)(in_ECX + 0x19c);
          local_10 = &local_14;
        }
        FUN_0090c3fe(*(undefined4 *)(in_ECX + 0x144),*(undefined4 *)(in_ECX + 0x158),
                     *(undefined4 *)(in_ECX + 0x108),0xffffffff,local_10);
        FUN_0090c515(*(undefined4 *)(in_ECX + 0x144),param_1[2]);
        FUN_0090c527(*(undefined4 *)(in_ECX + 0x144),
                     (float)*(int *)(in_ECX + 0x178) / (float)*(int *)(in_ECX + 0x17c));
        uVar1 = FUN_009361f0((float)(int)param_1[2],*param_1);
        *(undefined4 *)(in_ECX + 0x16c) = uVar1;
        *(int *)(in_ECX + 0x174) = (int)param_3 * *(int *)(in_ECX + 0x16c);
        *(int *)(in_ECX + 0x170) = *(int *)(in_ECX + 0x174) * *(int *)(in_ECX + 0x158);
        local_8 = (int)param_3 * *(int *)(in_ECX + 0x16c) * *(int *)(in_ECX + 0x158) * 3;
        uVar1 = FUN_00e6da91(*(undefined4 *)(in_ECX + 0x50),local_8,
                             "CriManaSound_AtomVoice Sound Buffer",8);
        *(undefined4 *)(in_ECX + 0x168) = uVar1;
        if (*(int *)(in_ECX + 0x168) == 0) {
          FUN_00936ce0();
          uVar1 = 0;
        }
        else {
          FUN_0091f259(*(undefined4 *)(in_ECX + 0x168),local_8);
          for (local_c = 0; local_c < 3; local_c = local_c + 1) {
            uVar1 = FUN_009216fc(in_ECX + 0x54 + local_c * 0x38);
            *(undefined4 *)(in_ECX + 0xfc + local_c * 4) = uVar1;
            *(undefined4 *)(*(int *)(in_ECX + 0xfc + local_c * 4) + 4) =
                 *(undefined4 *)(in_ECX + 0x108);
            *(undefined1 *)(*(int *)(in_ECX + 0xfc + local_c * 4) + 8) = 0;
            for (local_1c = 0; local_1c < *(uint *)(in_ECX + 0x158); local_1c = local_1c + 1) {
              FUN_00921742(*(undefined4 *)(in_ECX + 0xfc + local_c * 4),local_1c,
                           *(int *)(in_ECX + 0x168) + local_c * *(int *)(in_ECX + 0x170) +
                           *(int *)(in_ECX + 0x174) * local_1c);
            }
            FUN_00921783(*(undefined4 *)(in_ECX + 0xfc + local_c * 4),
                         *(undefined4 *)(in_ECX + 0x174));
            FUN_0092164a(*(undefined4 *)(in_ECX + 0x108),1,
                         *(undefined4 *)(in_ECX + 0xfc + local_c * 4));
          }
          uVar1 = FUN_0091ee36(in_ECX + 8,0x48);
          *(undefined4 *)(in_ECX + 4) = uVar1;
          FUN_0090c515(*(undefined4 *)(in_ECX + 0x144),*(undefined4 *)(in_ECX + 0x154));
          if (*(int *)(in_ECX + 0x1b8) == 1) {
            FUN_00937900(*(undefined4 *)(in_ECX + 0x158));
          }
          else {
            FUN_00937aa0(*(undefined4 *)(in_ECX + 0x158));
          }
          for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
            FUN_0090c6ca(*(undefined4 *)(in_ECX + 0x144),local_24,0,
                         *(undefined4 *)(in_ECX + 0x27c + local_24 * 4));
          }
          FUN_0090c4dd(*(undefined4 *)(in_ECX + 0x144),*(undefined4 *)(in_ECX + 0x180));
          uVar1 = FUN_00941d80();
          uVar2 = FUN_00e6da91(*(undefined4 *)(in_ECX + 0x50),uVar1,"CriManaSound_AtomVoice Timer",8
                              );
          *(undefined4 *)(in_ECX + 0x1a4) = uVar2;
          uVar1 = FUN_00941da0(*(undefined4 *)(in_ECX + 0x1a4),uVar1);
          *(undefined4 *)(in_ECX + 0x1a0) = uVar1;
          *(undefined4 *)(in_ECX + 0x1a8) = 0;
          *(undefined4 *)(in_ECX + 0x1ac) = 0;
          *(undefined4 *)(in_ECX + 0x1b0) = 1000;
          *(undefined4 *)(in_ECX + 0x1b4) = 0;
          FUN_0091eebb(DAT_01ffd4cc);
          *(undefined4 *)(in_ECX + 0x14c) = 0;
          *(undefined4 *)(in_ECX + 0x150) = 0;
          *(int *)(in_ECX + 0x14c) = in_ECX;
          if (DAT_01ffd520 == 0) {
            DAT_01ffd51c = in_ECX + 0x14c;
          }
          else {
            *(undefined4 *)(in_ECX + 0x150) = 0;
            *(int *)(DAT_01ffd520 + 4) = in_ECX + 0x14c;
          }
          DAT_01ffd520 = in_ECX + 0x14c;
          DAT_01ffd524 = DAT_01ffd524 + 1;
          FUN_0091ef07(DAT_01ffd4cc);
          uVar1 = 1;
        }
      }
    }
  }
  else {
    FUN_0091ebd3(0,"E2012031601M:Too many sound channels. max channels for this platform is %d",8);
    uVar1 = 0;
  }
  return uVar1;
}

