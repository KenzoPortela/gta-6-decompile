#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f13510_0 s_140151590_0
#define s_143f13510_2 s_1407312a0_0

struct s_143f13510_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f13510_32) == 56, "");
#define s_143f13510_33 class_146628a10

struct s_140151590_0;
struct s_1407312a0_0;

uint64_t sub_143f13510(struct s_143f13510_0 *a1, uint32_t a2, struct s_143f13510_2 *a3);

#ifdef __cplusplus
}
#endif
