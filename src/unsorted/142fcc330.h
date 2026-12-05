#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcc330_32 s_1400016d0_33
#define s_142fcc480_32 s_1400016d0_33
#define s_142fcc480_1 s_142fcc330_1
#define s_142fcc5b0_32 s_140001550_32
#define s_142fcc5b0_33 s_140003a10_33
#define s_142fcc5b0_34 s_140014c20_0
#define s_142fcc5b0_35 s_140001440_34
#define s_142fcc5b0_36 s_14036a2e0_0
#define s_142fcc5b0_37 s_140003a10_33
#define s_142fcc5b0_38 s_140003a10_33
#define s_143030db0_0 s_1400016d0_33
#define s_14598fe20_0 s_140001550_33

struct s_142fcc330_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8712];
    uint64_t f0x2238_64;
    uint8_t _pad_0x2240[80];
    uint64_t f0x2290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcc330_1) == 8856, "");
#define s_142fcc480_0 class_1463b4de0
#define s_142fcc330_33 class_146628a10

struct class_1463b4de0;
struct s_142fcc330_1;
struct s_142fcc330_1;
struct s_1400016d0_33;
struct s_140001550_33;

void sub_142fcc480(struct class_1463b4de0 *a1, struct s_142fcc480_1 *a2, struct s_14598fe20_0 *a3);
void sub_142fcc5b0(struct s_143030db0_0 *a1, uint32_t a2, struct s_14598fe20_0 *a3, void *a4);

#ifdef __cplusplus
}
#endif
