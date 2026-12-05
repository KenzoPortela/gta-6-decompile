#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f0b50_0 s_1406046d0_0
#define s_1454f0b50_34 s_14088fb70_32
#define s_1454f0b50_33 s_14000c2f0_35

struct s_1454f0b50_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f0b50_32) == 220, "");

struct s_1406046d0_0;

int32_t sub_1454f0b50(struct s_1454f0b50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
