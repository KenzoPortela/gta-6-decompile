#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143146500_33 s_1400682f0_33

struct s_143146500_0 {
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
    uint8_t _pad_0x464[1240];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[96];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143146500_0) == 2476, "");
struct s_143146500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143146500_32) == 16, "");

struct s_143146500_0;

void sub_143146500(struct s_143146500_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
