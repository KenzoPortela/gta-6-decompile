#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141992eb0_1 s_1400016d0_33
#define s_141992eb0_33 s_140576e10_35
#define s_141992eb0_34 s_140001440_32
#define s_141992f20_32 s_140001550_32
#define s_141992f20_37 s_1407e5070_33
#define s_141992f20_38 s_140003a10_33

struct s_141992eb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[1327];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_32) == 1528, "");
struct s_141992f20_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992f20_33) == 144, "");
struct s_141992f20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992f20_34) == 40, "");
struct s_141992f20_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992f20_35) == 48, "");
struct s_141992f20_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992f20_36) == 24, "");

struct class_146660100;
struct s_1400016d0_33;

void sub_141992eb0(struct class_146660100 *a1, struct s_141992eb0_1 *a2, uint8_t a3);
void sub_141992f20(uint32_t a1);

#ifdef __cplusplus
}
#endif
