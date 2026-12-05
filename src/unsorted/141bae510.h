#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bae510_36 s_140293fa0_33

struct s_141bae510_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_0) == 40, "");
struct s_141bae510_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_1) == 40, "");
struct s_141bae510_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[801];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_32) == 850, "");
struct s_141bae510_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_33) == 24, "");
struct s_141bae510_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_34) == 48, "");
struct s_141bae510_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae510_35) == 24, "");

struct s_141bae510_0;
struct s_141bae510_1;

int8_t sub_141bae510(struct s_141bae510_0 *a1, struct s_141bae510_1 *a2);

#ifdef __cplusplus
}
#endif
