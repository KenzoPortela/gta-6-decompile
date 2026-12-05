#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b7da60_3 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[41];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7da60_3) == 113, "");

struct s_142b7da60_3;

int8_t sub_142b7da60(void *a1, int64_t a2, uint64_t a3, struct s_142b7da60_3 *a4);

#ifdef __cplusplus
}
#endif
