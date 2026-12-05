#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141793630_32 s_140001550_32
#define s_141793630_33 s_140003a10_33
#define s_141793630_34 s_14097b940_34
#define s_141793630_35 s_140003a10_33
#define s_14552f650_1 s_14069d190_33

struct s_1417935e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417935e0_32) == 56, "");

struct s_14069d190_33;

void sub_1417935e0(uint8_t a1, uint32_t a2, struct s_14552f650_1 *a3, uint8_t a4);
void sub_141793630(struct s_14552f650_1 *a1);

#ifdef __cplusplus
}
#endif
