#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437feb20_1 s_1400016d0_33
#define s_1437feb20_33 s_1437feb20_0

struct s_1437feb20_0 {
    uint8_t _pad_0x0[1616];
    uint32_t f0x650_32;
    uint32_t f0x654_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437feb20_0) == 1624, "");
struct s_1437feb20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437feb20_32) == 32, "");

struct s_1437feb20_0;
struct s_1400016d0_33;

void sub_1437feb20(struct s_1437feb20_0 *a1, struct s_1437feb20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
