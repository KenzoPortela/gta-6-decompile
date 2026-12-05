#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141893600_0 s_140007210_32
#define s_141893600_32 s_14015e250_0
#define s_141893600_33 s_140040610_33
#define s_141893750_33 s_1400019e0_34
#define s_140d6c680_2 s_1401b13b0_0
#define s_143029d00_2 s_1400016d0_33

struct s_141893750_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[166];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[296];
    uint8_t f0x222_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893750_0) == 547, "");
struct s_141893750_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893750_32) == 32, "");
#define s_141893680_0 class_1463035f0
#define s_1418936f0_0 class_1463035f0

struct s_1401b13b0_0;
struct s_140007210_32;
#define s_141893680_0 class_1463035f0
struct class_1463035f0;
#define s_1418936f0_0 class_1463035f0
struct class_1463035f0;
struct s_141893750_0;
struct s_1400016d0_33;

void sub_141893600(struct s_141893600_0 *a1);
void sub_141893680(struct s_141893680_0 *a1, uint32_t a2);
void sub_1418936f0(struct s_1418936f0_0 *a1, struct s_140d6c680_2 *a2);
void sub_141893750(struct s_141893750_0 *a1, struct s_143029d00_2 *a2);

#ifdef __cplusplus
}
#endif
