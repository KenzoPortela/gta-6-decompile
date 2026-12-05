#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142557600_33 s_1400095a0_32
#define s_142557600_34 s_1400dd220_37
#define s_142557600_35 s_14000bb80_34
#define s_142557600_36 s_1400dd220_37
#define s_142557600_37 s_140001830_35
#define s_142557600_38 s_1400095a0_32
#define s_142557600_39 s_14000bb80_34
#define s_142557600_40 s_1402e61b0_35
#define s_142557600_42 s_1400095a0_32
#define s_141f84110_0 s_1400016d0_33

struct s_142557600_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142557600_32) == 37, "");
struct s_142557600_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142557600_41) == 24, "");

struct s_1400016d0_33;

void sub_142557600(struct s_141f84110_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
