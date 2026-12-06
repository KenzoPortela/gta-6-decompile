#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416023b0_32 s_1400016d0_33
#define s_141602330_32 s_140001440_32
#define s_1416023b0_33 s_1404d4da0_42
#define s_140830a10_0 s_1400016d0_33

struct s_141602330_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602330_33) == 48, "");
struct s_141602380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[680];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602380_0) == 692, "");

struct s_1400016d0_33;
struct s_141602380_0;

uint64_t sub_141602330(struct s_140830a10_0 *a1);
void sub_141602380(struct s_141602380_0 *a1);
float sub_1416023b0(struct s_140830a10_0 *a1);

#ifdef __cplusplus
}
#endif
