#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437982c0_1 s_140086830_43

struct s_1437982c0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437982c0_33) == 2352, "");
struct s_1437982c0_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[180];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437982c0_34) == 228, "");
#define s_1437982c0_32 class_1462e6510

struct s_140086830_43;

int8_t class_14650c1c0__vf5(uint64_t a1, struct s_1437982c0_1 *a2);

#ifdef __cplusplus
}
#endif
