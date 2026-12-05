#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138c500_0 s_140218340_32
#define s_14138c500_34 s_140096f50_41
#define s_14138c500_35 s_140014250_35
#define s_14138c500_36 s_1402956d0_34

struct s_14138c500_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c500_32) == 48, "");
struct s_14138c500_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c500_33) == 64, "");

struct s_140218340_32;

uint64_t sub_14138c4f0(struct s_14138c500_0 *a1);
uint64_t sub_14138c500(struct s_14138c500_0 *a1);

#ifdef __cplusplus
}
#endif
