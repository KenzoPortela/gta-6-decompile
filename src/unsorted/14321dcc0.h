#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321dd70_0 s_14321dcc0_32
#define s_14321dd70_32 s_1400095e0_32
#define s_14321dd70_33 s_1400df830_33

struct s_14321dcc0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321dcc0_32) == 36, "");
struct s_14321dcc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321dcc0_33) == 16, "");
struct s_14321dd70_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321dd70_34) == 16, "");

struct s_14321dcc0_32;

void sub_14321dcc0(void);
int32_t sub_14321dd70(struct s_14321dd70_0 *a1);

#ifdef __cplusplus
}
#endif
