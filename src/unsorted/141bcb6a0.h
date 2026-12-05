#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcb6a0_32 s_140001550_32
#define s_141bcb6a0_33 s_140003a10_33
#define s_141bcb6a0_34 s_140003fc0_33
#define s_141bcb730_32 s_140001550_32
#define s_141bcb730_33 s_140003a10_33
#define s_141bcb730_34 s_140003fc0_33
#define s_141bcb730_36 s_14001b020_1
#define s_141bcb730_37 s_140014c20_0
#define s_141bcb730_38 s_140014c20_0
#define s_141bcb730_39 s_140014c20_0

struct s_141bcb730_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcb730_35) == 24, "");

int32_t sub_141bcb6a0(void *a1);
int32_t sub_141bcb730(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
