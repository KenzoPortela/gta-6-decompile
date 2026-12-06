#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b68200_32 s_14006aff0_33

struct s_141b68200_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b68200_0) == 16, "");
struct s_141b68260_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b68260_0) == 96, "");

struct s_141b68200_0;
struct s_141b68260_0;

uint64_t sub_141b68200(struct s_141b68200_0 *a1, uint64_t a2);
uint64_t sub_141b68260(struct s_141b68260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
