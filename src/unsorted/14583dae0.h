#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583dae0_1 s_14003be70_32
#define s_14583dae0_32 s_140002320_36

struct s_14583dae0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6336];
    uint64_t f0x18d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583dae0_0) == 6360, "");

struct s_14583dae0_0;
struct s_14003be70_32;

uint64_t sub_14583dae0(struct s_14583dae0_0 *a1, struct s_14583dae0_1 *a2);

#ifdef __cplusplus
}
#endif
