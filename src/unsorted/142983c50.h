#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142983c50_0 s_140095400_0
#define s_142983c50_33 s_14011ab90_32

struct s_142983c50_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142983c50_32) == 56, "");

struct s_140095400_0;

int8_t sub_142983c50(struct s_142983c50_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
