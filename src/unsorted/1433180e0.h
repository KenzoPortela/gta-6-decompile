#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433180f0_34 s_14018d010_32
#define s_1433180f0_35 s_1400ca9a0_35

struct s_1433180f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433180f0_1) == 41, "");
struct s_1433180f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433180f0_32) == 282, "");
struct s_1433180f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433180f0_33) == 24, "");

struct s_1433180f0_1;

void sub_1433180e0(void *a1, struct s_1433180f0_1 *a2);
void sub_1433180f0(void *a1, struct s_1433180f0_1 *a2);

#ifdef __cplusplus
}
#endif
