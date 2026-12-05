#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450bb1f0_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[124];
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bb1f0_0) == 516, "");

struct s_1450bb1f0_0;

uint64_t sub_1450bb0c0(void *a1);
int8_t sub_1450bb1f0(struct s_1450bb1f0_0 *a1);

#ifdef __cplusplus
}
#endif
