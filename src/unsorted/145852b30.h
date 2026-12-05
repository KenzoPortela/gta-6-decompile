#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145852b30_0 s_1400016d0_33
#define s_145852b30_32 s_14006bfa0_0
#define s_145852b30_33 s_140001440_32
#define s_145852d10_1 s_145852b30_33
#define s_145852b30_34 s_140050480_35
#define s_145852b30_35 s_140090e10_37
#define s_145852b30_36 s_141640fd0_38
#define s_145852d10_32 s_140281010_32
#define s_145852d10_33 s_14025d7f0_35

struct s_145852d10_34 {
    uint8_t _pad_0x0[2319];
    uint8_t f0x90f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145852d10_34) == 2320, "");

struct s_1400016d0_33;
struct s_140001440_32;

int32_t sub_145852b30(struct s_145852b30_0 *a1, uint64_t a2);
int8_t sub_145852d10(uint32_t a1, struct s_145852d10_1 *a2);

#ifdef __cplusplus
}
#endif
