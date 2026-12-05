#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddc660_2 s_1401a3360_32
#define s_142ddc660_32 s_14003d350_38

struct s_142ddc660_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc660_1) == 48, "");

struct s_142ddc660_1;
struct s_1401a3360_32;

void sub_142ddc660(void *a1, struct s_142ddc660_1 *a2, struct s_142ddc660_2 *a3);

#ifdef __cplusplus
}
#endif
