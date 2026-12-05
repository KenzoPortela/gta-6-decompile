#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422dd810_0 s_14050c330_0

struct s_14237c250_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237c250_3) == 21, "");

struct s_14050c330_0;
struct s_14237c250_3;

int32_t class_1461cd770__vf1(uint64_t a1, void *a2, void *a3, struct s_14237c250_3 *a4);
int32_t class_1461cd770__vf2(uint64_t a1, void *a2, void *a3);
void sub_14237c380(struct s_1422dd810_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
