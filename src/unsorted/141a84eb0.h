#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a84eb0_1 s_1401eb240_34
#define s_141a84eb0_3 s_1405332f0_3
#define s_141a84eb0_0 s_1411396e0_33
#define s_141a84eb0_33 s_140001440_32
#define s_141a84eb0_36 s_14014da20_41
#define s_141a84eb0_37 s_140001440_32
#define s_141a84eb0_40 s_14000b5b0_33
#define s_1411396e0_33 s_140535610_33

struct s_141a84eb0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84eb0_32) == 40, "");
struct s_141a84eb0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84eb0_34) == 48, "");
struct s_141a84eb0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84eb0_35) == 24, "");
struct s_141a84eb0_38 {
    uint8_t _pad_0x0[5204];
    uint8_t f0x1454_8;
    uint8_t _pad_0x1455[3];
    uint64_t f0x1458_64;
    uint32_t f0x1460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84eb0_38) == 5220, "");
struct s_141a84eb0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84eb0_39) == 16, "");

struct s_140535610_33;
struct s_1401eb240_34;
struct s_1405332f0_3;

int32_t sub_141a84eb0(struct s_141a84eb0_0 *a1, struct s_141a84eb0_1 *a2, uint32_t a3, struct s_141a84eb0_3 *a4);

#ifdef __cplusplus
}
#endif
