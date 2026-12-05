#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142089fc0_32 s_1400019e0_34
#define s_142089fc0_34 s_1409c72e0_33

struct s_142089fc0_0 {
    uint8_t _pad_0x0[544];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[2387];
    uint32_t f0xb74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089fc0_0) == 2936, "");
struct s_142089fc0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089fc0_33) == 1096, "");

struct s_142089fc0_0;

void sub_142089fc0(struct s_142089fc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
