#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a45a50_0 s_140095400_0
#define s_141a45ae0_0 s_14005feb0_0

struct s_141a45a50_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a45a50_32) == 168, "");

struct s_140095400_0;
struct s_14005feb0_0;

int8_t sub_141a45a50(struct s_141a45a50_0 *a1);
int32_t sub_141a45ae0(struct s_141a45ae0_0 *a1);

#ifdef __cplusplus
}
#endif
