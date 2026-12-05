#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589b100_33 s_1400016d0_33
#define s_14589b100_34 s_1400016d0_33
#define s_14589b100_36 s_1400016d0_33
#define s_14589b100_39 s_1401013c0_1
#define s_14589b100_32 s_140001550_32
#define s_14589b100_35 s_140003a10_33
#define s_14589b100_37 s_1400065c0_32

struct s_14589b100_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2144];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589b100_38) == 2208, "");
#define s_14589b100_0 class_14653a4b0

struct class_14653a4b0;

void sub_14589b100(struct class_14653a4b0 *a1);

#ifdef __cplusplus
}
#endif
