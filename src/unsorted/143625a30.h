#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143625a30_32 s_140034e90_1
#define s_143625a30_33 s_140034e90_1
#define s_143625a30_1 s_1409e51b0_42
#define s_1409e51b0_42 s_1402018a0_1

struct s_143625a30_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143625a30_0) == 26, "");

struct s_143625a30_0;
struct s_1402018a0_1;

void sub_143625a30(struct s_143625a30_0 *a1, struct s_143625a30_1 *a2);

#ifdef __cplusplus
}
#endif
