#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183bea0_0 s_140007210_32

struct s_14183be80_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183be80_0) == 488, "");

struct s_14183be80_0;
struct s_140007210_32;

void sub_14183be80(struct s_14183be80_0 *a1);
void sub_14183bea0(struct s_14183bea0_0 *a1);

#ifdef __cplusplus
}
#endif
