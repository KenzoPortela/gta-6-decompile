#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf78b0_33 s_140006c10_32
#define s_141bf78b0_34 s_140006c10_32
#define s_141bf78b0_35 s_14003bf10_33

struct s_141bf7880_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf7880_32) == 40, "");
struct s_141bf78b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf78b0_0) == 32, "");
struct s_141bf78b0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf78b0_32) == 48, "");

struct s_141bf78b0_0;

void sub_141bf7880(void);
void sub_141bf78b0(struct s_141bf78b0_0 *a1);

#ifdef __cplusplus
}
#endif
