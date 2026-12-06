#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445ffd00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ffd00_0) == 60, "");

struct s_1445ffd00_0;

struct s_1445ffd00_0 *sub_1445ffcc0(void);
void sub_1445ffcf0(uint64_t a1, struct s_1445ffd00_0 *a2);
struct s_1445ffd00_0 *sub_1445ffd00(struct s_1445ffd00_0 *a1);

#ifdef __cplusplus
}
#endif
