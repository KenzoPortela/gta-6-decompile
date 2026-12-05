#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eff210_0 s_1403873b0_33
#define s_145eff210_32 s_140001830_35

struct s_145eff210_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff210_1) == 20, "");

struct s_1403873b0_33;
struct s_145eff210_1;

int8_t sub_145eff210(struct s_145eff210_0 *a1, struct s_145eff210_1 *a2);

#ifdef __cplusplus
}
#endif
