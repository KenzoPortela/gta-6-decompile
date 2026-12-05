#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141834b50_0 {
    uint8_t _pad_0x0[2144];
    uint32_t f0x860_32;
    uint32_t f0x864_32;
    uint64_t f0x868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834b50_0) == 2160, "");

struct s_14139b230_0;
struct s_141834b50_0;

void sub_141834ae0(uint32_t a1, void *a2);
void sub_141834b50(struct s_141834b50_0 *a1, struct s_14139b230_0 *a2);

#ifdef __cplusplus
}
#endif
