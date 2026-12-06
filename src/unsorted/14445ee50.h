#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445ee50_32 s_140bd5070_35

struct s_14445ee50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445ee50_0) == 20, "");

struct s_14445ee50_0;

uint64_t sub_14445ee50(struct s_14445ee50_0 *a1);

#ifdef __cplusplus
}
#endif
