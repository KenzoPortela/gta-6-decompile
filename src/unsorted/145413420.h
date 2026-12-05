#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145413420_32 s_140014c20_0
#define s_145413420_34 s_140050480_35
#define s_145413420_35 s_14001a900_38

struct s_145413420_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145413420_33) == 56, "");

void sub_145413420(void);

#ifdef __cplusplus
}
#endif
