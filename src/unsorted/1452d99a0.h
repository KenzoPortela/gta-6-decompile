#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d99a0_32 s_140001550_33
#define s_1452d99a0_33 s_140001550_33

struct s_1452d99a0_0 {
    uint8_t _pad_0x0[1952];
    uint64_t f0x7a0_64;
    uint8_t _pad_0x7a8[112];
    uint64_t f0x818_64;
    uint8_t _pad_0x820[96];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d99a0_0) == 2180, "");

struct s_1452d99a0_0;

int32_t sub_1452d99a0(struct s_1452d99a0_0 *a1, uint8_t a2, void *a3);
int32_t sub_1452d9a30(uint64_t a1);

#ifdef __cplusplus
}
#endif
