#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142970330_38 s_1400016d0_33
#define s_142970330_34 s_14019bd30_0
#define s_142970330_32 s_14044cb70_0
#define s_142970330_0 s_140007210_32
#define s_142970330_33 s_140909f60_33
#define s_142970330_35 s_14006a130_0
#define s_142970330_36 s_140004330_32

struct s_142970330_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142970330_37) == 2208, "");
#define s_142970330_39 class_1466a9750

struct s_140007210_32;

uint64_t sub_142970330(struct s_142970330_0 *a1);

#ifdef __cplusplus
}
#endif
