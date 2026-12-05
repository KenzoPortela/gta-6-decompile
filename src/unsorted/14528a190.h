#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528a1f0_1 s_14003e7a0_35
#define s_14528a190_0 s_144ec4dc0_0
#define s_14528a1f0_0 s_144fafa50_0
#define s_14528a240_32 s_14006bd80_33
#define s_14528a240_34 s_1402ca680_2
#define s_14528a240_35 s_14528a240_33
#define s_14528a240_36 s_1402ca680_2
#define s_14528a240_37 s_14528a240_33
#define s_144fafa50_0 s_140a9d040_1

struct s_14528a240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[3];
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528a240_0) == 56, "");
struct s_14528a240_33 {
    uint8_t _pad_0x0[46];
    uint16_t f0x2e_16;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528a240_33) == 52, "");

struct s_144ec4dc0_0;
struct s_140a9d040_1;
struct s_14003e7a0_35;
struct s_14528a240_0;

void sub_14528a190(struct s_14528a190_0 *a1, struct s_14528a1f0_1 *a2);
void sub_14528a1f0(struct s_14528a1f0_0 *a1, struct s_14528a1f0_1 *a2);
void sub_14528a240(struct s_14528a240_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
