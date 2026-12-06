#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6bc00_2 s_1400016d0_33
#define s_145e6bc00_32 s_1400016d0_33
#define s_145e6bc00_34 s_1400b2bd0_32
#define s_145e6bc00_35 s_1400b2bd0_32
#define s_145e6bc00_33 s_1400b3550_1
#define s_145e6bc00_40 s_1401d85a0_36
#define s_145e6bc00_3 s_141e47340_2
#define s_145e6bc00_36 s_140001440_32
#define s_145e6bc00_37 s_1400668b0_32
#define s_145e6bc00_39 s_14018d010_32
#define s_145e6bc00_42 s_140b26740_32
#define s_145e6bc00_43 s_1400019e0_34

struct s_145e6bc00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6bc00_38) == 24, "");
struct s_145e6bc00_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6bc00_41) == 24, "");

struct s_1400016d0_33;
struct s_141e47340_2;

void sub_145e6bc00(uint32_t a1, uint8_t a2, struct s_145e6bc00_2 *a3, struct s_145e6bc00_3 *a4);

#ifdef __cplusplus
}
#endif
