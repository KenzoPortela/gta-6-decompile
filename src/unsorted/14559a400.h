#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559a400_32 s_140001550_32
#define s_14559a400_35 s_140414700_36

struct s_14559a400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a400_0) == 17, "");
struct s_14559a400_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[46];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a400_33) == 5185, "");
struct s_14559a400_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[82256];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a400_34) == 82352, "");

struct class_1466228f0;
struct s_14559a400_0;

struct s_14559a400_0 *sub_14559a400(struct s_14559a400_0 *a1, struct class_1466228f0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
