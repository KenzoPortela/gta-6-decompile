#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c02410_33 s_140001830_35

struct s_144c02410_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c02410_0) == 16, "");
struct s_144c02410_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c02410_32) == 12, "");

struct s_144c02410_0;

int32_t sub_144c023d0(uint64_t a1, uint32_t a2);
int8_t sub_144c02410(struct s_144c02410_0 *a1);

#ifdef __cplusplus
}
#endif
