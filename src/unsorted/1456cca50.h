#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cca50_32 s_144709c70_0

struct s_1456cca50_0 {
    uint8_t _pad_0x0[4464];
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[32];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[26];
    uint8_t f0x11b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cca50_0) == 4532, "");

struct s_1456cca50_0;

int8_t sub_1456cca50(struct s_1456cca50_0 *a1);

#ifdef __cplusplus
}
#endif
