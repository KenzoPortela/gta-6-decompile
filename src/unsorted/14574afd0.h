#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574afd0_1 s_140007b80_0
#define s_14574afd0_32 s_140094bc0_1

struct s_14574afd0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[3664];
    uint8_t f0xe88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574afd0_0) == 3721, "");

struct s_14574afd0_0;
struct s_140007b80_0;

void sub_14574afd0(struct s_14574afd0_0 *a1, struct s_14574afd0_1 *a2);

#ifdef __cplusplus
}
#endif
