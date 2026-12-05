#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443bb8b0_1 s_1443bb8b0_0
#define s_1443bb8b0_32 s_140001550_32
#define s_1443bb8b0_33 s_140003a10_33
#define s_1443bb8b0_34 s_140003fc0_33
#define s_1443bb8b0_35 s_140003a10_33

struct s_1443bb8b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bb8b0_0) == 72, "");

struct s_1443bb8b0_0;
struct s_1443bb8b0_0;

void sub_1443bb8b0(struct s_1443bb8b0_0 *a1, struct s_1443bb8b0_1 *a2);

#ifdef __cplusplus
}
#endif
