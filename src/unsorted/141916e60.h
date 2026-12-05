#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141916e60_32 s_1400016d0_33
#define s_141916fb0_2 s_1400016d0_33
#define s_141916e60_1 s_1416bb520_2
#define s_141916fb0_3 s_1416bb520_2
#define s_141916e60_33 s_1403e6e60_35
#define s_141916fb0_32 s_140004ce0_1
#define s_141916fb0_33 s_14000b830_32

struct s_141916e60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916e60_0) == 108, "");
struct s_141916fb0_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[1824];
    uint64_t f0xb18_64;
    uint64_t f0xb20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141916fb0_0) == 2856, "");

struct s_141916e60_0;
struct s_1416bb520_2;
struct s_141916fb0_0;
struct s_1400016d0_33;
struct s_1416bb520_2;

void sub_141916e60(struct s_141916e60_0 *a1, struct s_141916e60_1 *a2);
void sub_141916fb0(struct s_141916fb0_0 *a1, uint8_t a2, struct s_141916fb0_2 *a3, struct s_141916fb0_3 *a4);

#ifdef __cplusplus
}
#endif
