#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ece650_0 s_140dc2630_32
#define s_145ece650_35 s_140dc2630_32
#define s_145ece650_36 s_140dc2630_36
#define s_145ece650_33 s_1400179c0_32
#define s_145ece650_37 s_140302d90_32

struct s_145ece650_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ece650_32) == 424, "");
struct s_145ece650_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ece650_34) == 432, "");

struct s_140dc2630_32;

void sub_145ece650(struct s_145ece650_0 *a1);

#ifdef __cplusplus
}
#endif
