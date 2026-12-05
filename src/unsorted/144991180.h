#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144991180_34 s_1401b6170_1

struct s_144991180_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991180_32) == 7864, "");
struct s_144991180_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[844];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991180_33) == 976, "");

uint64_t sub_144991180(uint32_t a1);
int8_t sub_1449911e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
