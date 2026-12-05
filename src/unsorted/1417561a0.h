#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417561a0_0 s_14154b810_0
#define s_1417561a0_32 s_140014c20_0
#define s_1417561a0_33 s_140002320_36
#define s_1417561a0_34 s_140014c20_0
#define s_1417561a0_35 s_140014c20_0
#define s_1417561a0_36 s_140002320_36

struct s_1417561a0_2 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417561a0_2) == 872, "");

struct s_14154b810_0;
struct s_1417561a0_2;

void sub_1417561a0(struct s_1417561a0_0 *a1, void *a2, struct s_1417561a0_2 *a3);

#ifdef __cplusplus
}
#endif
