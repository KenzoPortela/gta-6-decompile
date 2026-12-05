#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ec5f0_32 s_140049890_33
#define s_1432ec5f0_34 s_1432ec5f0_33
#define s_1432ec5f0_35 s_1432ec5f0_33

struct s_1432ec5f0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ec5f0_0) == 212, "");
struct s_1432ec5f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ec5f0_33) == 36, "");

struct s_1432ec5f0_0;

uint64_t sub_1432ec5f0(struct s_1432ec5f0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
