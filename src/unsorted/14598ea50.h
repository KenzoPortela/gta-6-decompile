#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598ec10_1 s_1400016d0_33
#define s_14598ea50_32 s_14165d6a0_34
#define s_14598ea50_33 s_140231120_99
#define s_14598ec10_0 s_140a18af0_0
#define s_14598ec10_3 s_140144f40_34
#define s_14598ec10_33 s_140003730_35
#define s_14598ec10_34 s_140001440_34
#define s_141a8bed0_0 s_1400016d0_33

struct s_14598ec10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598ec10_32) == 36, "");
#define s_14598ea50_0 class_1463339b0
#define s_14598ec10_35 class_1463e5de0

struct class_1463339b0;
#define s_141314260_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140a18af0_0;
struct s_1400016d0_33;
struct s_140144f40_34;

void sub_14598ea50(struct class_1463339b0 *a1, struct s_141a8bed0_0 *a2);
void sub_14598ec10(struct s_14598ec10_0 *a1, struct s_14598ec10_1 *a2, struct s_141314260_0 *a3, struct s_14598ec10_3 *a4);

#ifdef __cplusplus
}
#endif
