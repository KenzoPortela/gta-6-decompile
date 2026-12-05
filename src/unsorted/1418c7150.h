#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c7150_32 s_140057af0_32

struct s_1418c7150_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7150_1) == 16, "");

struct s_1418c7150_1;

void sub_1418c7150(uint64_t a1, struct s_1418c7150_1 *a2);

#ifdef __cplusplus
}
#endif
