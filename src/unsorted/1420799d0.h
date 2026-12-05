#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420799d0_34 s_14000b830_32
#define s_1420799d0_35 s_14000b830_32

struct s_1420799d0_32 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420799d0_32) == 164, "");
struct s_1420799d0_33 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420799d0_33) == 164, "");

int8_t sub_1420799d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
