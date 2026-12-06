#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c001f0_33 s_140001830_35

struct s_144c001f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c001f0_0) == 16, "");
struct s_144c001f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c001f0_32) == 28, "");

struct s_144c001f0_0;

int32_t sub_144c00150(uint64_t a1, uint32_t a2, void *a3, uint32_t a4);
int32_t sub_144c001f0(struct s_144c001f0_0 *a1);

#ifdef __cplusplus
}
#endif
