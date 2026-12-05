#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aadda0_0 s_140007b80_0
#define s_144aadda0_35 s_14004d3c0_1

struct s_144aadda0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aadda0_32) == 64, "");
struct s_144aadda0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aadda0_33) == 16, "");
struct s_144aadda0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aadda0_34) == 40, "");

struct s_140007b80_0;

int8_t sub_144aadda0(struct s_144aadda0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
