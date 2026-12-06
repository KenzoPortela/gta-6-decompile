#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6e120_0 s_140047ce0_0
#define s_141b6e220_32 s_140001550_32
#define s_141b6e220_33 s_140003a10_33
#define s_141b6e220_35 s_140065f80_16
#define s_141b6e220_36 s_140003a10_33
#define s_141b6e220_37 s_140003a10_33

struct s_141b6e120_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[10];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6e120_32) == 28, "");
struct s_141b6e220_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6e220_34) == 5154, "");
#define s_141b6e120_33 class_146544f20

struct s_140047ce0_0;

void sub_141b6e120(struct s_141b6e120_0 *a1);
void sub_141b6e220(void *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
