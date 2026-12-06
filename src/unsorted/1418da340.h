#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418da3d0_0 s_14025f410_0
#define s_1418da430_0 s_14025f410_0
#define s_1418da340_0 s_140040120_33
#define s_1418da430_32 s_140f274a0_32

struct s_1418da340_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418da340_32) == 93, "");

struct s_140040120_33;
struct s_14025f410_0;
struct s_14025f410_0;

uint64_t sub_1418da340(struct s_1418da340_0 *a1, void *a2, uint8_t a3);
void sub_1418da3d0(struct s_1418da3d0_0 *a1, uint8_t a2, void *a3, uint8_t a4);
void sub_1418da430(struct s_1418da430_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
