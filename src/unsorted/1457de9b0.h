#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457de9b0_32 s_1400016d0_33
#define s_1457ded50_33 s_1400016d0_33
#define s_1457de9b0_33 s_1401774e0_36
#define s_1457ded50_37 s_1402b7250_1
#define s_1457de9b0_35 s_140007340_32
#define s_1457deae0_32 s_14004a9e0_33
#define s_1457deba0_1 s_14004a9e0_33
#define s_1457deba0_33 s_1400027a0_34
#define s_1457ded50_32 s_140001550_32
#define s_1457ded50_34 s_1402b5ea0_32
#define s_1457ded50_35 s_140003a10_33
#define s_1457ded50_36 s_140315c00_34
#define s_1457ded50_38 s_1403b4b40_33
#define s_1457ded50_39 s_1405c7bf0_33
#define s_145478e80_0 s_1400016d0_33

struct s_1457de9b0_34 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7015];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457de9b0_34) == 7048, "");
struct s_1457deba0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457deba0_32) == 49, "");
#define s_1457de9b0_0 class_14665ade0
#define s_1457ded50_0 class_14665ade0

struct class_146527990;
struct class_14665ade0;
#define s_145211700_0 class_1466d26b0
struct class_1466d26b0;
struct s_1400016d0_33;
struct s_14004a9e0_33;

extern uint64_t g_146dd0420;
extern uint32_t g_149e3f224;
extern uint32_t g_149e3f228;

void sub_1457de9b0(struct class_14665ade0 *a1);
int8_t sub_1457deab0(struct s_145478e80_0 *a1, void *a2);
int32_t sub_1457deae0(struct s_145211700_0 *a1, void *a2, uint64_t a3);
int8_t sub_1457deba0(uint64_t a1, struct s_1457deba0_1 *a2);
int32_t sub_1457ded50(struct class_14665ade0 *a1);

#ifdef __cplusplus
}
#endif
