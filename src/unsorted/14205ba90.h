#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205ba90_0 s_140013e80_0
#define s_14205ba90_33 s_1404b6850_0
#define s_14205ba90_34 s_1404b6850_0

struct s_14205ba90_32 {
    uint8_t _pad_0x0[5610];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[535];
    union { uint32_t f0x1808_32; float f0x1808_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205ba90_32) == 6156, "");

struct s_140013e80_0;

void sub_14205ba90(struct s_14205ba90_0 *a1);

#ifdef __cplusplus
}
#endif
