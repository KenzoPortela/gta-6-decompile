#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315d330_32 s_14023cbc0_0
#define s_14315d330_0 s_14315cc30_0
#define s_14315cc30_0 s_140014c20_0

struct s_14315d330_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315d330_2) == 72, "");

struct s_140014c20_0;
struct s_14315d330_2;

int32_t sub_14315d330(struct s_14315d330_0 *a1, uint32_t a2, struct s_14315d330_2 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
