#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e34540_33 s_140d03110_0
#define s_142e34540_32 s_1400019e0_34
#define s_142e34540_35 s_140002320_36

struct s_142e34540_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e34540_34) == 61, "");

void sub_142e34540(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
