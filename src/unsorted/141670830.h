#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141670830_33 s_14014da20_41
#define s_141670880_32 s_140402b00_34

struct s_141670830_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670830_32) == 24, "");
struct s_141670830_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670830_34) == 56, "");
struct s_141670880_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670880_0) == 24, "");

struct s_141670880_0;

int8_t sub_141670830(uint32_t a1, uint32_t a2);
int8_t sub_141670880(struct s_141670880_0 *a1);

#ifdef __cplusplus
}
#endif
