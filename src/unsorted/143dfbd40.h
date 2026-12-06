#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfbd60_32 s_140004ce0_1

struct s_143dfbd60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbd60_0) == 16, "");

struct s_143dfbd60_0;

uint64_t sub_143dfbd40(void *a1, uint8_t a2);
uint64_t sub_143dfbd60(struct s_143dfbd60_0 *a1);

#ifdef __cplusplus
}
#endif
