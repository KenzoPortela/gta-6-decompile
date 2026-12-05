#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a67d30_0 s_1400016d0_33
#define s_145a67d30_33 s_140004850_16
#define s_145a67d30_35 s_140bbb140_41
#define s_145a67d30_36 s_1400095a0_32
#define s_145a67d30_38 s_140001440_32

struct s_145a67d30_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a67d30_32) == 184, "");
struct s_145a67d30_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a67d30_34) == 376, "");
struct s_145a67d30_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a67d30_37) == 341, "");

struct s_1400016d0_33;

void *sub_145a67d30(struct s_145a67d30_0 *a1);
int8_t sub_145a67e00(uint8_t a1);

#ifdef __cplusplus
}
#endif
