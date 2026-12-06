#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143132bb0_32 s_140001550_32
#define s_143132bb0_33 s_140003a10_33
#define s_143132bb0_34 s_140003fc0_33
#define s_143132c30_32 s_140001550_32
#define s_143132c30_33 s_140003a10_33
#define s_143132c30_34 s_140003fc0_33

struct s_143132c30_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143132c30_16) == 36, "");

struct class_1463cdf90;
struct s_143132c30_16;

extern const uint8_t g_1463cdf90[];

struct class_1463cdf90 *sub_143132bb0(uint64_t a1);
struct s_143132c30_16 *sub_143132c30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
