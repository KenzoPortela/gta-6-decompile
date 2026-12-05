#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570fce0_0 s_140d1d400_0
#define s_14570fce0_33 s_140c395f0_35

struct s_14570fce0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570fce0_32) == 1096, "");

struct s_140d1d400_0;

extern const uint8_t g_146546a98[];
extern const uint8_t g_146546abc[];

int32_t sub_14570fce0(struct s_14570fce0_0 *a1);

#ifdef __cplusplus
}
#endif
