#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145567fb0_0 s_1403b0180_48
#define s_145567fb0_32 s_140001550_32
#define s_145567fb0_34 s_140003a10_33
#define s_145567fb0_35 s_140003a10_33
#define s_145567fb0_36 s_140003fc0_33

struct s_145567fb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145567fb0_33) == 24, "");

struct s_1403b0180_48;

void sub_145567fb0(struct s_145567fb0_0 *a1, void *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
