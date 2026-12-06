#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417427d0_0 s_1400016d0_33
#define s_141742260_32 s_1400cb5a0_34
#define s_141742260_33 s_1400d2070_32
#define s_141742120_0 s_140d774f0_34
#define s_141742120_32 s_140001550_32
#define s_141742120_33 s_140003a10_33
#define s_141742260_34 s_14000bb80_34
#define s_141742260_35 s_1400d2070_34
#define s_141742260_36 s_1402e61b0_35
#define s_1417427d0_32 s_14008eee0_41
#define s_1417427d0_34 s_140001140_32
#define s_1417427d0_35 s_1400c95c0_0
#define s_1417427d0_36 s_140051d40_34
#define s_1417427d0_37 s_1402cf0b0_32
#define s_1417427d0_38 s_140001140_32
#define s_1417427d0_39 s_1402ce860_32

struct s_141742260_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3952];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[464];
    uint64_t f0x1158_64;
    uint8_t _pad_0x1160[16];
    uint32_t f0x1170_32;
    uint16_t f0x1174_16;
    uint16_t f0x1176_16;
    uint32_t f0x1178_32;
    uint8_t _pad_0x117c[4];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[16];
    uint32_t f0x1198_32;
    uint16_t f0x119c_16;
    uint16_t f0x119e_16;
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742260_0) == 4516, "");
struct s_1417427d0_33 {
    uint8_t _pad_0x0[852];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417427d0_33) == 856, "");

struct s_140d774f0_34;
struct s_141742260_0;
struct s_1400016d0_33;

void sub_141742120(struct s_141742120_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_141742260(struct s_141742260_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6);
float sub_1417427d0(struct s_1417427d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
