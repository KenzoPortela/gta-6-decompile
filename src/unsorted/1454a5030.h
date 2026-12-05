#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a5030_0 s_140c5f120_32
#define s_1454a5030_1 s_140c5f120_33
#define s_1454a5430_0 s_141909ec0_0
#define s_1454a5430_2 s_144801bc0_0
#define s_1454a5030_32 s_140001550_33
#define s_1454a5030_34 s_1400065c0_32
#define s_1454a5030_36 s_14005d3e0_34
#define s_1454a5030_37 s_14005c700_37
#define s_1454a5430_32 s_1400548c0_2
#define s_1454a5430_33 s_1400065c0_32
#define s_1454a5430_34 s_1400065c0_32
#define s_1454a5430_35 s_1400065c0_32
#define s_144801bc0_0 s_140d898d0_1

struct s_1454a5030_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a5030_33) == 144, "");
struct s_1454a5030_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a5030_35) == 160, "");

struct s_140c5f120_32;
struct s_140c5f120_33;
struct s_141909ec0_0;
struct s_140d898d0_1;

extern const uint8_t g_14674f108[];

void sub_1454a5030(struct s_1454a5030_0 *a1, struct s_1454a5030_1 *a2);
__regs_t sub_1454a5430(struct s_1454a5430_0 *a1, uint64_t a2, struct s_1454a5430_2 *a3);

#ifdef __cplusplus
}
#endif
