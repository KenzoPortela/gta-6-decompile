#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a9c550_32 s_140118cb0_49
#define s_145a9c550_35 s_145a9c550_34

struct s_145a9c550_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9c550_33) == 13, "");
struct s_145a9c550_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9c550_34) == 13, "");

extern const uint8_t g_146756b4c[];

__regs_t sub_145a9c550(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
