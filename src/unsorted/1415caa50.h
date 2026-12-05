#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415caa50_32 s_140218410_32
#define s_1415caa50_33 s_140014250_35
#define s_1415caba0_1 s_1409e96b0_0
#define s_1415cabf0_2 s_1409e96b0_0
#define s_1415cabf0_32 s_14001de10_33
#define s_1415cabf0_33 s_140051bc0_1
#define s_1415cabf0_35 s_14001de10_33

struct s_1415caa50_34 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415caa50_34) == 520, "");
struct s_1415cabf0_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cabf0_1) == 15160, "");
struct s_1415cabf0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cabf0_34) == 15160, "");

struct class_1465e3950;
struct class_1466998a0;
struct s_1409e96b0_0;
struct s_1409e96b0_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

uint64_t sub_1415cab80(struct s_144efb860_0 *a1);
uint64_t sub_1415cab90(struct s_144efb860_0 *a1);
int8_t sub_1415caba0(struct class_1465e3950 *a1, struct s_1415caba0_1 *a2, uint32_t a3);
void sub_1415cabf0(struct class_1465e3950 *a1, struct class_1466998a0 *a2, struct s_1415cabf0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
