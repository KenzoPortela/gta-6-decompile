#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141733240_0 s_1400016d0_33
#define s_141733240_1 s_141733170_1
#define s_141733240_32 s_140001830_35
#define s_141733240_33 s_140007210_32
#define s_141733240_34 s_140003340_34
#define s_141733240_35 s_140082b10_32
#define s_141733240_36 s_140082b10_33
#define s_141733480_32 s_140001440_32
#define s_1404dec80_1 s_1400016d0_33
#define s_140cddf50_0 s_1400016d0_33

struct s_141733170_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[11];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733170_1) == 77, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141733170_1;
struct s_1400016d0_33;
struct s_141733170_1;

void sub_141733170(struct s_1404dec80_1 *a1, struct s_141733170_1 *a2);
uint64_t sub_141733230(struct s_141733240_0 *a1, struct s_141733240_1 *a2);
uint64_t sub_141733240(struct s_141733240_0 *a1, struct s_141733240_1 *a2);
uint64_t sub_141733480(void);
void sub_1417334c0(struct s_140cddf50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
