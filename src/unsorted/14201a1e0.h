#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201a1e0_1 s_1400016d0_33

struct s_14201a1e0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a1e0_32) == 2352, "");
struct s_14201a1e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a1e0_33) == 116, "");

struct s_1400016d0_33;

int32_t sub_14201a1e0(void *a1, struct s_14201a1e0_1 *a2);

#ifdef __cplusplus
}
#endif
