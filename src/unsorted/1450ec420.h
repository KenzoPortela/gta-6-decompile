#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ec4c0_32 s_140005d90_0
#define s_1450ec420_33 s_140003340_34

struct s_1450ec420_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ec420_0) == 16, "");
struct s_1450ec420_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ec420_32) == 36, "");

struct s_1450ec420_0;

int8_t sub_1450ec420(struct s_1450ec420_0 *a1);
int8_t sub_1450ec4c0(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
