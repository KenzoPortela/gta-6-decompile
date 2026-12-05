#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a50af0_33 s_1400016d0_33
#define s_145a50af0_0 s_1401e87d0_0
#define s_145a50af0_32 s_140918ff0_40
#define s_145a50af0_34 s_14000b5b0_33

struct s_145a50af0_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a50af0_1) == 108, "");

struct class_146523ca0;
struct s_145a50af0_1;

uint128_t sub_145a50af0(struct class_146523ca0 *a1, struct s_145a50af0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
