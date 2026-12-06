#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501f900_32 s_1400f3720_38

struct s_14501f900_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[172];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501f900_33) == 312, "");
#define s_14501f900_0 class_14653e240

#define s_14501f900_0 class_14653e240
struct class_14653e240;

uint64_t sub_14501f900(struct s_14501f900_0 *a1);

#ifdef __cplusplus
}
#endif
