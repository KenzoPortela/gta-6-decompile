#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143394310_32 s_1400016d0_33
#define s_143394310_33 s_1400016d0_33
#define s_1433942f0_0 s_1404c9d20_1
#define s_143394310_0 s_1433942f0_0
#define s_143394310_34 s_140026960_0
#define s_143394310_35 s_140003730_35
#define s_143394310_36 s_140014c20_0
#define s_143394310_37 s_140003c30_33

struct s_143394570_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143394570_0) == 52, "");

struct s_1404c9d20_1;
struct s_1404c9d20_1;
struct s_143394570_0;

void sub_1433942f0(struct s_1433942f0_0 *a1);
void sub_143394310(struct s_143394310_0 *a1);
void sub_143394570(struct s_143394570_0 *a1);

#ifdef __cplusplus
}
#endif
