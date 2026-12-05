#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185a9e0_0 s_140007b80_0
#define s_14185a9e0_1 s_140007b80_0
#define s_14185a9e0_32 s_140001440_32
#define s_14185aac0_0 s_1400b2cf0_35
#define s_14185aac0_2 s_140001830_35

struct s_14185a9e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a9e0_33) == 24, "");

struct s_140007b80_0;
struct s_140007b80_0;
struct s_1400b2cf0_35;
struct s_140001830_35;

void sub_14185a9e0(struct s_14185a9e0_0 *a1, struct s_14185a9e0_1 *a2, void *a3);
float sub_14185aac0(struct s_14185aac0_0 *a1, uint64_t a2, struct s_14185aac0_2 *a3);

#ifdef __cplusplus
}
#endif
