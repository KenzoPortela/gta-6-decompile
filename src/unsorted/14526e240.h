#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526e2d0_32 s_140005d90_0
#define s_14526e240_33 s_140003340_34

struct s_14526e240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526e240_0) == 16, "");
struct s_14526e240_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526e240_32) == 24, "");

struct s_14526e240_0;

int8_t sub_14526e240(struct s_14526e240_0 *a1);
int8_t sub_14526e2d0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
