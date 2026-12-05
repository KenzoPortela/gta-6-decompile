#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc7e50_2 s_140003fc0_0
#define s_142bc7e50_32 s_14002eb40_36

struct s_142bc7e50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc7e50_0) == 40, "");

struct s_142bc7e50_0;
struct s_140003fc0_0;

int8_t sub_142bc7e50(struct s_142bc7e50_0 *a1, uint64_t a2, struct s_142bc7e50_2 *a3);

#ifdef __cplusplus
}
#endif
