#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e6620_32 s_1400535c0_34
#define s_1451e66d0_0 s_14000b830_32

struct s_1451e6620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e6620_0) == 24, "");

struct s_1451e6620_0;
struct s_14000b830_32;

int32_t sub_1451e6620(struct s_1451e6620_0 *a1, void *a2, uint32_t a3);
uint64_t sub_1451e66d0(struct s_1451e66d0_0 *a1);

#ifdef __cplusplus
}
#endif
