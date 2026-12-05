#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145336810_0 s_140233fd0_0
#define s_145336410_0 s_141448f40_0
#define s_145336410_32 s_144f5e350_34
#define s_145336410_33 s_1400d0d50_35
#define s_145336410_34 s_1402c6290_66
#define s_145336870_32 s_140592fb0_34
#define s_145336870_33 s_140592fb0_34
#define s_141448f40_0 s_1402abb50_0

struct s_145336870_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1144];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145336870_0) == 1200, "");

struct s_1402abb50_0;
struct s_140233fd0_0;
struct s_145336870_0;

void sub_145336410(struct s_145336410_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_145336810(struct s_145336810_0 *a1);
uint128_t sub_145336870(struct s_145336870_0 *a1);

#ifdef __cplusplus
}
#endif
