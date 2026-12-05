#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce5f70_2 s_1400044d0_32
#define s_141ce5f70_3 s_1400044d0_32
#define s_141ce6040_33 s_1400dd220_37
#define s_141ce6040_34 s_14000bb80_34
#define s_141ce6040_36 s_1401774e0_33

struct s_141ce6040_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce6040_32) == 37, "");
struct s_141ce6040_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce6040_35) == 24, "");
#define s_141ce6040_0 class_146522430

struct s_1400044d0_32;
struct s_1400044d0_32;
#define s_141ce6040_0 class_146522430
struct class_146522430;

void sub_141ce5f70(struct s_141ce6040_0 *a1, void *a2, struct s_141ce5f70_2 *a3, struct s_141ce5f70_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12);
int32_t sub_141ce6040(struct s_141ce6040_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
