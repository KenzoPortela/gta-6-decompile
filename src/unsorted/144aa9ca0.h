#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9ca0_33 s_1400b1780_35
#define s_144aa9d50_32 s_1400df830_33
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144aa9ca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9ca0_32) == 24, "");
struct s_144aa9ca0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9ca0_34) == 128, "");
struct s_144aa9d50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9d50_0) == 48, "");

struct s_14007c4d0_32;
struct s_144aa9d50_0;

int32_t sub_144aa9ca0(uint32_t a1, struct s_1410ff7b0_0 *a2);
int8_t sub_144aa9d50(struct s_144aa9d50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
