#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432bbfc0_0 s_140dda410_0
#define s_1432bbfc0_32 s_140075fa0_32
#define s_1432bbfc0_33 s_1403454d0_1
#define s_1432bbfc0_34 s_140075fa0_32

struct s_1432bbfc0_35 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[396];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432bbfc0_35) == 492, "");

struct s_140dda410_0;

uint64_t sub_1432bbfb0(struct s_1432bbfc0_0 *a1, void *a2);
uint64_t sub_1432bbfc0(struct s_1432bbfc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
