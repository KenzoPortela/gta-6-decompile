#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f4d30_0 s_140001440_32
#define s_1416f4d30_32 s_14015e250_0
#define s_1416f4d30_33 s_1405b87a0_35
#define s_1416f4da0_34 s_140057970_32
#define s_1416f4da0_35 s_140083200_33

struct s_1416f4da0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4da0_0) == 316, "");
struct s_1416f4da0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4da0_32) == 16, "");
struct s_1416f4da0_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[138];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4da0_33) == 400, "");

struct s_140001440_32;
struct s_1416f4da0_0;

int32_t sub_1416f4d30(struct s_1416f4d30_0 *a1, uint8_t a2);
void *sub_1416f4da0(struct s_1416f4da0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
