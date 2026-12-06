#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ac6350_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac6350_0) == 57, "");

struct s_142ac6350_0;

struct s_142ac6350_0 *sub_142ac6310(void);
void sub_142ac6340(uint64_t a1, struct s_142ac6350_0 *a2);
struct s_142ac6350_0 *sub_142ac6350(struct s_142ac6350_0 *a1);

#ifdef __cplusplus
}
#endif
