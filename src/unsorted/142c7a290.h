#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c7a460_1 s_142c7a290_1
#define s_142c7a290_32 s_140003c30_33
#define s_142c7a460_32 s_14043b010_1
#define s_142c7a530_0 s_140e0d7f0_33

struct s_142c7a290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c7a290_0) == 18, "");
struct s_142c7a290_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c7a290_1) == 40, "");
struct s_142c7a330_0 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c7a330_0) == 684, "");
struct s_142c7a460_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[23];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[23];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c7a460_0) == 164, "");
struct s_142c7a460_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c7a460_3) == 16, "");

struct class_1462ea988;
struct s_142c7a290_0;
struct s_142c7a290_1;
struct s_142c7a330_0;
struct s_142c7a290_1;
struct s_142c7a460_3;
struct s_140e0d7f0_33;

int32_t sub_142c7a290(struct s_142c7a290_0 *a1, struct s_142c7a290_1 *a2);
uint64_t sub_142c7a320(uint64_t a1, void *a2);
int32_t sub_142c7a330(struct s_142c7a330_0 *a1, struct s_142c7a460_1 *a2, uint8_t a3, struct s_142c7a460_3 *a4);
int32_t sub_142c7a500(void *a1, uint16_t a2, void *a3);
void sub_142c7a530(struct s_142c7a530_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
