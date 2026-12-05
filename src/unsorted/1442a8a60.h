#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442a8a60_0 s_1406046d0_0
#define s_1442a8a60_32 s_14428f760_0

struct s_1442a8a60_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[148];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[6];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a8a60_33) == 226, "");
struct s_1442a8a60_34 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[316];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a8a60_34) == 517, "");

struct s_1406046d0_0;

int32_t sub_1442a8a60(struct s_1442a8a60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
