#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286be30_32 s_140001440_32
#define s_14286be30_34 s_140003340_34
#define s_14286be30_35 s_1400bf940_32
#define s_14286be30_36 s_140002320_36
#define s_14286be30_37 s_140002320_36

struct s_14286be30_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286be30_33) == 4336, "");

int32_t sub_14286be30(void);

#ifdef __cplusplus
}
#endif
