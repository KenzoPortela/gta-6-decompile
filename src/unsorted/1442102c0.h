#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442105f0_0 s_140003fc0_0
#define s_1442105f0_32 s_141453f40_32
#define s_1442105f0_33 s_14000cce0_41

struct s_1442102c0_0 {
    uint8_t _pad_0x0[2376];
    uint32_t f0x948_32;
    uint8_t _pad_0x94c[4];
    uint64_t f0x950_64;
    uint32_t f0x958_32;
    uint8_t _pad_0x95c[4];
    uint64_t f0x960_64;
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[4];
    uint64_t f0x970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442102c0_0) == 2424, "");

struct s_1442102c0_0;
struct s_140003fc0_0;

void sub_1442102c0(struct s_1442102c0_0 *a1, uint64_t a2);
void sub_1442105f0(struct s_1442105f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
