#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14129d500_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d500_0) == 32, "");

struct s_14129d500_0;

uint64_t sub_14129d500(struct s_14129d500_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
