#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420be290_0 s_1400016d0_33
#define s_1420be290_34 s_1401eaa10_33
#define s_1420be290_35 s_14205edc0_34
#define s_145392fe0_0 s_14041fe40_0

struct s_1420be290_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be290_32) == 56, "");
struct s_1420be290_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be290_33) == 7864, "");

struct s_1400016d0_33;
struct s_14041fe40_0;

int32_t sub_1420be290(struct s_1420be290_0 *a1, struct s_145392fe0_0 *a2);

#ifdef __cplusplus
}
#endif
