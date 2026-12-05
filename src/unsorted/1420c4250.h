#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4250_35 s_140341340_1
#define s_1420c4250_33 s_140051d40_34
#define s_1420c4250_34 s_141970b20_34

struct s_1420c4250_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4250_0) == 24, "");
struct s_1420c4250_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4250_32) == 24, "");

struct s_1420c4250_0;

int8_t sub_1420c4250(struct s_1420c4250_0 *a1);

#ifdef __cplusplus
}
#endif
