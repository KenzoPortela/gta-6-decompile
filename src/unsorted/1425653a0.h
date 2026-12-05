#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425653a0_37 s_140293fa0_33
#define s_1425653a0_40 s_140293fa0_33

struct s_1425653a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_32) == 16, "");
struct s_1425653a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_33) == 40, "");
struct s_1425653a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_34) == 40, "");
struct s_1425653a0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_35) == 48, "");
struct s_1425653a0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_36) == 24, "");
struct s_1425653a0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_38) == 48, "");
struct s_1425653a0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425653a0_39) == 24, "");

int8_t sub_1425653a0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
