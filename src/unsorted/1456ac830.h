#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ac830_1 s_140252dd0_1
#define s_1456ac830_0 s_140252dd0_32
#define s_1456ac830_33 s_140005030_32

struct s_1456ac830_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ac830_32) == 24, "");

struct s_140252dd0_32;
struct s_140252dd0_1;

void *sub_1456ac830(struct s_1456ac830_0 *a1, struct s_1456ac830_1 *a2);

#ifdef __cplusplus
}
#endif
