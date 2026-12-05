#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145049390_32 s_140001550_32
#define s_145049390_33 s_1401338a0_32
#define s_145049390_34 s_140003a10_33
#define s_145049590_32 s_14001b020_1

struct s_145049390_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[58];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145049390_35) == 88, "");

void sub_145049390(void);
int32_t sub_145049590(void *a1);

#ifdef __cplusplus
}
#endif
