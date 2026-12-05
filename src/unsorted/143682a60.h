#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143682a60_1 s_141c8f540_1
#define s_143682a60_32 s_1400262f0_0

struct s_143682a60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143682a60_0) == 20, "");

struct s_143682a60_0;
struct s_141c8f540_1;

void sub_143682a60(struct s_143682a60_0 *a1, struct s_143682a60_1 *a2);

#ifdef __cplusplus
}
#endif
