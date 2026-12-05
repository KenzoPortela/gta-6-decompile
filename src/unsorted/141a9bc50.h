#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9bc50_1 s_1400016d0_33
#define s_141a9bc50_33 s_14002ca80_1
#define s_141a9bc50_37 s_1406f0c70_34
#define s_141a9bc50_32 s_140002320_36
#define s_141a9bc50_36 s_1408c1460_36
#define s_141a9bc50_38 s_141648f60_62

struct s_141a9bc50_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[60];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[2];
    uint16_t f0x2ba_16;
    uint8_t _pad_0x2bc[4];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[38];
    uint8_t f0x2ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9bc50_0) == 747, "");
struct s_141a9bc50_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9bc50_34) == 432, "");
struct s_141a9bc50_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[188];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[664];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[48];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9bc50_35) == 1192, "");
struct s_141a9bc50_40 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9bc50_40) == 264, "");
#define s_141a9bc50_39 class_146699e40

struct s_141a9bc50_0;
struct s_1400016d0_33;

int32_t sub_141a9bc50(struct s_141a9bc50_0 *a1, struct s_141a9bc50_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
