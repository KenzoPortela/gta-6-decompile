#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141907520_32 s_1400fb700_33

struct s_141907590_0 {
    uint8_t _pad_0x0[947];
    uint8_t f0x3b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907590_0) == 948, "");

struct s_141907590_0;

__regs_t sub_141907520(uint32_t a1, uint8_t a2);
void sub_141907590(struct s_141907590_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
