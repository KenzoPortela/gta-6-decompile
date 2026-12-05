#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144234cf0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[15];
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144234cf0_32) == 74, "");
#define s_144234cf0_0 class_1463e5de0

#define s_144234cf0_0 class_1463e5de0
struct class_1463e5de0;

uint64_t sub_144234cf0(struct s_144234cf0_0 *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
