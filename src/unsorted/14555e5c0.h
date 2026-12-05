#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555e5c0_0 {
    uint8_t _pad_0x0[55872];
    uint64_t f0xda40_64;
    uint8_t _pad_0xda48[24];
    uint64_t f0xda60_64;
    uint8_t _pad_0xda68[237464];
    uint64_t f0x47a00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555e5c0_0) == 293384, "");

struct s_14555e5c0_0;

int32_t sub_14555e5c0(struct s_14555e5c0_0 *a1);

#ifdef __cplusplus
}
#endif
