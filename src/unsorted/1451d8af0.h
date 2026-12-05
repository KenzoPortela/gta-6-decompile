#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451d8b30_0 {
    uint8_t _pad_0x0[8464];
    uint8_t f0x2110_8;
    uint8_t _pad_0x2111[10471];
    uint32_t f0x49f8_32;
    uint8_t _pad_0x49fc[32];
    uint64_t f0x4a1c_64;
    uint8_t _pad_0x4a24[16];
    uint32_t f0x4a34_32;
    uint8_t _pad_0x4a38[36];
    uint64_t f0x4a5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8b30_0) == 19044, "");

struct s_1451d8b30_0;

void sub_1451d8af0(void *a1, uint64_t a2);
void sub_1451d8b30(struct s_1451d8b30_0 *a1);

#ifdef __cplusplus
}
#endif
