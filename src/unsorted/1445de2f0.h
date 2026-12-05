#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445de2f0_0 s_1402bc1e0_32
#define s_1445de2f0_37 s_1402bd670_32
#define s_1445de2f0_40 s_1402bd670_32
#define s_1445de2f0_36 s_140596330_39
#define s_1445de2f0_35 s_1400699b0_34
#define s_1445de2f0_38 s_140bd6200_34
#define s_1445de2f0_39 s_140003ab0_36

struct s_1445de2f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445de2f0_32) == 24, "");
struct s_1445de2f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445de2f0_33) == 24, "");
struct s_1445de2f0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445de2f0_34) == 48, "");

struct s_1402bc1e0_32;

void sub_1445de2f0(struct s_1445de2f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
