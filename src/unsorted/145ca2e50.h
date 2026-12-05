#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ca2e50_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[112];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[12];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca2e50_1) == 342, "");

struct s_145ca2e50_1;

int32_t sub_145ca2e50(void *a1, struct s_145ca2e50_1 *a2);

#ifdef __cplusplus
}
#endif
