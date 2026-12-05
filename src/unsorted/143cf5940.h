#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cf5940_32 s_1400016d0_33
#define s_143cf5940_0 s_1404b6850_0
#define s_143cf5940_33 s_140233cc0_35
#define s_143cf5940_34 s_140233cc0_35
#define s_143cf5940_35 s_140005a50_0
#define s_143cf5940_36 s_1400095a0_32
#define s_143cf5940_39 s_140066dc0_40
#define s_143cf5940_40 s_1400095a0_32
#define s_143cf5940_41 s_140005a50_0
#define s_143cf5940_44 s_140066dc0_40

struct s_143cf5940_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf5940_37) == 16, "");
struct s_143cf5940_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf5940_38) == 40, "");
struct s_143cf5940_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf5940_42) == 16, "");
struct s_143cf5940_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf5940_43) == 40, "");

struct s_1404b6850_0;

uint64_t sub_143cf5940(struct s_143cf5940_0 *a1, float a2, uint128_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13);

#ifdef __cplusplus
}
#endif
