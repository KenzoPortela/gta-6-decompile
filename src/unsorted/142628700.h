#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432a8140_0 s_1400016d0_33

struct s_142628700_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142628700_0) == 25, "");

struct s_142628700_0;
struct s_1400016d0_33;

void sub_142628700(struct s_142628700_0 *a1, struct s_1432a8140_0 *a2);
int8_t sub_142628840(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
