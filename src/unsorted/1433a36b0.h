#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a36b0_32 s_140001550_32
#define s_1433a36b0_33 s_14022f030_33
#define s_1433a36b0_34 s_140003a10_33
#define s_1433a36b0_35 s_14001a000_35
#define s_1433a36b0_36 s_140003a10_33

struct s_1433a36b0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a36b0_37) == 45, "");

void sub_1433a36b0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
