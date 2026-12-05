#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d4330_32 s_142fd9770_32
#define s_1440d4330_33 s_140002320_36
#define s_1440d4330_34 s_140002320_36
#define s_1440d4330_35 s_1440d2b10_32
#define s_1440d4330_36 s_140001440_34

struct s_1440d4330_0 {
    uint8_t _pad_0x0[2380];
    uint32_t f0x94c_32;
    uint8_t _pad_0x950[4644];
    uint32_t f0x1b74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d4330_0) == 7032, "");

struct s_1440d4330_0;

int8_t sub_1440d4330(struct s_1440d4330_0 *a1);

#ifdef __cplusplus
}
#endif
