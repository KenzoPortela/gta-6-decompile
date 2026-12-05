#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a0df0_0 s_1419abb50_0
#define s_1420a0df0_32 s_140c272f0_34
#define s_140e5eee0_0 s_14079a8e0_32

struct s_1420a0df0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a0df0_33) == 48, "");

struct s_14079a8e0_32;
struct s_1419abb50_0;

uint64_t sub_1420a0df0(struct s_1420a0df0_0 *a1, struct s_140e5eee0_0 *a2);

#ifdef __cplusplus
}
#endif
