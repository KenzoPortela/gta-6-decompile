#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145dab340_33 s_1400016d0_33
#define s_145dab340_34 s_1400016d0_33
#define s_145dab340_0 s_140007b80_0
#define s_145dab340_32 s_1401f6780_50
#define s_145dab340_35 s_14022a9b0_35

struct s_145dab340_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145dab340_1) == 96, "");

struct s_140007b80_0;
struct s_145dab340_1;

void sub_145dab340(struct s_145dab340_0 *a1, struct s_145dab340_1 *a2);

#ifdef __cplusplus
}
#endif
