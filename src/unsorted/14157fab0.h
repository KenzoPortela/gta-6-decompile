#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157fab0_32 s_140072420_39
#define s_14157fab0_34 s_140072420_39

struct s_14157fab0_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[9];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fab0_33) == 162, "");

void sub_14157fab0(void);
void sub_14157fc10(void *a1);

#ifdef __cplusplus
}
#endif
