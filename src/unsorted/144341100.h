#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144341100_34 s_1401eaa10_34
#define s_144341100_35 s_1400dddc0_43

struct s_144341100_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144341100_32) == 7864, "");
struct s_144341100_33 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[408];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[4];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144341100_33) == 1280, "");

int8_t sub_144341100(uint32_t a1);

#ifdef __cplusplus
}
#endif
