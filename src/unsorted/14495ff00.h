#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495ff00_16 s_140006c10_32
#define s_14495ff00_33 s_140006c10_32
#define s_14495ff30_0 s_140095400_0

struct s_14495ff00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ff00_0) == 16, "");
struct s_14495ff00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ff00_32) == 72, "");

struct s_14495ff00_0;
struct s_140095400_0;

void sub_14495ff00(struct s_14495ff00_0 *a1);
void *sub_14495ff30(struct s_14495ff30_0 *a1);

#ifdef __cplusplus
}
#endif
