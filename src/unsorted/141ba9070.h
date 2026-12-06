#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba9070_32 s_1400016d0_33
#define s_141ba9070_0 s_1402fe8f0_0
#define s_141ba9070_33 s_140001440_32
#define s_141ba9070_35 s_140096f50_193

struct s_141ba9070_34 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[204];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba9070_34) == 520, "");

struct class_1466cd260;

int32_t sub_141ba9070(struct class_1466cd260 *a1);

#ifdef __cplusplus
}
#endif
