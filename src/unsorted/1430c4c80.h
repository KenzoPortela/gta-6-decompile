#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140665a50_0 s_1401ef860_0

struct s_1430c4c80_0 {
    uint8_t _pad_0x0[184];
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[862];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4c80_0) == 1056, "");

struct s_1401ef860_0;
struct s_1430c4c80_0;

void sub_1430c4c80(struct s_1430c4c80_0 *a1, struct s_140665a50_0 *a2);

#ifdef __cplusplus
}
#endif
