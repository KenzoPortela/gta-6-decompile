#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6a230_0 s_140007b80_0
#define s_145b6a230_32 s_140001440_32
#define s_145b6a320_32 s_14003afa0_32
#define s_145b6a320_33 s_14003d350_38
#define s_145b6a320_34 s_1400019e0_34

struct s_145b6a320_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6a320_0) == 12, "");

struct s_140007b80_0;
struct s_145b6a320_0;

uint64_t sub_145b6a230(struct s_145b6a230_0 *a1);
void sub_145b6a320(struct s_145b6a320_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
