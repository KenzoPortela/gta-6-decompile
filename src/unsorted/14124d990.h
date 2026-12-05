#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140217560_1 s_1400016d0_33
#define s_140217560_2 s_1400016d0_33

struct s_14124d990_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d990_2) == 28, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14124d990_2;

int8_t sub_14124d990(struct s_140217560_1 *a1, struct s_140217560_2 *a2, struct s_14124d990_2 *a3);
int32_t sub_14124d9c0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
