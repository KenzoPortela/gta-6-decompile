#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962160_0 s_140001140_32
#define s_144962170_0 s_140095400_0

struct s_144962170_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962170_32) == 24, "");

struct s_140001140_32;
struct s_140095400_0;

int32_t sub_144962160(struct s_144962160_0 *a1);
int32_t sub_144962170(struct s_144962170_0 *a1);

#ifdef __cplusplus
}
#endif
