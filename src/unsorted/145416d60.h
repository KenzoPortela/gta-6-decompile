#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145416d60_0 s_1400016d0_33
#define s_145416d60_42 s_140900b10_0
#define s_145416d60_32 s_1400095e0_32
#define s_145416d60_34 s_140049890_33
#define s_145416d60_35 s_1404a1f50_33
#define s_145416d60_36 s_1400095e0_32
#define s_145416d60_38 s_140001440_32
#define s_145416d60_39 s_140049890_33
#define s_145416d60_40 s_141a049a0_35
#define s_145416d60_41 s_1400095e0_32
#define s_145416d60_43 s_140049890_33
#define s_145416d60_44 s_141a049a0_35
#define s_145416d60_45 s_140049890_33
#define s_145416d60_46 s_1404a1f50_33
#define s_145416d60_47 s_1400095e0_32
#define s_145416d60_48 s_140049890_33
#define s_145416d60_49 s_141a049a0_35
#define s_145416d60_50 s_1400095e0_32
#define s_145416d60_51 s_1400095e0_32
#define s_145416d60_52 s_1400095e0_32
#define s_145416d60_53 s_140049890_33

struct s_145416d60_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416d60_33) == 24, "");
struct s_145416d60_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[5];
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[17];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145416d60_37) == 40, "");

struct s_1400016d0_33;

void sub_145416d60(struct s_145416d60_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
